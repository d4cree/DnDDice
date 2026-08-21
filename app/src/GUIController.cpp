#include "../include/GUIController.hpp"

#include "engine/graphics/GraphicsController.hpp"
#include <GUIController.hpp>
#include <imgui.h>
#include "engine/platform/PlatformController.hpp"

namespace app {
void GUIController::initialize() {
    set_enable(false);
}

void GUIController::poll_events() {
    auto platfrom = engine::core::Controller::get<engine::platform::PlatformController>();
    if (platfrom->key(engine::platform::KeyId::KEY_F2).state() == engine::platform::Key::State::JustPressed) {
        set_enable(!is_enabled());
    };
}

void GUIController::draw() {
    auto graphics = engine::core::Controller::get<engine::graphics::GraphicsController>();
    auto camera = graphics->camera();
    graphics->begin_gui();


    ImGui::Begin("Camera Info");
    ImGui::Text("Camera position: (%f, %f, %f)", camera->Position.x, camera->Position.y, camera->Position.z);

    ImGui::End();

    graphics->end_gui();
}
} // app