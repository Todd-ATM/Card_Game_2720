# CPSC2720 Minor Project: Card Game - Mission Control

Last Updated: 2026-01-20 by Ahmed Mohamedeen [a.mohamedeen@uleth.ca]

Notes:

* The Makefile and .gitlab-ci.yml files are set up to run on the cs.uleth.ca and gitlab.cs.uleth.ca environment.
* The .gitlab-ci.yml file uses the targets in the Makefile.
* These are the tools/commands/apps used:
  * Compiler: g++
  * Version: c++14
  * Style Check: cpplint
  * Static Check: cppcheck

Certain assumptions have been made:
* One repo contains the files for one project.
* All header files for the project are found in <code>include/</code> and named <code>*.hpp</code>, 
every class must have a header file and the name of the file starts with a capital letter.
* All project source files for the project are named <code>*.cpp</code>.
  * Any needed source files that correspond to header files are found in <code>src/</code>.
  * There is a <code>main.cpp</code> found in <code>src/project/</code>.
