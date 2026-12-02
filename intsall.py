#!/bin/python3

import os
from subprocess import run

match os.name:
    case "darwin":
        run("./scripts/macos.sh")
    case "linux":
        run("./scripts/linux.sh")
    case _:
        print("Unsupported OS")
