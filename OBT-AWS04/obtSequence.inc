BRANCHES_TO_TEST=( 'master' 'candidate-10.8.x' 'candidate-10.6.x' 'candidate-10.4.x' 'candidate-10.2.x' )

# For versioning
RUN_1=("BRANCH_ID=master" "CMAKE_VERSION=4.4.0")
RUN_2=("BRANCH_ID=candidate-10.8.x" "CMAKE_VERSION=4.4.0")
RUN_3=("BRANCH_ID=candidate-10.6.x" "CMAKE_VERSION=3.31.0")
RUN_4=("BRANCH_ID=candidate-10.4.x" "CMAKE_VERSION=3.31.0")
RUN_5=("BRANCH_ID=candidate-10.2.x" "CMAKE_VERSION=3.31.0")

if [[ "$BUILD_TYPE" == "RelWithDebInfo" ]]
then
  RUN_ARRAY=(
    RUN_1[@]    # master (1 ch/th sl)
    RUN_2[@]    # candidate-10.8.x (1 ch/th sl)
    RUN_3[@]    # candidate-10.6.x (1 ch/th sl)
    RUN_4[@]    # candidate-10.4.x (1 ch/th sl)
    RUN_5[@]    # candidate-10.2.x (1 ch/th sl)
  )
else
  # The debug testing is slow, use less branches and versions
  RUN_ARRAY=(
    RUN_1[@]    # master (1 ch/th sl)
    RUN_2[@]    # candidate-10.8.x (1 ch/th sl)
    RUN_3[@]    # candidate-10.6.x (1 ch/th sl)
#    RUN_4[@]    # candidate-10.4.x (1 ch/th sl)  # It seems to overflow to the next day and messig up with tat sequence.
  )
fi
