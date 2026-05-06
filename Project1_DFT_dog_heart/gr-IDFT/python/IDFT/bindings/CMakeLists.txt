# Copyright 2020 Free Software Foundation, Inc.
#
# This file is part of GNU Radio
#
# SPDX-License-Identifier: GPL-3.0-or-later
#

########################################################################
# Check if there is C++ code at all
########################################################################
if(NOT IDFT_sources)
    message(STATUS "No C++ sources... skipping python bindings")
    return()
endif(NOT IDFT_sources)

########################################################################
# Check for pygccxml
########################################################################
gr_python_check_module_raw("pygccxml" "import pygccxml" PYGCCXML_FOUND)

include(GrPybind)

########################################################################
# Python Bindings
########################################################################

list(APPEND IDFT_python_files
    IDFT_python.cc python_bindings.cc)

gr_pybind_make_oot(IDFT ../../.. gr::IDFT "${IDFT_python_files}")

# copy bindings extension for use in QA test module
add_custom_command(
    TARGET IDFT_python
    POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy $<TARGET_FILE:IDFT_python>
            ${PROJECT_BINARY_DIR}/test_modules/gnuradio/IDFT/)

install(
    TARGETS IDFT_python
    DESTINATION ${GR_PYTHON_DIR}/gnuradio/IDFT
    COMPONENT pythonapi)
