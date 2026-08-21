#include <MyApp.hpp>
#include <engine/core/Engine.hpp>

#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>


int main(int argc, char **argv) {
    auto app = std::make_unique<app::MyApp>();
    return app->run(argc, argv);
}
