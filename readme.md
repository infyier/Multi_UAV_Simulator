# Mavswarm2 (ROS2 Support for Mavswarm)

Mavswarm2 is the ROS2-compatible version of Mavswarm. It supports simulating heterogenous quadrotor swarms of more than 10 robots on a single desktop with physics. Tested for ROS2 Jazzy.

**New in Mavswarm2 is fully-distributed trajectory optimization with collision avoidance using sequential convex programming!**
 
All the functionality is self-contained, and does not depend on any other ros packages except for ``simulator_interfaces``.

**Functionalities:** 
- quadrotor control (same geometric controller as mavswarm) 
- trajectory optimization 
- receding horizon planning 
- collision avoidance 

The internal controller uses the Lee's geometric tracking controller and it is tuned for two different quadrotor models out of the box. 

**Compared to Mavswarm1, Mavswarm2 has a simpler installation, and the code is more self-contained. Everything is in the header files, so easier to manage and export as a library.**.

| Drone stabilization | Letter formation |
|:-------------------:|:----------------:|
| <img src="https://github.com/infyier/multi_uav_simulator/blob/ros2/cover.png?raw=true" width="600"> | <img src="https://github.com/infyier/multi_uav_simulator/blob/ros2/cover2.png?raw=true" width="300"> |
| *A swarm of 10 drones stabilizing from an upside-down initialization* | *10 drones forming letter "U"* |

## Installation

**Install the dependencies**

Install Eigen, Armadillo and GNU Science Library (GSL) before you continue.

**Clone the repositories**
    
    mkdir -p mavswarm2/src
    cd mavswarm2/src
    git clone -b ros2 https://github.com/infyier/simulator_interfaces.git
    git clone -b ros2 https://github.com/infyier/multi_uav_simulator.git

**Building the simulator**

    cd ../
    colcon build

**Running the simulator**

    source install/setup.bash
    ros2 launch mavswarm2 quadrotor.launch


**Formation Control Goal Publishing**

The example script ``publish_words.py`` publishes locations to the drones such that it can visualize a word, one letter-at-a-time using a formation of 10 drones. It computes a bipartite matching to find the least distance matching drones, then issue collision-free trajectory waypoints to be tracked using the internal geometric controller in a decentralized manner. 

    python publish_words.py HELLO
