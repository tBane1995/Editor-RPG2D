cmake_minimum_required(VERSION 3.10)
project(Editor-RPG2D VERSION 1.0)

add_executable(${PROJECT_NAME} Editor-RPG2D/main.cpp)

target_sources(${PROJECT_NAME} PRIVATE
    Editor-RPG2D/headers/Window.hpp
    Editor-RPG2D/headers/Time.hpp
    Editor-RPG2D/headers/Camera.hpp
    Editor-RPG2D/headers/Mouse.hpp
    Editor-RPG2D/headers/Theme.hpp
    Editor-RPG2D/headers/Translate.hpp

    Editor-RPG2D/headers/Fonts.hpp
    Editor-RPG2D/headers/Textures.hpp
    Editor-RPG2D/headers/Shaders.hpp
    Editor-RPG2D/headers/Point.hpp
    Editor-RPG2D/headers/Collisions.hpp

    Editor-RPG2D/headers/Renderer.hpp

    Editor-RPG2D/headers/ProgressBar.hpp

    Editor-RPG2D/headers/GameStates.hpp   
    Editor-RPG2D/headers/GUI.hpp

    Editor-RPG2D/headers/EditorStates.hpp

    Editor-RPG2D/headers/Mesh.hpp

    Editor-RPG2D/headers/GameObjects.hpp
    Editor-RPG2D/headers/TerrainAndFloors.hpp
    Editor-RPG2D/headers/Water.hpp
    Editor-RPG2D/headers/Borders.hpp
    Editor-RPG2D/headers/Pathfinding.hpp

    Editor-RPG2D/headers/TextArea.hpp
    Editor-RPG2D/headers/EditableTextArea.hpp
    Editor-RPG2D/headers/Buttons.hpp
    Editor-RPG2D/headers/Scrollbar.hpp
    Editor-RPG2D/headers/CheckBox.hpp

    Editor-RPG2D/headers/Dialog.hpp

    Editor-RPG2D/headers/HitTexts.hpp
    Editor-RPG2D/headers/Items.hpp
    Editor-RPG2D/headers/UnitStates.hpp
    Editor-RPG2D/headers/Player.hpp
    Editor-RPG2D/headers/Units.hpp
    Editor-RPG2D/headers/Monsters.hpp
    Editor-RPG2D/headers/Natures.hpp
    Editor-RPG2D/headers/Objects.hpp
    Editor-RPG2D/headers/Furnitures.hpp
    Editor-RPG2D/headers/FlatObjects.hpp
    Editor-RPG2D/headers/Walls.hpp
    Editor-RPG2D/headers/Doors.hpp
    Editor-RPG2D/headers/SmallObjects.hpp
    Editor-RPG2D/headers/Dialogues.hpp      
    Editor-RPG2D/headers/Character.hpp
    Editor-RPG2D/headers/Spell.hpp

    Editor-RPG2D/headers/Prefabs.hpp
    Editor-RPG2D/headers/Buildings.hpp
    Editor-RPG2D/headers/MouseMovedGameObjects.hpp
    Editor-RPG2D/headers/GameObjectsManager.hpp
    Editor-RPG2D/headers/Map.hpp
    Editor-RPG2D/headers/Quests.hpp

    Editor-RPG2D/headers/Confirm.hpp
    Editor-RPG2D/headers/Panel.hpp
    Editor-RPG2D/headers/ScrollableText.hpp
    Editor-RPG2D/headers/FileDialog.hpp

    Editor-RPG2D/headers/PrefabToPaint.hpp

    Editor-RPG2D/headers/Tips.hpp
    Editor-RPG2D/headers/Palette.hpp
    Editor-RPG2D/headers/MenuBar.hpp

    Editor-RPG2D/headers/DialogueEditor.hpp
    Editor-RPG2D/headers/CharacterInfoPanel.hpp

    Editor-RPG2D/headers/Clipboard.hpp
    Editor-RPG2D/headers/History.hpp
    Editor-RPG2D/headers/ContextMenu.hpp

    Editor-RPG2D/headers/Config.hpp
    
    Editor-RPG2D/headers/ControlsPanel.hpp
    Editor-RPG2D/headers/InventoryPanel.hpp
    Editor-RPG2D/headers/TradePanel.hpp
    Editor-RPG2D/headers/JournalPanel.hpp
    Editor-RPG2D/headers/StatsPanel.hpp

    Editor-RPG2D/WorldEditor.hpp

)

set_target_properties(${PROJECT_NAME} PROPERTIES
  CXX_STANDARD 20
  CXX_STANDARD_REQUIRED ON
)

target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_20)

# set the SFML lib
set(SFML_DIR "C:/SFML-2.6.2/lib/cmake/SFML")

# set the packages SFML
find_package(SFML 2.6.2 COMPONENTS graphics window system REQUIRED)
target_link_libraries(${PROJECT_NAME} sfml-graphics sfml-window sfml-system sfml-audio)

# set the working directory (assets)
set_target_properties(${PROJECT_NAME} PROPERTIES
    VS_DEBUGGER_WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}/Editor-RPG2D
)

# set the path for SFML bin
set_target_properties(${PROJECT_NAME} PROPERTIES
    VS_DEBUGGER_ENVIRONMENT "PATH=%PATH%;C:\\SFML-2.6.2\\bin"
)