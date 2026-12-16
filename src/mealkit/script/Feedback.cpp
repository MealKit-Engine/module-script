#include "mealkit/script/Feedback.h"

namespace mealkit::script {

Api feedbackApi(feedback::Player& player) {
    Api api;
    api.playFeedback = [&player](std::string_view kind) { player.play(std::string(kind), Vec3{}); };
    api.playEffect = [&player](std::string_view name, Vec3 at, f32 strength) { player.playEffect(std::string(name), at, strength); };
    return api;
}

void listenTo(feedback::Player& player, Runtime& runtime) {
    player.setListener([&runtime](std::string_view kind, int who) { runtime.feedback(kind, who); });
}

} // namespace mealkit::script
