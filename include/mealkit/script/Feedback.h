#pragma once

#include "mealkit/script/Script.h"

#include "mealkit/feedback/Feedback.h"

// Glue between scripts and the feedback table (docs/DECISIONS.md 2026-12-16 "Scripting"): a script hears every tick event the player receives
// (mk_on_feedback) and may play a reaction (play_feedback) or an effect (play_effect). The player and the runtime must outlive each other's use
namespace mealkit::script {

// The Api whose playFeedback/playEffect go to the feedback player (position of a reaction: the origin; hitstop, shake and sound follow the table).
// log is left to the caller
Api feedbackApi(feedback::Player& player);
// Routes the player's tick events to the runtime's scripts
void listenTo(feedback::Player& player, Runtime& runtime);

} // namespace mealkit::script
