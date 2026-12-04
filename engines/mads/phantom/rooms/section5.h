/* ScummVM - Graphic Adventure Engine
 *
 * ScummVM is the legal property of its developers, whose names
 * are too numerous to list here. Please refer to the COPYRIGHT
 * file distributed with this source distribution.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 *
 */

<<<<<<< Updated upstream:engines/mads/phantom/rooms/section5.h
#ifndef MADS_PHANTOM_SECTION5_H
#define MADS_PHANTOM_SECTION5_H

#include "mads/phantom/mads/conv.h"
#include "mads/phantom/mads/inventory.h"
#include "mads/phantom/mads/quotes.h"
#include "mads/phantom/mads/sounds.h"
#include "mads/phantom/mads/words.h"
#include "mads/phantom/mads/text.h"
#include "mads/phantom/global.h"
=======
#include "mads/phantom/globals_phantom.h"
>>>>>>> Stashed changes:engines/mads/phantom/globals_phantom.cpp

namespace MADS {
namespace Phantom {
namespace Rooms {

extern void section_5_music();
extern void section_5_walker();
extern void section_5_interface();

<<<<<<< Updated upstream:engines/mads/phantom/rooms/section5.h
} // namespace Rooms
} // namespace Phantom
} // namespace MADS

#endif
=======
void PhantomGlobals::synchronize(Common::Serializer &s) {
	Globals::synchronize(s);

	_spriteIndexes.synchronize(s);
	_sequenceIndexes.synchronize(s);
	_animationIndexes.synchronize(s);
}


} // End of namespace Phantom
} // End of namespace MADS
>>>>>>> Stashed changes:engines/mads/phantom/globals_phantom.cpp
