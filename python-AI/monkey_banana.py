def monkey_banana():
    state = {"monkey":"door","box":"window","on_box":False,"has_banana":False}
    print("Initial State:",state)
    
    state["monkey"] = "window"
    print("1. Monkey walks to the window:",state)
    
    state["monkey"] = "center"
    state["box"] = "center"
    print("2. Monkey pushes box to the center:",state)
    
    state["on_box"] = True
    print("3. Monkey climbs onto the box:",state)
    
    state["has_banana"] = True
    print("4. Monkey grabs the banana:",state)
    
monkey_banana()  