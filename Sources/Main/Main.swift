import Objects

func main() {
    let app = Application(objects: [
        Window(title: "App", x: 100, y: 100, width: 100, height: 100)
    ])

    app.run()
}
