#include "../include/MyApp.hpp"
#include "../include/MainController.hpp"
#include <engine/core/Controller.hpp>
#include <engine/core/App.hpp>
#include <spdlog/spdlog.h>
#include <../include/GUIController.hpp>

namespace app {
void MyApp::app_setup() {
    spdlog::info("App setup completed!");
    auto main_controller = register_controller<app::MainController>();
    auto gui_controller = register_controller<app::GUIController>();
    main_controller->after(engine::core::Controller::get<engine::core::EngineControllersEnd>());
    main_controller->before(gui_controller);
}
}
