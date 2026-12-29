#pragma once

#include "blackboard.h"
#include "entity.h"

namespace gie
{
	// Forward declarations
	class World;

	// Represents a NPC in simulation context. World context agent is referenced for opinions.
	class SimAgent
	{
		const Agent* _agent{ nullptr };

	public:
		SimAgent() = delete;
		SimAgent( const Agent* agent ) : _agent( agent ) { };

		const Agent* worldContextAgent() const { return _agent; }
		Guid guid() const { return _agent ? _agent->guid() : NullGuid; }
	};

	inline Agent* Blackboard::agent( const Guid guid )
	{
		return entity( guid );
	}

	inline const Agent* Blackboard::agent( const Guid guid ) const
	{
		return entity( guid );
	}

	inline Agent* Blackboard::createAgent( std::string_view name )
	{
		return createEntity( name );
	}
}
