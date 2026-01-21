# Revision History -- at the bottom of the document
################################################################################
# The targets in this file are used in .gitlab-ci.yml and  the files created
# are found in the .gitignore
################################################################################
# Changing any names below can change the target names which will require that
# you update .gitlab_ci.yml and .gitignore
################################################################################

################################################################################
# Variable definitions
################################################################################

# Executable names
PROJECT = cardGame

# Compilation command and flags
CXX=g++
CXXVERSION= -std=c++14
CXXFLAGS= ${CXXVERSION} -g

# Directories
SRC_DIR = src
PROJECT_SRC_DIR = src/project
SRC_INCLUDE = include
INCLUDE = -I ${SRC_INCLUDE}

# Tool variables
STATIC_ANALYSIS = cppcheck
STYLE_CHECK = cpplint
MEMORY_CHECK = valgrind

################################################################################
# Targets
################################################################################

# Default goal
.DEFAULT_GOAL := compileProject

# Tool version info
version:
	${STATIC_ANALYSIS} --version
	${STYLE_CHECK} --version
	${MEMORY_CHECK} --version

################################################################################
# Clean-up targets
################################################################################
.PHONY: clean-exec
clean-exec:
	rm -rf ${PROJECT} ${PROJECT}.exe

.PHONY: clean-obj
clean-obj:
	rm -rf ${SRC}/*.o

.PHONY: clean-temp
clean-temp:
	rm -rf *~ \#* .\#* \
	${SRC_DIR}/*~ ${SRC_DIR}/\#* ${SRC_DIR}/.\#* \
	${GTEST_DIR}/*~ ${GTEST_DIR}/\#* ${GTEST_DIR}/.\#* \
	${SRC_INCLUDE}/*~ ${SRC_INCLUDE}/\#* ${SRC_INCLUDE}/.\#* \
	${PROJECT_SRC_DIR}/*~ ${PROJECT_SRC_DIR}/\#* ${PROJECT_SRC_DIR}/.\#* \
	${DESIGN_DIR}/*~ ${DESIGN_DIR}/\#* ${DESIGN_DIR}/.\#* \
	static.rpt *.gcov *.gcda *.gcno 

clean: clean-exec clean-obj clean-temp

################################################################################
# Compilaton targets
################################################################################

# default rule for compiling .cc to .o
%.o: %.cpp
	${CXX} ${CXXFLAGS} -c $< -o $@

# Compilation targets
# compilation for making the project
# using the files in include, src, and src/project
${PROJECT}: ${SRC_DIR} ${PROJECT_SRC_DIR} clean-exec
	${CXX} ${CXXVERSION} -o ${PROJECT} ${INCLUDE} \
	${SRC_DIR}/*.cpp ${PROJECT_SRC_DIR}/*.cpp

compileProject: ${PROJECT}

################################################################################
# Test targets
################################################################################

# To perform all tests
all: static style memcheck

# To perform the memory checks - used by .gitlab-ci.yml
memcheck: ${PROJECT}
	valgrind --tool=memcheck --leak-check=yes --error-exitcode=1 ./${PROJECT}

# To perform the memory checks, reports more details that memcheck
fullmemcheck: ${PROJECT}
	valgrind --tool=memcheck --leak-check=full --error-exitcode=1 ./${PROJECT}

# To perform the static check - used by .gitlab-ci.yml
static: ${SRC_DIR}
	${STATIC_ANALYSIS} --verbose --enable=all ${SRC_DIR} \
	${SRC_INCLUDE} --suppress=missingInclude --suppress=missingIncludeSystem --error-exitcode=1

# To perform the static check and creates detailed report called static.rpt
staticRpt: ${SRC_DIR}
	${STATIC_ANALYSIS} --verbose --enable=all ${SRC_DIR} --checkers-report=static.rpt \
	${SRC_INCLUDE} --suppress=missingInclude --suppress=missingIncludeSystem --error-exitcode=1

# To perform the style check - used by .gitlab-ci.yml
style: ${SRC_DIR} ${GTEST_DIR} ${SRC_INCLUDE} ${PROJECT_SRC_DIR}
	${STYLE_CHECK} ${SRC_DIR}/* ${GTEST_DIR}/* ${SRC_INCLUDE}/* \

################################################################################
# Revision History
################################################################################
# Updated: 2026-01-20 Ahmed Mohamedeen <a.mohamedeen@uleth.ca>
#  Updated Makefile in accordance with the Makefile updates for 2026 to work on Gitlab and Ubuntu
################################################################################
# Updated: 2023-12-15 Nicole Wilson <n.wilson@uleth.ca>
#  Create a template for the CPSC2720 Card Game Minor Project
################################################################################
# Updated: 2022-12-15 Nicole Wilson <n.wilson@uleth.ca>
#  Removed all references to OS as the pipelines are now running on Ubuntu
################################################################################
# Updated: 2022-10-19 Dr. J. Anvik <john.anvik@uleth.ca>
#  Changed the static command to make the pipeline fail on exit with errors.
################################################################################
# Updated: 2022-09-11 Nicole Wilson <n.wilson@uleth.ca>
#  Added reference to OS in setting of STYLE_CHECK.
#  This is a temporary measure until the pipelines are running on Ubuntu
################################################################################
