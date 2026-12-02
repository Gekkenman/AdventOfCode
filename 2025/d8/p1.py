from math import sqrt


def main():
    with open("example.txt", "r") as f:
        boxes = [tuple(map(int, x.split(","))) for x in f.read().strip().split()]

    boxesDist = []
    for i, box in enumerate(boxes):
        j = 0
        while i + j + 1 < len(boxes):
            boxesDist.append((box, boxes[i + j + 1], getDist(box, boxes[i + j + 1])))
            j += 1
    boxesDist.sort(key=lambda x: x[2])

    connections = {}

    for i, bd in enumerate(boxesDist):
        if isConnected(bd[0], bd[1], connections) or (bd[0] in connections.keys() and bd[1] in connections.keys()):
            continue

        if bd[0] in connections:
            if bd[1] not in connections[bd[0]]:
                connections[bd[0]].add(bd[1])
        else:
            connections[bd[0]] = set()
            connections[bd[0]].add(bd[1])

        if bd[1] in connections:
            if bd[0] not in connections[bd[1]]:
                connections[bd[1]].add(bd[0])
        else:
            connections[bd[1]] = set()
            connections[bd[1]].add(bd[0])
    keys = connections.keys()

    seen = []
    q = []
    keys = connections.keys()
    for key in keys:
        if key in seen:
            continue
        q.append(key)
        group = 0
        while q:
            next = q.pop()
            for con in connections[next]:
                if con not in seen:
                    q.append(con)
                    group += 1
            seen.append(next)
        print(group)


def isConnected(start, target, cons):
    seen = []
    keys = cons.keys()
    q = [start]
    while q:
        next = q.pop()
        if next in keys:
            for con in cons[next]:
                if con == target:
                    return True
                if con not in seen:
                    q.append(con)
            seen.append(next)
    return False


def getDist(a, b):
    x1, y1, z1 = a
    x2, y2, z2 = b
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2) + pow(z2 - z1, 2))


if __name__ == "__main__":
    main()
