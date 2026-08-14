# Roblox 2014 Decompilation

A WIP Decompilation/Reverse Engineering Project for Roblox Engine Version 0.159.0.48929.

Will plan to ***functionally*** match the following client/studios:
- version-a2dbb0391e1e433c (Player)
-  version-0ef48630f24d41cb (Studio)

## Dependencies
You will need to install or compile the following:
- Visual Studio 2012/Visual Studio 2012 Build Tools
- [Boost 1.55.0 for MSVC 12 32-bit](https://sourceforge.net/projects/boost/files/boost-binaries/1.55.0/)

Then, add the following enviroment variables:
- BOOST_1_55_0_DIR - The directory to your Boost 1.55.0 Install (Maybe in the future this will be a submodule? )

## Build
- Open SLN in Visual Studio 2012
- Compile

## TODO
- Attempt to get reccmp working (Not building for me rn :( )
- Find and Add G3D 8.0 **not** from the 2016E leak
- Add QT Version 4.8.5 Opensource to the project
- Decompile Log.dll
- TBB.dll
- Find an earlier version of sgCore SDK (or use vs tools to make a .lib)