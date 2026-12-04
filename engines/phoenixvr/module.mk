MODULE := engines/phoenixvr

MODULE_OBJS = \
	arn.o \
	bigf.o \
<<<<<<< Updated upstream
	commands.o \
	commands_v1.o \
	commands_v2.o \
=======
>>>>>>> Stashed changes
	game_state.o \
	console.o \
	metaengine.o \
	pakf.o \
	phoenixvr.o \
	rectf.o \
	region_set.o \
	script.o \
<<<<<<< Updated upstream
	script_v1.o \
	script_v2.o \
	subtitles.o \
	variables.o \
	vr.o \
	wise.o
=======
	vr.o
>>>>>>> Stashed changes

# This module can be built as a plugin
ifeq ($(ENABLE_PHOENIXVR), DYNAMIC_PLUGIN)
PLUGIN := 1
endif

# Include common rules
include $(srcdir)/rules.mk

# Detection objects
DETECT_OBJS += $(MODULE)/detection.o
