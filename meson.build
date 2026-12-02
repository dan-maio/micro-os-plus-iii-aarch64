# -----------------------------------------------------------------------------
# DO NOT EDIT! Automatically generated from template file:
# xcdl-package.jsonc
#
# This file is part of the µOS++ project (https://micro-os-plus.github.io/).
# Copyright (c) 2022-2026 Liviu Ionescu. All rights reserved.
#
# Permission to use, copy, modify, and/or distribute this software for any
# purpose is hereby granted, under the terms of the MIT license.
#
# If a copy of the license was not distributed with this file, it can be
# obtained from https://opensource.org/licenses/mit.
#
# -----------------------------------------------------------------------------

# This file is intended to be used by applications via:
#
# `subdir('xpacks/@micro-os-plus/micro-os-plus-iii-aarch64')`
#
# This creates dependencies that can be linked to a target with:
#
# `dependencies: [micro_os_plus_iii_aarch64_dependency],`

# Note: the Meson configuration is provided only as a proof of concept;
# for production it might need some refinements.

# -----------------------------------------------------------------------------

# A source code library with µOS++ AArch64 port.
message('Processing xpm package @micro-os-plus/micro-os-plus-iii-aarch64...')

# -----------------------------------------------------------------------------

# Meson's DSL does not provide introspection methods on dependency objects
# to retrieve their properties after creation. The `_local_*` variables
# therefore serve a dual purpose: populating the dependency object and
# iterating over its components for the `message()` calls at the end.

_local_compile_args = [] # Common C/C++ args.
_local_compile_c_args = [] # C only args.
_local_compile_cpp_args = [] # C++ only args.
_local_include_directories = []
_local_sources = []
_local_compile_definitions = []
_local_dependencies = []
_local_link_args = []
_local_link_with = []

_local_include_directories += [
  'include',
]

_local_sources += [
  'src/context_switch.cpp',
  'src/exception_handler.cpp',
  'src/handlers.cpp',
  'src/smp_secondary.cpp',
  'src/rtos/os-core.cpp',
]

# The dependencies are single objects; enclose them in brackets,
# to append them as elements of the list.
_local_dependencies += [
  micro_os_plus_iii_core_dependency,
  micro_os_plus_port_smp_decls_dependency,
  micro_os_plus_test_support_dependency,
]

# The dependencies' C/C++ args are lists; add them without brackets,
# to concatenate their elements rather than nest the lists.
_local_compile_c_args += micro_os_plus_iii_core_dependency_compile_c_args
_local_compile_cpp_args += micro_os_plus_iii_core_dependency_compile_cpp_args
_local_compile_c_args += micro_os_plus_port_smp_decls_dependency_compile_c_args
_local_compile_cpp_args += micro_os_plus_port_smp_decls_dependency_compile_cpp_args
_local_compile_c_args += micro_os_plus_test_support_dependency_compile_c_args
_local_compile_cpp_args += micro_os_plus_test_support_dependency_compile_cpp_args

# https://mesonbuild.com/Reference-manual_functions.html#declare_dependency
micro_os_plus_iii_aarch64_dependency = declare_dependency(
  include_directories: include_directories(_local_include_directories),
  compile_args: _local_compile_args,
  sources: files(_local_sources),
  dependencies: _local_dependencies,
  link_args: _local_link_args,
  link_with: _local_link_with,
)

# Meson dependencies cannot differentiate between C and C++ compile args;
# they are therefore exposed as separate variables alongside the dependency.
micro_os_plus_iii_aarch64_dependency_compile_c_args = _local_compile_c_args
micro_os_plus_iii_aarch64_dependency_compile_cpp_args = _local_compile_cpp_args

foreach name : _local_include_directories
  message('+ -I ' + name)
endforeach
foreach name : _local_sources + _local_compile_definitions + _local_compile_args + _local_compile_c_args + _local_compile_cpp_args + _local_link_args
  message('+ ' + name)
endforeach
message('> micro_os_plus_iii_aarch64_dependency')

# -----------------------------------------------------------------------------
# Alias.

micro_os_plus::aarch64_dependency = declare_dependency(
  include_directories: include_directories(_local_include_directories),
  compile_args: _local_compile_args,
  sources: files(_local_sources),
  dependencies: _local_dependencies,
  link_args: _local_link_args,
  link_with: _local_link_with,
)

# Meson dependencies cannot differentiate between C and C++ compile args;
# they are therefore exposed as separate variables alongside the dependency.
micro_os_plus::aarch64_dependency_compile_c_args = _local_compile_c_args
micro_os_plus::aarch64_dependency_compile_cpp_args = _local_compile_cpp_args

foreach name : _local_include_directories
  message('+ -I ' + name)
endforeach
foreach name : _local_sources + _local_compile_definitions + _local_compile_args + _local_compile_c_args + _local_compile_cpp_args + _local_link_args
  message('+ ' + name)
endforeach
message('> micro_os_plus::aarch64_dependency')

# -----------------------------------------------------------------------------
