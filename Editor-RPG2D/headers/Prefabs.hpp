#ifndef Prefabs_hpp
#define Prefabs_hpp

std::vector < GameObject* > prefabs;

GameObject* getPrefab(std::wstring name) {
    for (auto& go : prefabs) {
        if (go->name == name)
            return go;
    }

    std::wcout << L"error - get Prefab - Prefab: \"" << name << L"\" not exists\n";
    return nullptr;
}

uint32_t getPrefabID(std::wstring name) {

    uint32_t id = 0;

    for (auto& go : prefabs) {
        if (go->name == name)
            return id;
        id += 1;
    }

    std::wcout << L"error - get Prefab - Prefab: \"" << name << L"\" not exists\n";
    return UINT32_MAX;
}

void loadPrefabs() {

    prefabs.clear();

    // NATURES
    // name, radius, width, height
    prefabs.push_back(new Nature(L"natures\\tree9", 50, 25, 185));
    prefabs.push_back(new Nature(L"natures\\bush_1", 52, 26, 40));
    prefabs.push_back(new Nature(L"natures\\stump_1", 56, 26, 36));
    prefabs.push_back(new Nature(L"natures\\reed_1", 16, 8, 16));
    prefabs.push_back(new Nature(L"natures\\reed_2", 16, 8, 16));
    prefabs.push_back(new Nature(L"natures\\boulder_1", 90, 45, 65));
    prefabs.push_back(new Nature(L"natures\\boulder_2", 90, 45, 65));
    prefabs.push_back(new Nature(L"natures\\boulder_3", 90, 45, 57));

    prefabs.push_back(new Nature(L"natures\\column_2", 50, 35, 57));
    prefabs.push_back(new Nature(L"natures\\column_3", 50, 35, 57));
    prefabs.push_back(new Nature(L"natures\\stone_altar", 50, 35, 57));
    prefabs.push_back(new Nature(L"natures\\stone_platform", 90, 45, 65));
    prefabs.push_back(new Nature(L"natures\\driftwood", 125, 35, 30));
    prefabs.push_back(new Nature(L"natures\\rock_1", 32, 12, 10));
    prefabs.push_back(new Nature(L"natures\\rock_2", 28, 12, 10));

    // OBJECTS
    prefabs.push_back(new Object(L"objects\\palisade_1", 32, 32, 128, true));
    prefabs.push_back(new Object(L"objects\\palisade_2", 32, 32, 128, true));
    prefabs.push_back(new Object(L"objects\\stone_wall", 16, 16, 64, true));
    prefabs.push_back(new Object(L"objects\\great_stone_wall", 32, 32, 128, true));
    prefabs.push_back(new Object(L"objects\\brazier", 48, 40, 40, true, ColliderType::Elipse));
    prefabs.push_back(new Object(L"objects\\well", 72, 38, 60, true, ColliderType::Elipse));
    prefabs.push_back(new Object(L"objects\\hunter_tent", 200, 70, 130, true));
    prefabs.push_back(new Object(L"objects\\log_with_saw", 70, 20, 40, true));
    prefabs.push_back(new Object(L"objects\\pile_of_wood_1", 114, 56, 64, true));
    prefabs.push_back(new Object(L"objects\\pile_of_wood_2", 114, 56, 64, true));
    prefabs.push_back(new Object(L"objects\\stone_altar_1", 74, 56, 64, true));

    prefabs.push_back(new Object(L"objects\\wooden_stake_1", 26, 16, 32, true, ColliderType::Elipse));
    prefabs.push_back(new Object(L"objects\\wooden_fence_1", 64, 16, 32, true, ColliderType::Rectangle));


    // HIGHLANDS
    for (auto& texture : singleTextures) {
        if (texture->name.find(L"highlands\\low_highlands") != std::string::npos) {
            Object* ob = new Object(texture->name, 64, 64, 64, true);
            prefabs.push_back(ob);
            //cout << "created prefab: " << ob->name << "\\n";
        }
    }

    for (auto& texture : singleTextures) {
        if (texture->name.find(L"highlands\\high_highlands") != std::string::npos) {
            Object* ob = new Object(texture->name, 64, 64, 64, true);
            prefabs.push_back(ob);
            //cout << "created prefab: " << ob->name << "\\n";
        }
    }

    // FLAT OBJECTS
    prefabs.push_back(new FlatObject(L"flatObjects\\path_1", 64, 32, 32));
    prefabs.push_back(new FlatObject(L"flatObjects\\path_2", 64, 32, 32));
    prefabs.push_back(new FlatObject(L"flatObjects\\stonepath_1", 64, 32, 32));
    prefabs.push_back(new FlatObject(L"flatObjects\\stonepath_2", 64, 32, 32));
    prefabs.push_back(new FlatObject(L"flatObjects\\sandspath_1", 64, 32, 32));
    prefabs.push_back(new FlatObject(L"flatObjects\\sandspath_2", 64, 32, 32));

    prefabs.push_back(new FlatObject(L"flatObjects\\herb_1", 16, 8, 16));
    prefabs.push_back(new FlatObject(L"flatObjects\\herb_2", 16, 8, 16));


    prefabs.push_back(new FlatObject(L"flatObjects\\small_rock_1", 16, 8, 16));
    prefabs.push_back(new FlatObject(L"flatObjects\\small_rock_2", 16, 8, 16));
    prefabs.push_back(new FlatObject(L"flatObjects\\small_rock_3", 16, 8, 16));
    prefabs.push_back(new FlatObject(L"flatObjects\\small_rock_4", 16, 8, 16));
    prefabs.push_back(new FlatObject(L"flatObjects\\small_sands_rock_1", 16, 8, 16));
    prefabs.push_back(new FlatObject(L"flatObjects\\small_sands_rock_2", 16, 8, 16));
    prefabs.push_back(new FlatObject(L"flatObjects\\small_sands_rock_3", 16, 8, 16));
    prefabs.push_back(new FlatObject(L"flatObjects\\small_sands_rock_4", 16, 8, 16));

    // SMALL OBJECTS
    prefabs.push_back(new SmallObject(L"smallObjects\\grass_1", 16, 8, 16));
    prefabs.push_back(new SmallObject(L"smallObjects\\grass_2", 16, 8, 16));
    prefabs.push_back(new SmallObject(L"smallObjects\\grass_3", 16, 8, 16));

    // FURNITURES - TO-DO - heights
    prefabs.push_back(new Furniture(L"furnitures\\table", 60, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\table_alchemist", 60, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\table_alchemist_2", 60, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\table_herbalist", 60, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\table_herbalist_2", 60, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\stone_table_1", 64, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\bench", 60, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\stone_bench_1", 60, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\chest", 60, 26, 36));
    prefabs.push_back(new Furniture(L"furnitures\\wardrobe", 64, 32, 60));
    prefabs.push_back(new Furniture(L"furnitures\\bookshelf", 64, 32, 60));
    prefabs.push_back(new Furniture(L"furnitures\\bookshelf_2", 64, 32, 60));
    prefabs.push_back(new Furniture(L"furnitures\\furnace", 60, 26, 60));
    prefabs.push_back(new Furniture(L"furnitures\\bed", 64, 32, 60));
    prefabs.push_back(new Furniture(L"furnitures\\chair", 16, 16, 24));
    prefabs.push_back(new Furniture(L"furnitures\\barrel", 16, 16, 24));
    prefabs.push_back(new Furniture(L"furnitures\\shield_1", 16, 0, 64));
    prefabs.push_back(new Furniture(L"furnitures\\shield_2", 16, 0, 64));
    prefabs.push_back(new Furniture(L"furnitures\\shield_3", 16, 0, 64));
    prefabs.push_back(new Furniture(L"furnitures\\lectern", 24, 16, 40));

    // WALLS
    Wall* wall = new Wall(L"walls\\empty_wall", 32, 32, 32);
    prefabs.push_back(wall);

    prefabs.push_back(new Wall(L"walls\\mud_wall", 32, 32, 32));
    prefabs.push_back(new Wall(L"walls\\stone_wall", 32, 32, 32));
    prefabs.push_back(new Wall(L"walls\\wooden_wall", 32, 32, 32));
    prefabs.push_back(new Wall(L"walls\\brick_wall", 32, 32, 32));
    prefabs.push_back(new Wall(L"walls\\mulch_wall", 32, 32, 32));

    prefabs.push_back(new Wall(L"walls\\mud_wall_overgrown", 32, 32, 32));
    prefabs.push_back(new Wall(L"walls\\stone_wall_overgrown", 32, 32, 32));
    prefabs.push_back(new Wall(L"walls\\wooden_wall_overgrown", 32, 32, 32));
    prefabs.push_back(new Wall(L"walls\\brick_wall_overgrown", 32, 32, 32));
    prefabs.push_back(new Wall(L"walls\\mulch_wall_overgrown", 32, 32, 32));

    std::vector < std::wstring > walls_names;
    walls_names.push_back(L"walls\\set_mud_wall");
    walls_names.push_back(L"walls\\set_stone_wall");
    walls_names.push_back(L"walls\\set_wooden_wall");
    walls_names.push_back(L"walls\\set_brick_wall");
    walls_names.push_back(L"walls\\set_mulch_wall");

    for (auto& texture : singleTextures) {
        for (auto& name : walls_names) {
            if (texture->name.find(name) != std::string::npos) {
                Wall* wall = new Wall(texture->name, 32, 32, 32);
                prefabs.push_back(wall);
                //cout << "created prefab: " << wall->name << "\\n";
            }
        }
    }


    // DOORS
    prefabs.push_back(new Door(L"doors\\wooden_door", 64, 16, 64, 12, 12));
    prefabs.push_back(new Door(L"doors\\wooden_gate", 128, 32, 128, 16, 16));
    prefabs.push_back(new Door(L"doors\\great_stone_gate", 128, 32, 128, 16, 16));

    // ITEMS
    for (auto& i : items) {
        prefabs.push_back(new ItemOnMap(i));
    }




    // MONSTERS TO-DO - heights

    {
        Monster* monster = new Monster(L"monsters\\dziobak", 72, 36, 50, 10);
        monster->attributes[Attribute::HP] = 40;
        monster->attributes[Attribute::HP_max] = 40;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 2;
        monster->attributes[Attribute::DEXTERITY] = 2;
        monster->attributes[Attribute::INTELLIGENCE] = 2;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\goblin", 32, 16, 50, 20);
        monster->attributes[Attribute::HP] = 80;
        monster->attributes[Attribute::HP_max] = 80;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 8;
        monster->attributes[Attribute::DEXTERITY] = 4;
        monster->attributes[Attribute::INTELLIGENCE] = 2;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\wilczur", 70, 35, 60, 50);
        monster->attributes[Attribute::HP] = 120;
        monster->attributes[Attribute::HP_max] = 120;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 12;
        monster->attributes[Attribute::DEXTERITY] = 6;
        monster->attributes[Attribute::INTELLIGENCE] = 3;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\jaszczur", 70, 35, 50, 80);
        monster->attributes[Attribute::HP] = 160;
        monster->attributes[Attribute::HP_max] = 160;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 16;
        monster->attributes[Attribute::DEXTERITY] = 8;
        monster->attributes[Attribute::INTELLIGENCE] = 4;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\niedzwiedz", 70, 35, 75, 80);
        monster->attributes[Attribute::HP] = 160;
        monster->attributes[Attribute::HP_max] = 160;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 16;
        monster->attributes[Attribute::DEXTERITY] = 8;
        monster->attributes[Attribute::INTELLIGENCE] = 4;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\szpon", 66, 32, 75, 100);
        monster->attributes[Attribute::HP] = 200;
        monster->attributes[Attribute::HP_max] = 200;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 20;
        monster->attributes[Attribute::DEXTERITY] = 10;
        monster->attributes[Attribute::INTELLIGENCE] = 5;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\kolcorozec", 70, 35, 70, 140);
        monster->attributes[Attribute::HP] = 240;
        monster->attributes[Attribute::HP_max] = 240;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 24;
        monster->attributes[Attribute::DEXTERITY] = 12;
        monster->attributes[Attribute::INTELLIGENCE] = 6;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\golem", 90, 60, 80, 180);
        monster->attributes[Attribute::HP] = 280;
        monster->attributes[Attribute::HP_max] = 280;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 28;
        monster->attributes[Attribute::DEXTERITY] = 14;
        monster->attributes[Attribute::INTELLIGENCE] = 7;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\troll", 90, 60, 85, 240);
        monster->attributes[Attribute::HP] = 320;
        monster->attributes[Attribute::HP_max] = 320;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 32;
        monster->attributes[Attribute::DEXTERITY] = 16;
        monster->attributes[Attribute::INTELLIGENCE] = 8;
        prefabs.push_back(monster);
    }

    {
        Monster* monster = new Monster(L"monsters\\bies", 90, 60, 85, 300);
        monster->attributes[Attribute::HP] = 360;
        monster->attributes[Attribute::HP_max] = 360;
        monster->attributes[Attribute::MP] = 10;
        monster->attributes[Attribute::MP_max] = 10;
        monster->attributes[Attribute::STRENGTH] = 36;
        monster->attributes[Attribute::DEXTERITY] = 18;
        monster->attributes[Attribute::INTELLIGENCE] = 9;
        prefabs.push_back(monster);
    }
}



#endif
