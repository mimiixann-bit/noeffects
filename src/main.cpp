#include <map>
#include <string_view>
#include <Geode/Geode.hpp>
#include <Geode/ui/Popup.hpp>
#include <Geode/ui/BasedButtonSprite.hpp>
#include <Geode/ui/ScrollLayer.hpp>
#include <Geode/ui/NineSlice.hpp>
#include <Geode/ui/GeodeUI.hpp>
#include <Geode/utils/Keyboard.hpp>
#include <Geode/loader/SettingV3.hpp>
#include <Geode/modify/PauseLayer.hpp>
#include <Geode/modify/MenuLayer.hpp>
#include <Geode/modify/FMODAudioEngine.hpp>
#include <Geode/modify/CCParticleSystemQuad.hpp>
#include <Geode/modify/CCMotionStreak.hpp>
#include <Geode/modify/CCCircleWave.hpp>
#include <Geode/modify/CCBlink.hpp>
#include <Geode/modify/CCActionInterval.hpp>
#include <Geode/modify/CCTransitionScene.hpp>
#include <Geode/modify/CCAnimate.hpp>
#include <Geode/modify/CCRotateBy.hpp>
#include <Geode/modify/CCRotateTo.hpp>
#include <Geode/modify/CCFadeTo.hpp>
#include <Geode/modify/CCFadeIn.hpp>
#include <Geode/modify/CCFadeOut.hpp>
#include <Geode/modify/CCScaleTo.hpp>
#include <Geode/modify/CCScaleBy.hpp>
#include <Geode/modify/CCSkewTo.hpp>
#include <Geode/modify/CCSkewBy.hpp>
#include <Geode/modify/CCFlipX.hpp>
#include <Geode/modify/CCFlipY.hpp>
#include <Geode/modify/CCFlipX3D.hpp>
#include <Geode/modify/CCFlipY3D.hpp>
#include <Geode/modify/CCWaves3D.hpp>
#include <Geode/modify/CCShaky3D.hpp>
#include <Geode/modify/CCLens3D.hpp>
#include <Geode/modify/CCRipple3D.hpp>
#include <Geode/modify/CCLiquid.hpp>
#include <Geode/modify/CCWaves.hpp>
#include <Geode/modify/CCTwirl.hpp>
#include <Geode/modify/CCPageTurn3D.hpp>
#include <Geode/modify/CCShakyTiles3D.hpp>
#include <Geode/modify/CCWavesTiles3D.hpp>
#include <Geode/modify/CCFadeOutTRTiles.hpp>
#include <Geode/modify/CCFadeOutBLTiles.hpp>
#include <Geode/modify/CCFadeOutUpTiles.hpp>
#include <Geode/modify/CCFadeOutDownTiles.hpp>
#include <Geode/modify/CCShatteredTiles3D.hpp>
#include <Geode/modify/CCShuffleTiles.hpp>
#include <Geode/modify/CCTurnOffTiles.hpp>
#include <Geode/modify/CCJumpTiles3D.hpp>
#include <Geode/modify/CCSplitRows.hpp>
#include <Geode/modify/CCSplitCols.hpp>
#include <Geode/modify/CCShow.hpp>
#include <Geode/modify/CCHide.hpp>
#include <Geode/modify/CCToggleVisibility.hpp>
#include <Geode/modify/CCPlace.hpp>
#include <Geode/modify/CCActionTween.hpp>
#include <Geode/modify/CCProgressTo.hpp>
#include <Geode/modify/CCProgressFromTo.hpp>
#include <Geode/modify/CCCardinalSplineTo.hpp>
#include <Geode/modify/CCCardinalSplineBy.hpp>
#include <Geode/modify/CCCatmullRomTo.hpp>
#include <Geode/modify/CCCatmullRomBy.hpp>
#include <Geode/modify/CCTintTo.hpp>
#include <Geode/modify/CCTintBy.hpp>
#include <Geode/modify/CCLightning.hpp>
#include <Geode/modify/CCLightFlash.hpp>
#include <Geode/modify/CCMoveBy.hpp>
#include <Geode/modify/CCJumpBy.hpp>
#include <Geode/modify/CCBezierBy.hpp>
#include <Geode/modify/CCOrbitCamera.hpp>
#include <Geode/modify/CCFollow.hpp>
#include <Geode/modify/CCSprite.hpp>
#include <Geode/modify/CCNode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/LevelEditorLayer.hpp>
#include <Geode/modify/EditorPauseLayer.hpp>
#include <Geode/modify/CCLabelBMFont.hpp>
#include <Geode/modify/CCLabelTTF.hpp>
#include <Geode/modify/GameObject.hpp>
#include <Geode/modify/GJEffectManager.hpp>
#include <Geode/modify/EffectGameObject.hpp>
#include <set>
#include <algorithm>
#include <cstring>
#include <cstdint>
#include <cmath>
#include <cstdlib>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <Geode/modify/GJBaseGameLayer.hpp>
#include <Geode/modify/PlayerObject.hpp>
#include <Geode/modify/HardStreak.hpp>
#include <Geode/modify/CCMenuItemSpriteExtra.hpp>
#include <Geode/modify/CCSequence.hpp>
#include <Geode/modify/CCSpawn.hpp>
#include <Geode/modify/CCRepeat.hpp>
#include <Geode/modify/CCRepeatForever.hpp>
#include <Geode/modify/CCDelayTime.hpp>
#include <Geode/modify/CCSpeed.hpp>
#include <Geode/modify/CCEaseIn.hpp>
#include <Geode/modify/CCEaseOut.hpp>
#include <Geode/modify/CCEaseInOut.hpp>
#include <Geode/modify/CCEaseSineIn.hpp>
#include <Geode/modify/CCEaseSineOut.hpp>
#include <Geode/modify/CCEaseSineInOut.hpp>
#include <Geode/modify/CCEaseExponentialIn.hpp>
#include <Geode/modify/CCEaseExponentialOut.hpp>
#include <Geode/modify/CCEaseExponentialInOut.hpp>
#include <Geode/modify/CCEaseBounceIn.hpp>
#include <Geode/modify/CCEaseBounceOut.hpp>
#include <Geode/modify/CCEaseBounceInOut.hpp>
#include <Geode/modify/CCEaseElasticIn.hpp>
#include <Geode/modify/CCEaseElasticOut.hpp>
#include <Geode/modify/CCEaseElasticInOut.hpp>
#include <Geode/modify/CCEaseBackIn.hpp>
#include <Geode/modify/CCEaseBackOut.hpp>
#include <Geode/modify/CCEaseBackInOut.hpp>
#include <Geode/binding/LevelEditorLayer.hpp>
#include <Geode/binding/EndTriggerGameObject.hpp>
#include <Geode/binding/TextGameObject.hpp>
#include <Geode/binding/CountTriggerGameObject.hpp>
#include <Geode/binding/GameManager.hpp>
#include <Geode/binding/CCTextInputNode.hpp>
#include <Geode/binding/RingObject.hpp>
#include <cmath>
#include <cstdlib>
#include <cctype>
#include <chrono>
#include <limits>

using namespace geode::prelude;

struct Option { char const* key; char const* name; int tab; };

enum class RiskLevel { Low, Medium, High };

static RiskLevel riskFor(Option const& option) {
    std::string key = option.key;
    if (key == "instant-actions") return RiskLevel::High;
    if (key.rfind("wrapper-", 0) == 0 || key == "ui-animations" ||
        key == "player-freeze" || key == "object-motion" || key == "object-visibility" ||
        key == "triggers" || key == "level-transforms" || key == "timewarp" ||
        key.rfind("trigger-", 0) == 0 || key.rfind("camera-", 0) == 0 ||
        key == "move-pipeline" || key == "move-step" || key == "transform-pipeline" ||
        key == "area-pipeline") return RiskLevel::High;
    if (option.tab == 2 || option.tab == 1 || key == "player-freeze-current" ||
        key == "object-rotation" || key == "object-scale" || key == "object-opacity" ||
        key == "player-impact" || key == "player-flip-vertical" ||
        key == "player-flip-horizontal") return RiskLevel::Medium;
    return RiskLevel::Low;
}

static cocos2d::ccColor4B riskColor(RiskLevel level) {
    if (level == RiskLevel::High) return {222, 63, 69, 255};
    if (level == RiskLevel::Medium) return {238, 184, 48, 255};
    return {63, 184, 103, 255};
}

static char const* riskLabel(RiskLevel level, bool indonesian) {
    if (indonesian) {
        if (level == RiskLevel::High) return "Risiko: TINGGI";
        if (level == RiskLevel::Medium) return "Risiko: SEDANG";
        return "Risiko: RENDAH";
    }
    if (level == RiskLevel::High) return "Risk: HIGH";
    if (level == RiskLevel::Medium) return "Risk: MEDIUM";
    return "Risk: LOW";
}

static Option const OPTIONS[] = {
    {"instant-actions", "Instant all animations", 0},
    {"screen-transition", "Disable screen transitions", 0},
    {"enter-effects", "Disable object enter effects", 0},
    {"mirror-transition", "Disable mirror animation", 0},
    {"audio-visualizer", "Disable audio visualizer", 0},
    {"glow", "Disable object glow", 0},
    {"object-glow", "Disable level object glow", 0},
    {"pulse", "Disable pulse", 0},
    {"color", "Disable color changes", 0},
    {"shader", "Disable shaders", 0},
    {"particle", "Disable particles", 0},
    {"world-particles", "Disable non-player particles", 0},
    {"trail", "Disable trails", 0},
    {"world-trails", "Disable non-player trails", 0},
    {"wave", "Disable wave trails", 0},
    {"circle", "Disable circles", 0},
    {"death", "Disable death/spawn FX", 0},
    {"flash", "Disable flashes/lightning", 0},
    {"shine", "Disable object shine", 0},
    {"portal", "Disable portal effects", 0},
    {"complete", "Disable completion effects", 0},
    {"triggers", "Disable all level triggers", 0},
    {"light-flash", "Disable CCLightFlash", 0},
    {"shake", "Disable camera shake", 1},
    {"rotation", "Disable Cocos rotations", 1},
    {"rotate-by", "Disable CCRotateBy", 1},
    {"rotate-to", "Disable CCRotateTo", 1},
    {"frame", "Disable CCAnimate frames", 1},
    {"blink", "Disable CCBlink", 1},
    {"fade", "Disable all Cocos fades", 1},
    {"fade-to", "Disable CCFadeTo", 1},
    {"fade-in", "Disable CCFadeIn", 1},
    {"fade-out", "Disable CCFadeOut", 1},
    {"scale", "Disable all Cocos scaling", 1},
    {"scale-to", "Disable CCScaleTo", 1},
    {"scale-by", "Disable CCScaleBy", 1},
    {"tint", "Disable all Cocos tinting", 1},
    {"tint-to", "Disable CCTintTo", 1},
    {"tint-by", "Disable CCTintBy", 1},
    {"move", "Disable all Cocos movement", 1},
    {"move-by", "Disable CCMoveBy", 1},
    {"move-to", "Disable CCMoveTo", 1},
    {"jump", "Disable all Cocos jumps", 1},
    {"jump-by", "Disable CCJumpBy", 1},
    {"jump-to", "Disable CCJumpTo", 1},
    {"path", "Disable all Cocos paths", 1},
    {"bezier-by", "Disable CCBezierBy", 1},
    {"bezier-to", "Disable CCBezierTo", 1},
    {"skew-to", "Disable CCSkewTo", 1},
    {"skew-by", "Disable CCSkewBy", 1},
    {"flip-x", "Disable CCFlipX", 1},
    {"flip-y", "Disable CCFlipY", 1},
    {"flip-x-3d", "Disable CCFlipX3D", 1},
    {"flip-y-3d", "Disable CCFlipY3D", 1},
    {"grid-waves-3d", "Disable CCWaves3D", 1},
    {"grid-shaky-3d", "Disable CCShaky3D", 1},
    {"grid-lens-3d", "Disable CCLens3D", 1},
    {"grid-ripple-3d", "Disable CCRipple3D", 1},
    {"grid-liquid", "Disable CCLiquid", 1},
    {"grid-waves", "Disable CCWaves", 1},
    {"grid-twirl", "Disable CCTwirl", 1},
    {"grid-page-turn", "Disable CCPageTurn3D", 1},
    {"grid-shaky-tiles", "Disable CCShakyTiles3D", 1},
    {"grid-waves-tiles", "Disable CCWavesTiles3D", 1},
    {"fade-tiles", "Disable fade tile actions", 1},
    {"tiles-shatter", "Disable CCShatteredTiles3D", 1},
    {"tiles-shuffle", "Disable CCShuffleTiles", 1},
    {"tiles-turn-off", "Disable CCTurnOffTiles", 1},
    {"tiles-jump", "Disable CCJumpTiles3D", 1},
    {"tiles-split-rows", "Disable CCSplitRows", 1},
    {"tiles-split-cols", "Disable CCSplitCols", 1},
    {"visibility-show", "Disable CCShow", 1},
    {"visibility-hide", "Disable CCHide", 1},
    {"visibility-toggle", "Disable CCToggleVisibility", 1},
    {"place-action", "Disable CCPlace", 1},
    {"action-tween", "Disable CCActionTween", 1},
    {"progress-to", "Disable CCProgressTo", 1},
    {"progress-from-to", "Disable CCProgressFromTo", 1},
    {"cardinal-spline-to", "Disable CCCardinalSplineTo", 1},
    {"cardinal-spline-by", "Disable CCCardinalSplineBy", 1},
    {"catmull-rom-to", "Disable CCCatmullRomTo", 1},
    {"catmull-rom-by", "Disable CCCatmullRomBy", 1},
    {"orbit", "Disable CCOrbitCamera", 1},
    {"camera-follow-action", "Disable CCFollow", 1},
    {"ui-animations", "Disable Cocos visual actions", 1},
    {"area-move", "Disable Area Move", 2},
    {"level-transforms", "Disable level transforms", 2},
    {"background-motion", "Disable background motion", 2},
    {"area-rotate", "Disable Area Rotate", 2},
    {"area-scale", "Disable Area Scale", 2},
    {"area-fade", "Disable Area Fade", 2},
    {"area-tint", "Disable Area Tint", 2},
    {"keyframe", "Disable keyframe motion", 2},
    {"camera-trigger", "Disable camera triggers", 2},
    {"screen-rotation", "Disable screen rotation", 2},
    {"gradient-trigger", "Disable gradient triggers", 2},
    {"timewarp", "Disable TimeWarp triggers", 2},
    {"follow-trigger", "Disable Follow triggers", 2},
    {"advanced-follow", "Disable Advanced Follow", 2},
    {"player-freeze", "Freeze player at 0 degrees", 3},
    {"player-freeze-current", "Freeze current angle", 3},
    {"player-flip-vertical", "Flip player vertically", 3},
    {"player-flip-horizontal", "Flip player horizontally", 3},
    {"player-glow", "Disable player glow", 3},
    {"player-mode-effects-cube", "Disable cube player effects", 3},
    {"player-mode-effects-ship", "Disable ship player effects", 3},
    {"player-mode-effects-ball", "Disable ball player effects", 3},
    {"player-mode-effects-ufo", "Disable UFO player effects", 3},
    {"player-mode-effects-wave", "Disable wave player effects", 3},
    {"player-mode-effects-robot", "Disable robot player effects", 3},
    {"player-mode-effects-spider", "Disable spider player effects", 3},
    {"player-mode-effects-swing", "Disable swing player effects", 3},
    {"object-motion", "Disable object movement", 3},
    {"object-rotation", "Disable object rotation", 3},
    {"object-scale", "Disable object scaling", 3},
    {"object-opacity", "Disable object fading", 3},
    {"object-visibility", "Freeze object visibility", 3},
    {"player-cube-frame", "Disable cube frames", 3},
    {"player-ship-frame", "Disable ship frames", 3},
    {"player-ufo-frame", "Disable UFO frames", 3},
    {"player-ball-frame", "Disable ball frames", 3},
    {"player-wave-frame", "Disable wave frames", 3},
    {"player-robot-frame", "Disable robot frames", 3},
    {"player-spider-frame", "Disable spider frames", 3},
    {"player-swing-frame", "Disable swing frames", 3},
    {"player-jetpack-frame", "Disable jetpack frames", 3},
    {"player-cube-rotation", "Disable cube rotation", 3},
    {"player-ship-rotation", "Disable ship rotation", 3},
    {"player-ufo-rotation", "Disable UFO rotation", 3},
    {"player-ball-rotation", "Disable ball rotation", 3},
    {"player-wave-rotation", "Disable wave rotation", 3},
    {"player-robot-rotation", "Disable robot rotation", 3},
    {"player-spider-rotation", "Disable spider rotation", 3},
    {"player-swing-rotation", "Disable swing rotation", 3},
    {"dash-animation", "Disable dash animations", 3},
    {"player-scale", "Disable player scaling", 3},
    {"swing-fire", "Disable swing fire effects", 3},
    {"player-ghost", "Disable player ghost trail", 3},
    {"player-streak", "Disable player streak", 3},
    {"player-impact", "Disable player bumps", 3},
    {"player-rotation", "Disable all player rotations", 3},
    {"player-particles", "Disable all player particles", 3},
    {"object-destroy", "Disable destroy animations", 0},
    {"pickup-animation", "Disable pickup animations", 0},
    {"audio-triggers", "Disable level SFX/song", 0},
    {"audio-sfx", "Disable sound effects", 0},
    {"audio-music", "Disable music", 0},
    {"trigger-effects", "Disable trigger visuals", 0},
    {"visual-blackout", "Disable all supported visuals", 0},
    {"ground-transition", "Disable dual-ground intro", 0},
    {"copy-color-pulse", "Disable copy-color pulse", 0},
    {"trigger-event", "Disable Event triggers", 2},
    {"trigger-item-compare", "Disable Item Compare triggers", 2},
    {"trigger-item-edit", "Disable Item Edit triggers", 2},
    {"trigger-persistent-item", "Disable Persistent Item triggers", 2},
    {"trigger-player-control", "Disable Player Control triggers", 2},
    {"trigger-timer", "Disable Timer triggers", 2},
    {"trigger-options", "Disable Options triggers", 2},
    {"trigger-sfx-activate", "Disable SFX triggers", 2},
    {"trigger-sfx-edit", "Disable SFX Edit triggers", 2},
    {"trigger-song-activate", "Disable Song triggers", 2},
    {"trigger-song-edit", "Disable Song Edit triggers", 2},
    {"trigger-audio-active", "Disable active audio triggers", 2},
    {"trigger-audio-queue", "Disable queued audio triggers", 2},
    {"camera-offset-x", "Disable camera X offset", 2},
    {"camera-offset-y", "Disable camera Y offset", 2},
    {"camera-zoom", "Disable camera zoom triggers", 2},
    {"camera-bg-art", "Disable camera BG art", 2},
    {"camera-static", "Disable static camera position", 2},
    {"camera-group", "Disable camera group follow", 2},
    {"camera-static-exit", "Disable static camera exit", 2},
    {"move-pipeline", "Disable move action pipeline", 2},
    {"move-step", "Disable move action step", 2},
    {"transform-pipeline", "Disable transform action pipeline", 2},
    {"area-pipeline", "Disable area action pipeline", 2},
    {"background-scroll", "Disable background scroll", 2},
    {"ground-scroll", "Disable ground scroll", 2},
    {"middleground-scroll", "Disable middleground scroll", 2},
    {"particle-ground", "Disable player ground particles", 0},
    {"particle-trailing", "Disable player trailing particles", 0},
    {"particle-ship-click", "Disable ship click particles", 0},
    {"particle-vehicle-ground", "Disable vehicle ground particles", 0},
    {"particle-ufo-click", "Disable UFO click particles", 0},
    {"particle-robot-burst", "Disable robot burst particles", 0},
    {"particle-dash", "Disable player dash particles", 0},
    {"particle-swing-burst", "Disable swing burst particles", 0},
    {"particle-land", "Disable player landing particles", 0},
    {"player-death-effect", "Disable player death effect", 3},
    {"player-spawn-effect", "Disable player spawn effect", 3},
    {"player-completion", "Disable player completion effect", 3},
    {"player-spider-dash", "Disable spider dash effect", 3},
    {"player-portal-circle", "Disable portal circle effect", 3},
    {"player-dual-circle", "Disable dual portal circle", 3},
    {"player-scale-circle", "Disable scale portal circle", 3},
    {"player-colored-circle", "Disable colored portal circle", 3},
    {"ui-frames", "Disable Cocos frame actions", 1},
    {"ui-move", "Disable Cocos movement actions", 1},
    {"ui-rotation", "Disable Cocos rotation actions", 1},
    {"ui-fade", "Disable Cocos fade actions", 1},
    {"ui-scale", "Disable Cocos scale actions", 1},
    {"ui-color", "Disable Cocos color actions", 1},
    {"ui-visibility", "Disable Cocos visibility actions", 1},
    {"ui-progress", "Disable Cocos progress actions", 1},
    {"ease-rate", "Disable basic easing actions", 1},
    {"ease-sine", "Disable sine easing actions", 1},
    {"ease-exponential", "Disable exponential easing", 1},
    {"ease-bounce", "Disable bounce easing", 1},
    {"ease-elastic", "Disable elastic easing", 1},
    {"ease-back", "Disable back easing", 1},
    {"wrapper-sequence", "Disable CCSequence child visuals", 1},
    {"wrapper-spawn", "Disable CCSpawn child visuals", 1},
    {"wrapper-repeat", "Disable CCRepeat child visuals", 1},
    {"wrapper-repeat-forever", "Disable CCRepeatForever child visuals", 1},
    {"wrapper-delay", "Disable CCDelayTime child visuals", 1},
    {"wrapper-speed", "Disable CCSpeed child visuals", 1},
    {"fade-tiles-bl", "Disable bottom-left tile fade", 1},
    {"fade-tiles-down", "Disable downward tile fade", 1},
    {"fade-tiles-up", "Disable upward tile fade", 1},
    {"player-regular-streak", "Disable regular player streak", 3},
    {"player-ship-streak", "Disable ship streak", 3},
    {"player-wave-trail", "Disable wave player trail", 3},
    {"hitbox-trail", "Disable player hitbox trail", 3},
    {"player-follow-trigger", "Disable player follow triggers", 2},
    {"object-follow-trigger", "Disable object follow triggers", 2},
    {"particle-trigger-1", "Disable particle trigger ID 1", 0},
    {"particle-trigger-2", "Disable particle trigger ID 2", 0},
    {"particle-trigger-3", "Disable particle trigger ID 3", 0},
    {"particle-trigger-4", "Disable particle trigger ID 4", 0},
    {"particle-trigger-5", "Disable particle trigger ID 5", 0},
    {"particle-trigger-6", "Disable particle trigger ID 6", 0},
    {"particle-trigger-7", "Disable particle trigger ID 7", 0},
    {"particle-trigger-8", "Disable particle trigger ID 8", 0},
    {"particle-trigger-9", "Disable particle trigger ID 9", 0},
    {"particle-trigger-10", "Disable particle trigger ID 10", 0},
    {"particle-trigger-11", "Disable particle trigger ID 11", 0},
    {"particle-trigger-12", "Disable particle trigger ID 12", 0},
    {"particle-trigger-13", "Disable particle trigger ID 13", 0},
    {"particle-trigger-14", "Disable particle trigger ID 14", 0},
    {"particle-trigger-15", "Disable particle trigger ID 15", 0},
    {"particle-trigger-16", "Disable particle trigger ID 16", 0},
    {"particle-trigger-17", "Disable particle trigger ID 17", 0},
    {"particle-trigger-18", "Disable particle trigger ID 18", 0},
    {"particle-trigger-19", "Disable particle trigger ID 19", 0},
    {"particle-trigger-20", "Disable particle trigger ID 20", 0},
    {"background-scroll-x", "Freeze background horizontal scroll", 2},
    {"background-scroll-y", "Freeze background vertical scroll", 2},
    {"ground-scroll-x", "Freeze ground horizontal scroll", 2},
    {"ground-scroll-y", "Freeze ground vertical scroll", 2},
    {"middleground-scroll-x", "Freeze middleground horizontal scroll", 2},
    {"middleground-scroll-y", "Freeze middleground vertical scroll", 2},
    {"object-motion-x", "Freeze level object X motion", 2},
    {"object-motion-y", "Freeze level object Y motion", 2},
    {"object-scale-x", "Freeze level object X scale", 2},
    {"object-scale-y", "Freeze level object Y scale", 2},
    {"object-color-red", "Freeze level object red channel", 2},
    {"object-color-green", "Freeze level object green channel", 2},
    {"object-color-blue", "Freeze level object blue channel", 2},
    {"object-flip-x", "Freeze level object horizontal flip", 2},
    {"object-flip-y", "Freeze level object vertical flip", 2},
    {"background-freeze-visibility", "Freeze background visibility", 2},
    {"ground-freeze-visibility", "Freeze ground visibility", 2},
    {"middleground-freeze-visibility", "Freeze middleground visibility", 2},
    {"background-rotation", "Freeze background rotation", 2},
    {"ground-rotation", "Freeze ground rotation", 2},
    {"p1-freeze-zero", "P1: Freeze angle at zero", 3},
    {"p2-freeze-zero", "P2: Freeze angle at zero", 3},
    {"p1-freeze-angle", "P1: Freeze current angle", 3},
    {"p2-freeze-angle", "P2: Freeze current angle", 3},
    {"p1-flip-v", "P1: Flip vertically", 3},
    {"p2-flip-v", "P2: Flip vertically", 3},
    {"p1-flip-h", "P1: Flip horizontally", 3},
    {"p2-flip-h", "P2: Flip horizontally", 3},
    {"p1-glow", "P1: Disable glow", 3},
    {"p2-glow", "P2: Disable glow", 3},
    {"p1-mode-fx", "P1: Disable gamemode effects", 3},
    {"p2-mode-fx", "P2: Disable gamemode effects", 3},
    {"p1-frame", "P1: Disable frame animation", 3},
    {"p2-frame", "P2: Disable frame animation", 3},
    {"p1-rotation", "P1: Disable rotation", 3},
    {"p2-rotation", "P2: Disable rotation", 3},
    {"p1-particles", "P1: Disable particles", 3},
    {"p2-particles", "P2: Disable particles", 3},
    {"p1-trails", "P1: Disable trails", 3},
    {"p2-trails", "P2: Disable trails", 3},
    {"p1-scale", "P1: Disable scaling", 3},
    {"p2-scale", "P2: Disable scaling", 3},
    {"p1-dash", "P1: Disable dash animation", 3},
    {"p2-dash", "P2: Disable dash animation", 3},
    {"p1-swing-fire", "P1: Disable swing fire", 3},
    {"p2-swing-fire", "P2: Disable swing fire", 3},
    {"p1-ghost", "P1: Disable ghost trail", 3},
    {"p2-ghost", "P2: Disable ghost trail", 3},
    {"p1-streak", "P1: Disable player streak", 3},
    {"p2-streak", "P2: Disable player streak", 3},
    {"p1-impact", "P1: Disable impact effect", 3},
    {"p2-impact", "P2: Disable impact effect", 3},
    {"p1-death", "P1: Disable death effect", 3},
    {"p2-death", "P2: Disable death effect", 3},
    {"p1-spawn", "P1: Disable spawn effect", 3},
    {"p2-spawn", "P2: Disable spawn effect", 3},
    {"p1-completion", "P1: Disable completion effect", 3},
    {"p2-completion", "P2: Disable completion effect", 3},
    {"p1-portal", "P1: Disable portal circles", 3},
    {"p2-portal", "P2: Disable portal circles", 3},
    {"player-disable-all-fx", "Disable all player visual effects", 3},
};

static bool isVisualBlackoutOption(char const* key) {
    if (!key || std::strcmp(key, "visual-blackout") == 0 || std::strcmp(key, "triggers") == 0) {
        return false;
    }
    static std::unordered_set<std::string> const visualKeys = [] {
        static char const* levelVisualKeys[] = {
        "area-move", "level-transforms", "background-motion", "area-rotate",
        "area-scale", "area-fade", "area-tint", "keyframe", "move-pipeline",
        "move-step", "transform-pipeline", "area-pipeline",
        "camera-trigger", "screen-rotation", "gradient-trigger", "camera-offset-x",
        "camera-offset-y", "camera-zoom", "camera-bg-art", "camera-static",
        "camera-group", "camera-static-exit", "background-scroll", "ground-scroll",
        "middleground-scroll", "background-scroll-x", "background-scroll-y",
        "ground-scroll-x", "ground-scroll-y", "middleground-scroll-x",
        "middleground-scroll-y", "object-motion-x", "object-motion-y",
        "object-scale-x", "object-scale-y", "object-color-red", "object-color-green",
        "object-color-blue", "object-flip-x", "object-flip-y",
        "background-freeze-visibility", "ground-freeze-visibility",
        "middleground-freeze-visibility", "background-rotation", "ground-rotation"
        };
        static char const* playerVisualKeys[] = {
        "player-glow", "player-cube-frame", "player-ship-frame", "player-ufo-frame",
        "player-ball-frame", "player-wave-frame", "player-robot-frame", "player-spider-frame",
        "player-swing-frame", "player-jetpack-frame", "player-cube-rotation",
        "player-ship-rotation", "player-ufo-rotation", "player-ball-rotation",
        "player-wave-rotation", "player-robot-rotation", "player-spider-rotation",
        "player-swing-rotation", "dash-animation", "player-scale", "swing-fire",
        "player-ghost", "player-streak", "player-impact", "player-rotation", "player-particles",
        "player-death-effect", "player-spawn-effect", "player-completion", "player-spider-dash",
        "player-portal-circle", "player-dual-circle", "player-scale-circle", "player-colored-circle",
        "player-regular-streak", "player-ship-streak", "player-wave-trail", "hitbox-trail",
        "player-mode-effects-cube", "player-mode-effects-ship", "player-mode-effects-ball",
        "player-mode-effects-ufo", "player-mode-effects-wave", "player-mode-effects-robot",
        "player-mode-effects-spider", "player-mode-effects-swing"
        };
        std::unordered_set<std::string> result;
        for (auto const& option : OPTIONS) {
            if (option.tab == 0 && std::strcmp(option.key, "triggers") != 0) {
                result.emplace(option.key);
            } else if (option.tab == 1) {
                result.emplace(option.key);
            } else if (option.tab == 2 && std::any_of(std::begin(levelVisualKeys), std::end(levelVisualKeys),
                       [&option](char const* candidate) { return std::strcmp(option.key, candidate) == 0; })) {
                result.emplace(option.key);
            } else if (option.tab == 3 && std::any_of(std::begin(playerVisualKeys), std::end(playerVisualKeys),
                       [&option](char const* candidate) { return std::strcmp(option.key, candidate) == 0; })) {
                result.emplace(option.key);
            } else if (option.tab == 3 &&
                       (std::strncmp(option.key, "p1-", 3) == 0 ||
                        std::strncmp(option.key, "p2-", 3) == 0 ||
                        std::strcmp(option.key, "player-disable-all-fx") == 0)) {
                result.emplace(option.key);
            }
        }
        return result;
    }();
    return visualKeys.contains(key);
}

static std::map<std::string, bool, std::less<>> g_flagCache;

static void setFlag(std::string const& key, bool value) {
    Mod::get()->setSavedValue<bool>(key, value);
    g_flagCache.clear();
}

static bool potato() { return Mod::get()->getSavedValue<bool>("ui-potato", false); }

static bool readOff(char const* key);
static bool off(char const* key) {
    auto const found = g_flagCache.find(std::string_view(key));
    if (found != g_flagCache.end()) return found->second;
    bool const value = readOff(key);
    g_flagCache.emplace(key, value);
    return value;
}

static bool readOff(char const* key) {
    // Full-screen flashes can freeze on screen when the game is paused.
    bool defaultOff = std::strcmp(key, "flash") == 0;
    if (std::strcmp(key, "visual-blackout") == 0) {
        return Mod::get()->getSavedValue<bool>("visual-blackout", false);
    }
    if (Mod::get()->getSavedValue<bool>("visual-blackout", false) &&
        isVisualBlackoutOption(key)) return true;
    return Mod::get()->getSavedValue<bool>(key, defaultOff);
}

static void materializeVisualBlackout() {
    if (!Mod::get()->getSavedValue<bool>("visual-blackout", false)) return;
    for (auto const& option : OPTIONS) {
        if (isVisualBlackoutOption(option.key)) setFlag(option.key, true);
    }
    setFlag("visual-blackout", false);
}

static bool useIndonesian() {
    return Mod::get()->getSavedValue<bool>("ui-language-id", false);
}

static bool customPhysicsEnabled() {
    return Mod::get()->getSavedValue<bool>("physics-enabled", true);
}

static bool conflictModLoaded() {
    return Loader::get()->isModLoaded("peony.silicate");
}

static bool customPhysicsAllowed() {
    bool const safeMode = Mod::get()->getSavedValue<bool>("physics-safe-mode", true);
    return customPhysicsEnabled() && !(safeMode && conflictModLoaded());
}

// ===== Auto Physics: nilai physics berubah sendiri sesuai persen level =====
struct AutoPhysicsConfig {
    bool loaded = false;
    bool enabled = false;
    int param = 0; // 0 = jump, 1 = speed, 2 = gravity
    double start = 80.0;
    std::vector<std::pair<float, double>> steps; // {persen, nilai}, urut naik
};

static AutoPhysicsConfig g_autoPhysics;

static bool parseAutoNumber(std::string const& text, double& out) {
    char* end = nullptr;
    double const value = std::strtod(text.c_str(), &end);
    if (end == text.c_str()) return false;
    while (*end == ' ') ++end;
    if (*end != '\0' || !std::isfinite(value) || value < 0.0 || value > 1000.0) return false;
    out = value;
    return true;
}

// format: "67:123" atau beberapa tahap "30:100, 67:123"
static bool parseAutoSteps(std::string const& text, std::vector<std::pair<float, double>>& out) {
    out.clear();
    size_t from = 0;
    while (from <= text.size()) {
        size_t to = text.find(',', from);
        if (to == std::string::npos) to = text.size();
        std::string const item = text.substr(from, to - from);
        size_t const colon = item.find(':');
        double percent = 0.0, value = 0.0;
        if (colon == std::string::npos ||
            !parseAutoNumber(item.substr(0, colon), percent) ||
            !parseAutoNumber(item.substr(colon + 1), value) || percent > 100.0) return false;
        out.push_back({static_cast<float>(percent), value});
        from = to + 1;
    }
    std::sort(out.begin(), out.end(), [](auto const& a, auto const& b) { return a.first < b.first; });
    return !out.empty();
}

static void loadAutoPhysics() {
    auto& c = g_autoPhysics;
    c.loaded = true;
    c.enabled = Mod::get()->getSavedValue<bool>("auto-physics-enabled", false);
    c.param = std::clamp(static_cast<int>(Mod::get()->getSavedValue<int>("auto-physics-param", 0)), 0, 2);
    if (!parseAutoNumber(Mod::get()->getSavedValue<std::string>("auto-physics-start", "80"), c.start))
        c.enabled = false;
    if (!parseAutoSteps(Mod::get()->getSavedValue<std::string>("auto-physics-steps", "67:123"), c.steps))
        c.enabled = false;
}

// dipakai menggantikan nilai physics biasa; nilai yang tersimpan tidak diubah,
// jadi mati/restart otomatis balik ke nilai awal
static double autoPhysicsValue(int param, double normal) {
    if (!g_autoPhysics.loaded) loadAutoPhysics();
    auto const& c = g_autoPhysics;
    if (!c.enabled || c.param != param) return normal;
    auto layer = PlayLayer::get();
    if (!layer || !layer->m_level || layer->m_level->isPlatformer()) return normal;
    float const percent = layer->getCurrentPercent();
    double value = c.start;
    for (auto const& step : c.steps) {
        if (percent < step.first) break;
        value = step.second;
    }
    return value;
}

static bool gdPhysicsEnabled() {
    return Mod::get()->getSavedValue<bool>("gd-physics-enabled", false);
}

static bool gdPhysicsAllowed() {
    bool const safeMode = Mod::get()->getSavedValue<bool>("physics-safe-mode", true);
    return gdPhysicsEnabled() && !(safeMode && conflictModLoaded());
}

static void setOptionTab(int tab, bool disabled) {
    materializeVisualBlackout();
    for (auto const& option : OPTIONS) {
        if (option.tab == tab && std::strcmp(option.key, "visual-blackout") != 0) {
            setFlag(option.key, disabled);
        }
    }
}

static void setVisualBlackout(bool disabled) {
    setFlag("visual-blackout", disabled);
}

static void applyPhysicsPreset(int preset) {
    preset = std::clamp(preset, 0, 5);
    double speed = 1.0, jump = 100.0, yAmount = 12.0, gravity = 1.0;
    bool backJump = false, breakY = false;
    switch (preset) {
        case 1: speed = .65; jump = 55.0; gravity = .8; break;
        case 2: speed = 1.5; jump = 75.0; gravity = 1.1; break;
        case 3: speed = 2.0; jump = 100.0; gravity = 1.45; break;
        case 4: speed = 1.0; jump = 45.0; gravity = .9; yAmount = 35.0; backJump = true; breakY = true; break;
        case 5: setFlag("physics-enabled", false); return;
        default: break;
    }
    setFlag("physics-enabled", true);
    Mod::get()->setSavedValue<double>("physics-speed", speed);
    Mod::get()->setSavedValue<double>("physics-jump", jump);
    Mod::get()->setSavedValue<double>("physics-gravity", gravity);
    Mod::get()->setSavedValue<double>("physics-y-amount", yAmount);
    setFlag("physics-back-jump", backJump);
    setFlag("physics-y-break", breakY);
    Mod::get()->setSavedValue<int>("physics-target", 2);
    Mod::get()->setSavedValue<int>("physics-y-mode", 0);
    Mod::get()->setSavedValue<int>("physics-preset", preset);
    auto compact = [](double value) {
        std::string text = std::to_string(value);
        while (!text.empty() && text.back() == '0') text.pop_back();
        if (!text.empty() && text.back() == '.') text.pop_back();
        return text;
    };
    Mod::get()->setSavedValue<std::string>("physics-speed-text", compact(speed));
    Mod::get()->setSavedValue<std::string>("physics-jump-text", compact(jump));
    Mod::get()->setSavedValue<std::string>("physics-gravity-text", compact(gravity));
    Mod::get()->setSavedValue<std::string>("physics-y-amount-text", compact(yAmount));
}

static int playerTargetMode(char const* key) {
    int const value = Mod::get()->getSavedValue<int>(key, 2);
    return value >= 0 && value <= 2 ? value : 2;
}

static char const* playerTargetName(int value, bool indonesian) {
    if (indonesian) {
        if (value == 0) return "P1";
        if (value == 1) return "P2";
        return "Keduanya";
    }
    if (value == 0) return "P1";
    if (value == 1) return "P2";
    return "Both";
}

static bool playerTargetMatches(PlayerObject* player, char const* key) {
    auto const playLayer = PlayLayer::get();
    auto const layer = playLayer ? static_cast<GJBaseGameLayer*>(playLayer) : GJBaseGameLayer::get();
    if (!player || !layer) return false;
    int const target = playerTargetMode(key);
    if (player == layer->m_player1) return target != 1;
    if (player == layer->m_player2) return target != 0;
    return false;
}

enum class PlayerMotionMode { Spin, Rotate };

struct PlayerMotionRuntime {
    bool active = false;
    bool infinite = false;
    PlayerMotionMode mode = PlayerMotionMode::Spin;
    int target = 2;
    int speed = 3;
    float duration = 5.f;
    float angle = 90.f;
    std::chrono::steady_clock::time_point started{};
    std::unordered_map<PlayerObject*, float> startAngles;
};

static PlayerMotionRuntime g_playerMotion;

static bool playerMatchesMotionTarget(PlayerObject* player, int target) {
    auto const layer = GJBaseGameLayer::get();
    if (!player || !layer) return false;
    if (player == layer->m_player1) return target != 1;
    if (player == layer->m_player2) return target != 0;
    return false;
}

static void stopPlayerMotion() {
    g_playerMotion.active = false;
    g_playerMotion.infinite = false;
    g_playerMotion.startAngles.clear();
}

static bool startPlayerMotion(PlayerMotionMode mode, int target, int speed,
                              float duration, float angle, bool infinite = false) {
    auto const layer = GJBaseGameLayer::get();
    if (!layer || target < 0 || target > 2 ||
        (!infinite && (!std::isfinite(duration) || duration < .1f || duration > 3600.f)) ||
        !std::isfinite(angle) || std::abs(angle) > 360000.f) {
        return false;
    }

    PlayerObject* players[] = {layer->m_player1, layer->m_player2};
    bool found = false;
    for (int i = 0; i < 2; ++i) {
        auto player = players[i];
        if (!player || !playerMatchesMotionTarget(player, target)) continue;
        if (i == 1 && player == players[0]) continue;
        found = true;
    }
    if (!found) return false;

    g_playerMotion.active = true;
    g_playerMotion.infinite = infinite;
    g_playerMotion.mode = mode;
    g_playerMotion.target = target;
    g_playerMotion.speed = std::clamp(speed, 1, 10);
    g_playerMotion.duration = duration;
    g_playerMotion.angle = angle;
    g_playerMotion.started = std::chrono::steady_clock::now();
    g_playerMotion.startAngles.clear();
    for (auto player : players) {
        if (player && playerMatchesMotionTarget(player, target)) {
            g_playerMotion.startAngles.try_emplace(player, player->getRotation());
        }
    }
    return true;
}

static bool playerMotionRotation(PlayerObject* player, float& rotation) {
    if (!g_playerMotion.active || !player) return false;
    auto const now = std::chrono::steady_clock::now();
    float const elapsed = std::chrono::duration<float>(now - g_playerMotion.started).count();
    if (!g_playerMotion.infinite && elapsed >= g_playerMotion.duration) {
        stopPlayerMotion();
        return false;
    }
    if (!playerMatchesMotionTarget(player, g_playerMotion.target)) return false;

    auto it = g_playerMotion.startAngles.find(player);
    if (it == g_playerMotion.startAngles.end()) {
        float base = player->getRotation();
        if (g_playerMotion.mode == PlayerMotionMode::Spin) {
            base -= elapsed * static_cast<float>(g_playerMotion.speed) * 360.f;
        }
        it = g_playerMotion.startAngles.emplace(player, base).first;
    }
    if (g_playerMotion.mode == PlayerMotionMode::Spin) {
        rotation = it->second + elapsed * static_cast<float>(g_playerMotion.speed) * 360.f;
    } else {
        rotation = g_playerMotion.angle;
    }
    return true;
}

static bool plausibleObjectPointer(void const* pointer) {
    auto address = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(pointer));
#ifdef GEODE_IS_ANDROID64
    address &= 0x00FFFFFFFFFFFFFFull; // buang tag pointer Android
#endif
    return pointer && address >= 0x10000 && address <= 0x00007FFFFFFFFFFF &&
        address % alignof(void*) == 0;
}

static std::string localizedText(char const* source, bool indonesian) {
    std::string value = source ? source : "";
    if (!indonesian) return value;
    if (value == "Effects") return "Efek";
    if (value == "Player") return "Player";
    if (value == "Info") return "Info";
    if (value == "Disable all") return "Matikan semua";
    if (value == "Enable all") return "Aktifkan semua";
    if (value == "Disable Cocos visual actions") return "Matikan animasi visual Cocos";
    if (value == "Global Cocos toggle suppresses visual updates; wrapper timing and callbacks keep running.") {
        return "Toggle Cocos global mematikan visual; timing dan callback tetap berjalan.";
    }
    if (value == "Language: English") return "Bahasa: English";
    if (value == "Language: Indonesian") return "Bahasa: Indonesia";
    if (value == "Flip player vertically") return "Balik player vertikal";
    if (value == "Flip player horizontally") return "Balik player horizontal";
    if (value == "Disable cube player effects") return "Matikan efek player cube";
    if (value == "Disable ship player effects") return "Matikan efek player ship";
    if (value == "Disable ball player effects") return "Matikan efek player ball";
    if (value == "Disable UFO player effects") return "Matikan efek player UFO";
    if (value == "Disable wave player effects") return "Matikan efek player wave";
    if (value == "Disable robot player effects") return "Matikan efek player robot";
    if (value == "Disable spider player effects") return "Matikan efek player spider";
    if (value == "Disable swing player effects") return "Matikan efek player swing";
    if (value == "Back") return "Kembali";
    if (value == "Close") return "Tutup";
    if (value.rfind("Disable ", 0) == 0) value.replace(0, 8, "Matikan ");
    else if (value.rfind("Freeze ", 0) == 0) value.replace(0, 7, "Bekukan ");
    struct Word { char const* from; char const* to; };
    static Word const words[] = {
        {"all ", "semua "}, {"object", "objek"}, {"rotation", "rotasi"},
        {"movement", "gerak"}, {"actions", "aksi"}, {"action", "aksi"},
        {"triggers", "trigger"}, {"particles", "partikel"}, {"particle", "partikel"},
        {"animations", "animasi"}, {"animation", "animasi"}, {"frames", "frame"},
        {"color changes", "perubahan warna"}, {"color", "warna"}, {"camera", "kamera"},
        {"background", "background"}, {"ground", "ground"}, {"fade", "fade"},
        {"player", "player"}, {"effects", "efek"}, {"effect", "efek"},
        {"trail", "trail"}, {"trails", "trail"}, {"movement", "gerak"}
    };
    for (auto const& word : words) {
        std::string from = word.from;
        std::string to = word.to;
        for (std::size_t at = 0; (at = value.find(from, at)) != std::string::npos; at += to.size()) {
            value.replace(at, from.size(), to);
        }
    }
    return value;
}

static std::string localizedText(char const* source) {
    return localizedText(source, useIndonesian());
}

static bool plausibleNodePointer(cocos2d::CCNode const* node) {
    // Some game/third-party node teardown paths can leave a sentinel parent value.
    // Reject it before RTTI or a virtual call dereferences that pointer.
    return plausibleObjectPointer(node);
}

static std::unordered_set<cocos2d::CCNode*> g_customMenuNodes;

static void registerCustomMenuTree(cocos2d::CCNode* node) {
    if (!plausibleNodePointer(node)) return;
    g_customMenuNodes.insert(node);
    // potato mode: tombol tidak membesar saat ditekan
    if (auto item = potato() ? typeinfo_cast<CCMenuItemSpriteExtra*>(node) : nullptr) item->m_scaleMultiplier = 1.f;
    auto children = node->getChildren();
    if (!children) return;
    for (unsigned int i = 0; i < children->count(); ++i) {
        registerCustomMenuTree(static_cast<cocos2d::CCNode*>(children->objectAtIndex(i)));
    }
}

static void unregisterCustomMenuTree(cocos2d::CCNode* node) {
    if (!plausibleNodePointer(node)) return;
    auto children = node->getChildren();
    if (children) {
        for (unsigned int i = 0; i < children->count(); ++i) {
            unregisterCustomMenuTree(static_cast<cocos2d::CCNode*>(children->objectAtIndex(i)));
        }
    }
    g_customMenuNodes.erase(node);
}

static bool isCustomMenuNode(cocos2d::CCNode* node) {
    // Jangan telusuri getParent(): sebagian node punya pointer parent sampah.
    return node && g_customMenuNodes.contains(node);
}

static void openEditorPopup();
static void openPlayerTargetPopup();
static void openPlayerMotionPopup();
static void openPlayerPhysicsPopup();
static void openGDPhysicsPopup();
static void openGDLivePopup();
static void openSearchPopup();
static void openControlPresetsPopup();

static thread_local unsigned int g_visualActionSuppressionDepth = 0;
static thread_local unsigned int g_loopActionDepth = 0;

class ScopedVisualActionSuppression {
    bool m_active;
public:
    explicit ScopedVisualActionSuppression(bool active) : m_active(active) {
        if (m_active) ++g_visualActionSuppressionDepth;
    }
    ~ScopedVisualActionSuppression() {
        if (m_active) --g_visualActionSuppressionDepth;
    }
};

static bool suppressChildVisualActions(cocos2d::CCNode* target, char const* option) {
    return !isCustomMenuNode(target) && (off("ui-animations") || off(option));
}

static bool shouldRunVisualAction(cocos2d::CCNode* target, bool categoryEnabled,
                                  char const* uiCategory = nullptr) {
    if (isCustomMenuNode(target)) return true;
    if (g_visualActionSuppressionDepth > 0) return false;
    // Keep this check local to the action category. Walking arbitrary parent
    // chains here can encounter stale nodes from other render hooks/mods.
    return categoryEnabled && !off("ui-animations") &&
        (!uiCategory || !off(uiCategory));
}

static std::unordered_map<cocos2d::CCNode*, cocos2d::CCPoint> g_objectPositions;
static std::unordered_map<cocos2d::CCNode*, cocos2d::CCPoint> g_backgroundPositions;
static std::unordered_map<cocos2d::CCNode*, bool> g_backgroundVisibility;
static std::unordered_map<cocos2d::CCNode*, float> g_backgroundRotations;

static bool frozenObjectPosition(cocos2d::CCNode* node, cocos2d::CCPoint& position) {
    if (!typeinfo_cast<GameObject*>(node) || typeinfo_cast<PlayerObject*>(node)) return false;
    auto it = g_objectPositions.find(node);
    if (it == g_objectPositions.end()) return false;
    bool const freezeX = off("object-motion") || off("object-motion-x");
    bool const freezeY = off("object-motion") || off("object-motion-y");
    if (!freezeX && !freezeY) return false;
    position = node->getPosition();
    if (freezeX) position.x = it->second.x;
    if (freezeY) position.y = it->second.y;
    return true;
}

static bool isBackgroundLayerNode(cocos2d::CCNode* node) {
    auto layer = GJBaseGameLayer::get();
    return layer && (node == layer->m_background || node == layer->m_groundLayer ||
        node == layer->m_groundLayer2 || node == layer->m_middleground);
}

static bool frozenBackgroundPosition(cocos2d::CCNode* node, cocos2d::CCPoint& position) {
    if (!isBackgroundLayerNode(node)) return false;
    auto layer = GJBaseGameLayer::get();
    bool background = false;
    bool ground = false;
    bool middleground = false;
    if (layer) {
        background = node == layer->m_background;
        ground = node == layer->m_groundLayer || node == layer->m_groundLayer2;
        middleground = node == layer->m_middleground;
    }
    auto [it, inserted] = g_backgroundPositions.try_emplace(node, node->getPosition());
    (void)inserted;
    bool const allAxes = off("background-motion") ||
        (background && off("background-scroll")) ||
        (ground && off("ground-scroll")) ||
        (middleground && off("middleground-scroll"));
    bool const freezeX = allAxes ||
        (background && off("background-scroll-x")) ||
        (ground && off("ground-scroll-x")) ||
        (middleground && off("middleground-scroll-x"));
    bool const freezeY = allAxes ||
        (background && off("background-scroll-y")) ||
        (ground && off("ground-scroll-y")) ||
        (middleground && off("middleground-scroll-y"));
    if (!freezeX && !freezeY) return false;
    position = node->getPosition();
    if (freezeX) position.x = it->second.x;
    if (freezeY) position.y = it->second.y;
    return true;
}

static bool frozenBackgroundVisibility(cocos2d::CCNode* node, bool& visible) {
    if (!isBackgroundLayerNode(node)) return false;
    auto layer = GJBaseGameLayer::get();
    char const* key = node == layer->m_background ? "background-freeze-visibility" :
        (node == layer->m_middleground ? "middleground-freeze-visibility" : "ground-freeze-visibility");
    if (!off(key)) return false;
    auto [it, inserted] = g_backgroundVisibility.try_emplace(node, node->isVisible());
    (void)inserted;
    visible = it->second;
    return true;
}

static bool frozenBackgroundRotation(cocos2d::CCNode* node, float& rotation) {
    if (!isBackgroundLayerNode(node)) return false;
    auto layer = GJBaseGameLayer::get();
    char const* key = node == layer->m_background ? "background-rotation" :
        (node == layer->m_middleground ? nullptr : "ground-rotation");
    if (!key || !off(key)) return false;
    auto [it, inserted] = g_backgroundRotations.try_emplace(node, node->getRotation());
    (void)inserted;
    rotation = it->second;
    return true;
}

static char const* playerModeEffectOption(PlayerObject const* player) {
    if (!player) return nullptr;
    if (player->m_isShip) return "player-mode-effects-ship";
    if (player->m_isBall) return "player-mode-effects-ball";
    if (player->m_isBird) return "player-mode-effects-ufo";
    if (player->m_isDart) return "player-mode-effects-wave";
    if (player->m_isRobot) return "player-mode-effects-robot";
    if (player->m_isSpider) return "player-mode-effects-spider";
    if (player->m_isSwing) return "player-mode-effects-swing";
    return "player-mode-effects-cube";
}

static bool playerTargetOptionOff(PlayerObject const* player,
                                  char const* p1Key, char const* p2Key) {
    auto layer = GJBaseGameLayer::get();
    if (!player || !layer) return false;
    if (player == layer->m_player1) return off(p1Key);
    if (player == layer->m_player2) return off(p2Key);
    return false;
}

static bool playerAllVisualsOff() {
    return off("player-disable-all-fx");
}

static bool playerModeEffectsOff(PlayerObject const* player) {
    auto const key = playerModeEffectOption(player);
    return playerAllVisualsOff() || (key && off(key)) ||
        playerTargetOptionOff(player, "p1-mode-fx", "p2-mode-fx");
}

static bool playerParticleOff(cocos2d::CCParticleSystemQuad* particle, bool* playerOwned = nullptr) {
    if (playerOwned) *playerOwned = false;
    auto layer = GJBaseGameLayer::get();
    if (!layer || !particle) return false;
    PlayerObject* players[] = {layer->m_player1, layer->m_player2};
    for (auto player : players) {
        if (!player) continue;
        bool const modeOff = playerModeEffectsOff(player);
        bool const playerParticlesOff = playerAllVisualsOff() || off("player-particles") ||
            playerTargetOptionOff(player, "p1-particles", "p2-particles");
        if (particle == player->m_playerGroundParticles) { if (playerOwned) *playerOwned = true; return modeOff || playerParticlesOff || off("particle-ground"); }
        if (particle == player->m_trailingParticles) { if (playerOwned) *playerOwned = true; return modeOff || playerParticlesOff || playerTargetOptionOff(player, "p1-trails", "p2-trails") || off("particle-trailing"); }
        if (particle == player->m_shipClickParticles) { if (playerOwned) *playerOwned = true; return modeOff || playerParticlesOff || off("particle-ship-click"); }
        if (particle == player->m_vehicleGroundParticles) { if (playerOwned) *playerOwned = true; return modeOff || playerParticlesOff || off("particle-vehicle-ground"); }
        if (particle == player->m_ufoClickParticles) { if (playerOwned) *playerOwned = true; return modeOff || playerParticlesOff || off("particle-ufo-click"); }
        if (particle == player->m_robotBurstParticles) { if (playerOwned) *playerOwned = true; return modeOff || playerParticlesOff || off("particle-robot-burst"); }
        if (particle == player->m_dashParticles) { if (playerOwned) *playerOwned = true; return modeOff || playerParticlesOff || playerTargetOptionOff(player, "p1-dash", "p2-dash") || off("particle-dash"); }
        if (particle == player->m_swingBurstParticles1 || particle == player->m_swingBurstParticles2) {
            if (playerOwned) *playerOwned = true;
            return modeOff || playerParticlesOff || off("particle-swing-burst");
        }
        if (particle == player->m_landParticles0 || particle == player->m_landParticles1) {
            if (playerOwned) *playerOwned = true;
            return modeOff || playerParticlesOff || off("particle-land");
        }
    }
    return false;
}

static void setPopupTreeOpacity(CCNode* node, GLubyte opacity);

#include <chrono>

// ===== Tema kaca & Frosted Glass Engine =====
struct UiTheme { char const* name; ccColor3B bg, side, surface, accent, accent2, text, muted; };

static UiTheme const THEMES[] = {
    {"Aurora",   {14, 17, 29}, {9, 12, 22}, {28, 34, 54}, {94, 234, 212},  {129, 140, 248}, {242, 246, 255}, {145, 155, 185}},
    {"Violet",   {38, 28, 54}, {26, 18, 38}, {58, 44, 80}, {178, 144, 235}, {126, 102, 204}, {244, 240, 250}, {165, 154, 186}},
    {"Graphite", {20, 22, 27}, {13, 15, 19}, {38, 41, 49}, {255, 145, 55},  {255, 196, 80},  {244, 244, 242}, {150, 154, 164}},
    {"Sakura",   {32, 18, 29}, {22, 11, 20}, {52, 31, 47}, {255, 122, 172}, {190, 130, 255}, {255, 242, 248}, {188, 152, 170}},
};

static UiTheme g_theme = THEMES[0];
static float g_opacity = 1.f;

// dipilih otomatis: tiap platform punya binary sendiri
#ifdef GEODE_IS_MOBILE
static constexpr bool kMobile = true;
#else
static constexpr bool kMobile = false;
#endif


// true = frosted glass (blur sekali saat dibuka), false = transparan tanpa blur
static bool frostedEnabled() {
    return !potato() && Mod::get()->getSavedValue<bool>("ui-frosted", true);
}

static GLubyte faded(int alpha) { return static_cast<GLubyte>(std::clamp(static_cast<int>(alpha * g_opacity), 0, 255)); }

static int packColor(ccColor3B c) { return (c.r << 16) | (c.g << 8) | c.b; }
static ccColor3B unpackColor(int v) {
    return {static_cast<GLubyte>((v >> 16) & 255), static_cast<GLubyte>((v >> 8) & 255), static_cast<GLubyte>(v & 255)};
}

static ccColor3B hsvToRgb(float h, float s, float v) {
    h = std::fmod(std::max(0.f, h), 360.f);
    s = std::clamp(s, 0.f, 100.f) / 100.f;
    v = std::clamp(v, 0.f, 100.f) / 100.f;
    float const c = v * s;
    float const x = c * (1.f - std::abs(std::fmod(h / 60.f, 2.f) - 1.f));
    float const m = v - c;
    float r = 0.f, g = 0.f, b = 0.f;
    if (h < 60.f)       { r = c; g = x; }
    else if (h < 120.f) { r = x; g = c; }
    else if (h < 180.f) { g = c; b = x; }
    else if (h < 240.f) { g = x; b = c; }
    else if (h < 300.f) { r = x; b = c; }
    else                { r = c; b = x; }
    return {
        static_cast<GLubyte>(std::round((r + m) * 255.f)),
        static_cast<GLubyte>(std::round((g + m) * 255.f)),
        static_cast<GLubyte>(std::round((b + m) * 255.f))
    };
}

static void rgbToHsv(ccColor3B col, float& h, float& s, float& v) {
    float const r = col.r / 255.f;
    float const g = col.g / 255.f;
    float const b = col.b / 255.f;
    float const mx = std::max({r, g, b});
    float const mn = std::min({r, g, b});
    float const d = mx - mn;
    v = mx * 100.f;
    s = mx > 0.f ? (d / mx) * 100.f : 0.f;
    if (d <= 1e-5f) {
        h = 0.f;
        return;
    }
    if (mx == r)      h = 60.f * std::fmod((g - b) / d, 6.f);
    else if (mx == g) h = 60.f * ((b - r) / d + 2.f);
    else              h = 60.f * ((r - g) / d + 4.f);
    if (h < 0.f) h += 360.f;
}

static std::string colorToHex(ccColor3B c) {
    return fmt::format("{:02X}{:02X}{:02X}", c.r, c.g, c.b);
}

static bool hexToColor(std::string_view hex, ccColor3B& out) {
    if (!hex.empty() && hex.front() == '#') hex.remove_prefix(1);
    if (hex.size() != 6) return false;
    unsigned int val = 0;
    for (char ch : hex) {
        val <<= 4;
        if (ch >= '0' && ch <= '9') val |= static_cast<unsigned int>(ch - '0');
        else if (ch >= 'a' && ch <= 'f') val |= static_cast<unsigned int>(ch - 'a' + 10);
        else if (ch >= 'A' && ch <= 'F') val |= static_cast<unsigned int>(ch - 'A' + 10);
        else return false;
    }
    out = unpackColor(static_cast<int>(val));
    return true;
}

static void loadTheme() {
    int const index = std::clamp(static_cast<int>(Mod::get()->getSavedValue<int>("ui-theme", 0)), 0, 3);
    g_theme = THEMES[index];
    g_theme.muted = {184, 189, 200};
    g_opacity = std::clamp(static_cast<int>(Mod::get()->getSavedValue<int>("ui-opacity", kMobile ? 100 : 88)), 40, 100) / 100.f;
    int const accent = Mod::get()->getSavedValue<int>("ui-accent", -1);
    if (accent >= 0) g_theme.accent = unpackColor(accent);
    int const bg = Mod::get()->getSavedValue<int>("ui-bg", -1);
    if (bg >= 0) {
        g_theme.bg = unpackColor(bg);
        g_theme.side = {static_cast<GLubyte>(g_theme.bg.r * 7 / 10), static_cast<GLubyte>(g_theme.bg.g * 7 / 10), static_cast<GLubyte>(g_theme.bg.b * 7 / 10)};
        g_theme.surface = {static_cast<GLubyte>(std::min(255, g_theme.bg.r + 20)), static_cast<GLubyte>(std::min(255, g_theme.bg.g + 22)), static_cast<GLubyte>(std::min(255, g_theme.bg.b + 26))};
    }
}

#ifndef GEODE_IS_MOBILE
// Cache flat untuk animasi opacity tanpa traversal pohon Cocos setiap frame
struct FastOpacityCache {
    struct Entry {
        cocos2d::CCRGBAProtocol* target;
        GLubyte base;
    };
    std::vector<Entry> entries;

    void clear() { entries.clear(); }

    void collect(CCNode* node) {
        if (!node) return;
        if (auto rgba = dynamic_cast<cocos2d::CCRGBAProtocol*>(node)) {
            auto baseObj = typeinfo_cast<CCInteger*>(node->getUserObject("base-opacity"_spr));
            GLubyte base = rgba->getOpacity();
            if (baseObj) {
                base = static_cast<GLubyte>(baseObj->getValue());
            } else {
                baseObj = CCInteger::create(base);
                node->setUserObject("base-opacity"_spr, baseObj);
            }
            entries.push_back({rgba, base});
        }
        auto children = node->getChildren();
        if (!children) return;
        for (unsigned int i = 0; i < children->count(); ++i) {
            collect(typeinfo_cast<CCNode*>(children->objectAtIndex(i)));
        }
    }

    void rebuild(CCNode* root) {
        entries.clear();
        entries.reserve(256);
        collect(root);
    }

    void apply(float alpha) const {
        int const scale = std::clamp(static_cast<int>(alpha * 255.f), 0, 255);
        for (auto const& e : entries) {
            e.target->setOpacity(static_cast<GLubyte>((static_cast<int>(e.base) * scale) / 255));
        }
    }
};

// Tekstur prosedural sekali-buat untuk frosted glass grain, glow, dan spektrum hue
static CCTexture2D* glassNoiseTexture() {
    static CCTexture2D* tex = nullptr;
    if (tex) return tex;
    constexpr int S = 64;
    std::vector<uint8_t> pixels(S * S * 4);
    uint32_t seed = 0x9E3779B9u;
    for (int i = 0; i < S * S; ++i) {
        seed ^= seed << 13;
        seed ^= seed >> 17;
        seed ^= seed << 5;
        uint8_t const lum = static_cast<uint8_t>(180 + (seed & 75));
        uint8_t const a = static_cast<uint8_t>(28 + ((seed >> 8) & 63));
        pixels[i * 4 + 0] = lum;
        pixels[i * 4 + 1] = lum;
        pixels[i * 4 + 2] = lum;
        pixels[i * 4 + 3] = a;
    }
    tex = new CCTexture2D();
    tex->initWithData(pixels.data(), kCCTexture2DPixelFormat_RGBA8888, S, S, {static_cast<float>(S), static_cast<float>(S)});
    ccTexParams params{GL_LINEAR, GL_LINEAR, GL_REPEAT, GL_REPEAT};
    tex->setTexParameters(&params);
    return tex;
}

static CCTexture2D* glassGlowTexture() {
    static CCTexture2D* tex = nullptr;
    if (tex) return tex;
    constexpr int S = 128;
    std::vector<uint8_t> pixels(S * S * 4);
    float const half = (S - 1) * 0.5f;
    for (int y = 0; y < S; ++y) {
        for (int x = 0; x < S; ++x) {
            float const dx = (x - half) / half;
            float const dy = (y - half) / half;
            float const r2 = std::min(1.f, dx * dx + dy * dy);
            float const falloff = (1.f - r2) * (1.f - r2);
            int const idx = (y * S + x) * 4;
            pixels[idx + 0] = 255;
            pixels[idx + 1] = 255;
            pixels[idx + 2] = 255;
            pixels[idx + 3] = static_cast<uint8_t>(falloff * 255.f);
        }
    }
    tex = new CCTexture2D();
    tex->initWithData(pixels.data(), kCCTexture2DPixelFormat_RGBA8888, S, S, {static_cast<float>(S), static_cast<float>(S)});
    ccTexParams params{GL_LINEAR, GL_LINEAR, GL_CLAMP_TO_EDGE, GL_CLAMP_TO_EDGE};
    tex->setTexParameters(&params);
    return tex;
}

static CCTexture2D* hueSpectrumTexture() {
    static CCTexture2D* tex = nullptr;
    if (tex) return tex;
    constexpr int W = 256;
    std::vector<uint8_t> pixels(W * 4);
    for (int x = 0; x < W; ++x) {
        float const h = (static_cast<float>(x) / (W - 1)) * 360.f;
        auto const rgb = hsvToRgb(h, 100.f, 100.f);
        pixels[x * 4 + 0] = rgb.r;
        pixels[x * 4 + 1] = rgb.g;
        pixels[x * 4 + 2] = rgb.b;
        pixels[x * 4 + 3] = 255;
    }
    tex = new CCTexture2D();
    tex->initWithData(pixels.data(), kCCTexture2DPixelFormat_RGBA8888, W, 1, {static_cast<float>(W), 1.f});
    ccTexParams params{GL_LINEAR, GL_LINEAR, GL_CLAMP_TO_EDGE, GL_CLAMP_TO_EDGE};
    tex->setTexParameters(&params);
    return tex;
}
#endif

// kotak dengan sudut penuh (pil / lingkaran)
static NineSlice* uiRound(float w, float h, ccColor3B color, GLubyte alpha = 255) {
    auto box = NineSlice::create("ui-square.png"_spr);
    box->setScaleMultiplier(std::min(w, h) / 40.f);
    box->setContentSize({w, h});
    box->setAnchorPoint({0.f, 0.f});
    box->setColor(color);
    box->setOpacity(alpha);
    return box;
}

static NineSlice* uiBox(float w, float h, ccColor3B color, GLubyte alpha) {
    auto box = NineSlice::create("ui-square.png"_spr);
    box->setScaleMultiplier(std::min(.2f, std::min(w, h) / 60.f));
    box->setContentSize({w, h});
    box->setAnchorPoint({0.f, 0.f});
    box->setColor(color);
    box->setOpacity(alpha);
    return box;
}

static void uiPut(CCNode* parent, CCNode* node, float x, float y, int z = 0) {
    node->setPosition({x, y});
    parent->addChild(node, z);
}

// Frosted glass real-time: layar di belakang popup di-render ulang lalu di-blur
static void sealAlpha() {
    glColorMask(GL_FALSE, GL_FALSE, GL_FALSE, GL_TRUE);
    glClearColor(0.f, 0.f, 0.f, 1.f);
    glClear(GL_COLOR_BUFFER_BIT);
    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
}

static CCSprite* blurSample(CCRenderTexture* src, float width) {
    auto s = CCSprite::createWithTexture(src->getSprite()->getTexture());
    s->setAnchorPoint({0.f, 0.f});
    s->setFlipY(true);
    s->setScale(width / s->getContentSize().width);
    s->setBlendFunc({GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA});
    return s;
}

// Gaussian 9-tap terpisah (horizontal lalu vertikal)
static CCGLProgram* gaussianProgram() {
    static CCGLProgram* prog = nullptr;
    if (prog) return prog;
    static char const* vert = R"(
        attribute vec4 a_position;
        attribute vec2 a_texCoord;
        attribute vec4 a_color;
        varying vec4 v_color;
        varying vec2 v_uv;
        void main() {
            gl_Position = CC_MVPMatrix * a_position;
            v_color = a_color;
            v_uv = a_texCoord;
        })";
    static char const* frag = R"(
        varying vec4 v_color;
        varying vec2 v_uv;
        uniform sampler2D CC_Texture0;
        uniform vec2 u_step;
        void main() {
            vec3 c = texture2D(CC_Texture0, v_uv).rgb * 0.227027;
            c += texture2D(CC_Texture0, v_uv + u_step * 1.384615).rgb * 0.316216;
            c += texture2D(CC_Texture0, v_uv - u_step * 1.384615).rgb * 0.316216;
            c += texture2D(CC_Texture0, v_uv + u_step * 3.230769).rgb * 0.070270;
            c += texture2D(CC_Texture0, v_uv - u_step * 3.230769).rgb * 0.070270;
            gl_FragColor = vec4(c, 1.0) * v_color;
        })";
    auto p = new CCGLProgram();
    if (!p->initWithVertexShaderByteArray(vert, frag)) { p->release(); return nullptr; }
    p->addAttribute(kCCAttributeNamePosition, kCCVertexAttrib_Position);
    p->addAttribute(kCCAttributeNameColor, kCCVertexAttrib_Color);
    p->addAttribute(kCCAttributeNameTexCoord, kCCVertexAttrib_TexCoords);
    if (!p->link()) { p->release(); return nullptr; }
    p->updateUniforms();
    return prog = p;
}

// render texture dipakai ulang tiap frame (tidak dibuat baru terus)
struct GlassCapture {
    Ref<CCRenderTexture> full, half, a, b, c, d;

    bool init() {
        auto const win = CCDirector::get()->getWinSize();
        int const w = static_cast<int>(win.width), h = static_cast<int>(win.height);
        // 0x88F0 = DEPTH24_STENCIL8, supaya clipping node di scene tetap benar
        full = CCRenderTexture::create(w, h, kCCTexture2DPixelFormat_RGBA8888, 0x88F0);
        half = CCRenderTexture::create(w / 2, h / 2);
        a = CCRenderTexture::create(w / 4, h / 4);
        b = CCRenderTexture::create(w / 4, h / 4);
        c = CCRenderTexture::create(w / 8, h / 8);
        d = CCRenderTexture::create(w / 8, h / 8);
        if (!full || !half || !a || !b || !c || !d) return false;
        // wajib linear, kalau nearest hasilnya kotak-kotak
        for (CCRenderTexture* rt : {full.data(), half.data(), a.data(), b.data(), c.data(), d.data()})
            rt->getSprite()->getTexture()->setAntiAliasTexParameters();
        return true;
    }

    static void draw(CCRenderTexture* from, CCRenderTexture* to, float width, CCGLProgram* shader) {
        to->beginWithClear(0.f, 0.f, 0.f, 1.f);
        auto s = blurSample(from, width);
        s->setBlendFunc({GL_ONE, GL_ZERO});
        if (shader) s->setShaderProgram(shader);
        s->visit();
        sealAlpha();
        to->end();
    }

    // tahap 1: gambar ulang scene lalu kecilkan
    bool grab() {
        auto const win = CCDirector::get()->getWinSize();
        auto scene = CCDirector::get()->getRunningScene();
        if (!scene || !gaussianProgram()) return false;

        full->beginWithClear(0.f, 0.f, 0.f, 1.f);
        scene->visit();
        sealAlpha();
        full->end();

        draw(full, half, win.width / 2.f, nullptr);
        return true;
    }

    // tahap 2: blur, lalu simpan ke buffer hasil
    void soften() {
        auto const win = CCDirector::get()->getWinSize();
        auto prog = gaussianProgram();
        if (!prog) return;
        draw(half, a, win.width / 4.f, nullptr);
        draw(a, c, win.width / 8.f, nullptr);

        // jarak sampel selalu 1 texel: lebih renggang dari itu hasilnya kotak-kotak.
        // Blur lebarnya didapat dari resolusi 1/8, yang juga jauh lebih murah.
        auto const loc = prog->getUniformLocationForName("u_step");
        auto pass = [&](CCRenderTexture* from, CCRenderTexture* to, float width, bool horizontal) {
            auto tex = from->getSprite()->getTexture();
            prog->use();
            prog->setUniformLocationWith2f(loc,
                horizontal ? 1.f / tex->getPixelsWide() : 0.f,
                horizontal ? 0.f : 1.f / tex->getPixelsHigh());
            draw(from, to, width, prog);
        };
        for (int i = 0; i < 3; ++i) {
            pass(c, d, win.width / 8.f, true);
            pass(d, c, win.width / 8.f, false);
        }
        // naikkan lagi ke 1/4 lalu haluskan sekali supaya grid pembesaran hilang
        draw(c, a, win.width / 4.f, nullptr);
        pass(a, b, win.width / 4.f, true);
        pass(b, a, win.width / 4.f, false);
    }
};

class GlassBackdrop : public CCNode {
    CCNode* m_panel = nullptr;
    NineSlice* m_stencil = nullptr;
    CCSprite* m_image = nullptr;
    CCLayerColor* m_veil = nullptr;
    GlassCapture m_capture;
    float m_alpha = 0.f, m_wait = 0.f, m_interval = .1f;
    bool m_dirty = false, m_pending = false;

public:
    // dipanggil sebelum popup masuk scene, supaya popup tidak ikut ter-blur.
    // Di dalam level, blur dihitung ulang lewat step() saat gameplay bergerak.
    static GlassBackdrop* create(CCNode* panel) {
        if (!frostedEnabled()) return nullptr;
        GlassCapture capture;
        if (!panel || !capture.init() || !capture.grab()) return nullptr;
        capture.soften();
        auto image = blurSample(capture.a, CCDirector::get()->getWinSize().width);
        auto ret = new GlassBackdrop();
        ret->autorelease();
        ret->m_panel = panel;
        ret->m_image = image;
        ret->m_capture = capture;
        auto const size = panel->getContentSize();
        ret->m_stencil = uiBox(size.width, size.height, {255, 255, 255}, 255);
        ret->m_stencil->setScaleMultiplier(.22f);
        auto clip = CCClippingNode::create(ret->m_stencil);
        clip->setAlphaThreshold(.1f);
        clip->addChild(image);
        auto const win = CCDirector::get()->getWinSize();
        ret->m_veil = CCLayerColor::create({235, 240, 255, 0}, win.width, win.height);
        clip->addChild(ret->m_veil);
        ret->addChild(clip);
        ret->follow(0.f);
        return ret;
    }

    // Beban dibagi: satu frame mengambil gambar, frame berikutnya mem-blur.
    // Tekstur yang tampil hanya ditulis di tahap blur, jadi tidak pernah setengah jadi.
    void step(CCNode* popup, float dt, bool moved) {
        m_dirty = m_dirty || moved;
        m_wait += dt;
        if (m_pending) {
            m_pending = false;
            m_capture.soften();
        } else if (m_dirty && m_wait >= m_interval) {
            auto const start = std::chrono::steady_clock::now();
            popup->setVisible(false); // popup tidak ikut ter-blur
            m_pending = m_capture.grab();
            popup->setVisible(true);
            float const cost = std::chrono::duration<float>(std::chrono::steady_clock::now() - start).count();
            // device lambat otomatis lebih jarang: 10x sampai 3x per detik
            m_interval = std::clamp(cost * 20.f, .1f, .33f);
            m_dirty = false;
            m_wait = 0.f;
        }
    }

    void follow(float alpha) {
        auto const size = m_panel->getContentSize();
        auto const lo = this->convertToNodeSpace(m_panel->convertToWorldSpace({0.f, 0.f}));
        auto const hi = this->convertToNodeSpace(m_panel->convertToWorldSpace({size.width, size.height}));
        m_stencil->setPosition(lo);
        m_stencil->setScaleX((hi.x - lo.x) / size.width);
        m_stencil->setScaleY((hi.y - lo.y) / size.height);
        float const a = std::clamp(alpha, 0.f, 1.f);
        m_alpha = a;
        m_image->setOpacity(static_cast<GLubyte>(255.f * a));
        m_veil->setOpacity(static_cast<GLubyte>(12.f * a));
    }
};

static float easeOutQuint(float t) { float const l = 1.f - t; return 1.f - l * l * l * l * l; }
static float smoothStep(float t) { return t * t * (3.f - 2.f * t); }

#ifndef GEODE_IS_MOBILE
// border kaca 1px tipis untuk efek frosted glass modern
static void uiGlassBorder(CCNode* parent, float w, float h, GLubyte topAlpha = 56, GLubyte bottomAlpha = 18, int z = 2) {
    float const t = 0.65f;
    auto top = CCLayerColor::create({255, 255, 255, topAlpha}, w - 4.f, t);
    uiPut(parent, top, 2.f, h - t, z);
    auto left = CCLayerColor::create({255, 255, 255, static_cast<GLubyte>(topAlpha * 2 / 3)}, t, h - 4.f);
    uiPut(parent, left, 0.f, 2.f, z);
    auto right = CCLayerColor::create({255, 255, 255, bottomAlpha}, t, h - 4.f);
    uiPut(parent, right, w - t, 2.f, z);
    auto bottom = CCLayerColor::create({255, 255, 255, bottomAlpha}, w - 4.f, t);
    uiPut(parent, bottom, 2.f, 0.f, z);
}

static CCNode* uiGlassPanel(float w, float h, ccColor3B tint, GLubyte alpha, GLubyte = 0) {
    auto card = CCNode::create();
    card->setContentSize({w, h});
    bool const surface = packColor(tint) == packColor(g_theme.surface);
    bool const well = packColor(tint) == packColor(g_theme.side);
    uiPut(card, uiBox(w, h, surface ? ccColor3B{255, 255, 255} : well ? ccColor3B{0, 0, 0} : tint,
        surface ? 16 : well ? 60 : alpha), 0.f, 0.f);
    return card;
}
#endif

// shade lama dipetakan ke lapisan putih transparan; <= 28 berarti latar jendela
static NineSlice* uiFace(float w, float h, GLubyte shade) {
    if (shade <= 28) {
        auto window = uiBox(w, h, g_theme.bg, faded(kMobile ? 165 : 150));
        window->setScaleMultiplier(std::min(.3f, std::min(w, h) / 60.f));
        return window;
    }
    if (shade <= 40) return uiBox(w, h, {255, 255, 255}, kMobile ? 10 : 18);
    int const lift = std::min(40, (shade - 40) / 2);
    ccColor3B const c = {static_cast<GLubyte>(std::min(255, g_theme.surface.r + lift)),
        static_cast<GLubyte>(std::min(255, g_theme.surface.g + lift)),
        static_cast<GLubyte>(std::min(255, g_theme.surface.b + lift))};
    (void)c;
    return uiRound(w, std::max(h, 6.f), {255, 255, 255}, static_cast<GLubyte>(18 + lift));
}

static CCLabelTTF* uiText(CCNode* parent, char const* value, float x, float y, float size,
                          float anchorX = 0.f, float width = 0.f, ccColor3B color = {242, 242, 240}) {
    auto out = CCLabelTTF::create(value, "Arial", size);
    out->setAnchorPoint({anchorX, .5f});
    out->setColor(color);
    if (width > 0.f && out->getContentSize().width > width) out->setScale(width / out->getContentSize().width);
    uiPut(parent, out, x, y, 1);
    return out;
}

static void uiLine(CCNode* parent, float x, float y, float w, float h = .5f) {
    auto line = CCLayerColor::create({255, 255, 255, 30}, w, h);
    uiPut(parent, line, x, y);
}

// latar jendela + sidebar di kiri
static void uiWindow(CCNode* parent, float w, float h, float side) {
    if (potato()) { // satu warna penuh, tanpa glow, kaca, atau border
        uiPut(parent, CCLayerColor::create({g_theme.bg.r, g_theme.bg.g, g_theme.bg.b, 255}, w, h), 0.f, 0.f, -5);
        if (side >= 8.f) uiPut(parent, CCLayerColor::create({g_theme.side.r, g_theme.side.g, g_theme.side.b, 255}, side, h), 0.f, 0.f, -4);
        return;
    }
#ifdef GEODE_IS_MOBILE
    auto glow = uiBox(w + 3.f, h + 3.f, g_theme.accent, faded(24));
    glow->setScaleMultiplier(.32f);
    uiPut(parent, glow, -1.5f, -1.5f, -5);
    auto body = uiBox(w, h, g_theme.bg, faded(frostedEnabled() ? 160 : 190));
    body->setScaleMultiplier(.3f);
    uiPut(parent, body, 0.f, 0.f, -4);
    if (side < 8.f) return;
    auto bar = uiBox(side - 4.f, h - 8.f, g_theme.side, faded(130));
    uiPut(parent, bar, 4.f, 4.f, -3);
#else
    // kaca asap: satu tint gelap netral di atas blur
    auto body = uiBox(w, h, {18, 20, 26}, static_cast<GLubyte>(frostedEnabled() ? 75 + 65 * g_opacity : 90 + 120 * g_opacity));
    body->setScaleMultiplier(.22f);
    uiPut(parent, body, 0.f, 0.f, -5);
    uiGlassBorder(parent, w, h, 70, 24, -2);

    if (side < 8.f) return;
    uiPut(parent, CCLayerColor::create({255, 255, 255, 22}, .5f, h - 16.f), side + 1.f, 8.f, -2);
#endif
}

// switch: node yang dikembalikan adalah keadaan ON, tinggal setVisible
static CCNode* uiSwitch(CCNode* parent, float x, float y, bool on) {
#ifdef GEODE_IS_MOBILE
    uiPut(parent, uiRound(18.f, 9.f, {255, 255, 255}, 40), x, y);
    uiPut(parent, uiRound(7.f, 7.f, g_theme.muted), x + 1.f, y + 1.f, 1);
    auto group = CCNode::create();
    uiPut(group, uiRound(18.f, 9.f, g_theme.accent), 0.f, 0.f);
    uiPut(group, uiRound(7.f, 7.f, {255, 255, 255}), 10.f, 1.f, 1);
    group->setVisible(on);
    uiPut(parent, group, x, y, 2);
    return group;
#else
    uiPut(parent, uiRound(20.f, 10.f, {255, 255, 255}, 34), x, y);
    uiPut(parent, uiRound(7.f, 7.f, g_theme.muted, 210), x + 1.5f, y + 1.5f, 1);
    auto group = CCNode::create();
    uiPut(group, uiRound(20.f, 10.f, g_theme.accent, 235), 0.f, 0.f);
    uiPut(group, uiRound(7.f, 7.f, {255, 255, 255}), 11.5f, 1.5f, 1);
    group->setVisible(on);
    uiPut(parent, group, x, y, 2);
    return group;
#endif
}

static CCTextInputNode* uiInput(CCNode* parent, float x, float y, float w, char const* placeholder, int chars) {
#ifndef GEODE_IS_MOBILE
    auto frame = uiGlassPanel(w, 14.f, g_theme.side, faded(150), 42);
    uiPut(parent, frame, x - w / 2.f, y - 7.f);
#else
    uiPut(parent, uiBox(w, 13.f, {255, 255, 255}, 26), x - w / 2.f, y - 6.5f);
#endif
    auto input = CCTextInputNode::create(w - 6.f, 13.f, placeholder, "chatFont.fnt", chars, "chatFont.fnt");
    input->setMaxLabelScale(.45f);
    input->setMaxLabelWidth(w - 6.f);
    uiPut(parent, input, x, y, 1);
    return input;
}

static void toggleMenu();

class FxPopup : public Popup {
public:
    GlassBackdrop* glass() const { return m_glass; }
private:
    static constexpr float W = kMobile ? 390.f : 460.f;
    static constexpr float H = kMobile ? 250.f : 286.f;
    static constexpr float SIDE = kMobile ? 0.f : 96.f;
    static constexpr float CW = W - SIDE;
    static constexpr float PW = kMobile ? 190.f : 260.f;
    static constexpr float ROW_HEIGHT = kMobile ? 28.f : 18.f;
    static constexpr float CARD_H = kMobile ? 26.f : 16.f;
    static constexpr float TOP_SPACE = kMobile ? 32.f : 26.f;
    static constexpr float PLAYER_TOP_SPACE = kMobile ? 60.f : 68.f;
    static constexpr float LIST_Y = kMobile ? 6.f : 8.f;
    static constexpr float LIST_H = kMobile ? 186.f : 238.f;
    static constexpr float TIP_W = kMobile ? 150.f : 168.f;

    // palet tema
    ccColor3B const SURFACE = g_theme.surface;
    ccColor3B const ACCENT = g_theme.accent;
    ccColor3B const MUTED = g_theme.muted;
    ccColor3B const WHITE = g_theme.text;
    static constexpr ccColor3B DANGER = {190, 62, 78};

    struct Tip { CCNode* node; int tab; char const* titleEn; char const* titleId; char const* en; char const* id; };
    static constexpr int TAB_COUNT = 6;

    geode::ScrollLayer* m_tabs[TAB_COUNT] = {};
    CCLayerColor* m_scrollTracks[4] = {};
    CCLayerColor* m_scrollThumbs[4] = {};
    float m_listHeight = 0.f;
    NineSlice* m_tabBg[TAB_COUNT] = {};
    CCMenu* m_optionMenus[TAB_COUNT] = {};
    CCLabelTTF* m_allLabels[TAB_COUNT] = {};
    CCLabelTTF* m_playerTargetsButtonLabel = nullptr;
    CCNode* m_marks[std::size(OPTIONS)] = {};
    CCLabelTTF* m_optionLabels[std::size(OPTIONS)] = {};
    CCLabelTTF* m_tabLabels[TAB_COUNT] = {};
    CCMenuItemSpriteExtra* m_optionItems[std::size(OPTIONS)] = {};
    bool m_rowsBuilt[TAB_COUNT] = {};
    CCLayerColor* m_infoPage = nullptr;
    CCLayerColor* m_detailPage = nullptr;
    CCLayerColor* m_settingsPage = nullptr;
    CCLabelTTF* m_infoLanguageLabel = nullptr;
    int m_detailIndex = -1;
    bool m_dragging = false;
    float m_tabFade = 1.f;
    CCNode* m_knob = nullptr;
    bool m_scrollDragging = false;
    int m_scrollDragTab = -1;
    float m_scrollDragOffset = 0.f;
    bool m_animating = true;
    GlassBackdrop* m_glass = nullptr;
    bool m_closing = false;
    float m_animTime = 0.f;
    CCPoint m_targetPosition = {0.f, 0.f};
    CCNode* m_hoverCard = nullptr;
    CCLabelTTF* m_footerLabel = nullptr;
    CCLabelTTF* m_titleLabel = nullptr;
    std::vector<Tip> m_tips;
    CCPoint m_mouseWorld = {0.f, 0.f};
    int m_hoverCandidate = -1;
    int m_hoverShown = -1;
    float m_hoverTimer = 0.f;
    float m_tipAlpha = 0.f;
    float m_alpha = 0.f;

    int m_pickDragBar = -1; // 0 = Hue, 1 = Sat, 2 = Val
#ifndef GEODE_IS_MOBILE
    FastOpacityCache m_mainOpacityCache;
    FastOpacityCache m_tabOpacityCache;
    FastOpacityCache m_hoverOpacityCache;
    CCNode* m_tabIndicator = nullptr;
    float m_tabIndicatorTargetY = 0.f;
    NineSlice* m_footerBarFill = nullptr;

    // Mega Hack-style Color Picker state
    int m_pickTarget = 0; // 0 = Accent, 1 = Background
    float m_pickH = 0.f;
    float m_pickS = 0.f;
    float m_pickV = 100.f;
    CCNode* m_pickerCard = nullptr;
    CCLayerGradient* m_satGrad = nullptr;
    CCLayerGradient* m_valGrad = nullptr;
    CCNode* m_hueMarker = nullptr;
    CCNode* m_satMarker = nullptr;
    CCNode* m_valMarker = nullptr;
    NineSlice* m_pickPreview = nullptr;
    CCTextInputNode* m_hexInput = nullptr;
    CCLabelTTF* m_rgbValLabels[3] = {};
    CCLabelTTF* m_hsvValLabels[3] = {};
    CCRect m_hueRect{};
    CCRect m_satRect{};
    CCRect m_valRect{};
    CCRect m_rgbRects[3]{};
    CCRect m_hsvRects[3]{};
    bool m_suppressHexSync = false;
#endif

    static CCLayerColor* rect(float x, float y, float w, float h, GLubyte gray) {
        auto r = CCLayerColor::create({gray, gray, gray, 255}, w, h);
        r->setPosition({x, y});
        return r;
    }

    static NineSlice* pill(float w, float h, ccColor3B color, GLubyte opacity = 255) {
        if (packColor(color) == packColor(g_theme.surface)) {
            color = {255, 255, 255};
            opacity = 26;
        }
        auto s = NineSlice::create("ui-square.png"_spr);
        s->setScaleMultiplier(std::min(.18f, std::min(w, h) / 60.f));
        s->setContentSize({w, h});
        s->setAnchorPoint({0.f, 0.f});
        s->setPosition({0.f, 0.f});
        s->setColor(color);
        s->setOpacity(opacity);
        return s;
    }

    static CCLayerColor* page(float x, float y, float w, float h) {
        auto r = CCLayerColor::create({0, 0, 0, 0}, w, h);
        r->setPosition({x, y});
        return r;
    }

    // tombol rounded dengan teks di tengah
    CCMenuItemSpriteExtra* chip(char const* caption, float w, float h, ccColor3B color,
                                SEL_MenuHandler handler, CCLabelTTF** out = nullptr) {
        auto face = pill(w, h, color);
        auto btn = button(face, w, h, handler);
        auto label = text(caption, w / 2.f, h / 2.f, .5f);
        label->setFontSize(5.5f);
        label->setColor(WHITE);
        fit(label, w - 6.f);
        btn->getNormalImage()->addChild(label);
        if (out) *out = label;
        return btn;
    }

    // font sistem, tidak ikut texture pack
    static CCLabelTTF* text(char const* str, float x, float y, float anchorX) {
        auto label = CCLabelTTF::create(str, "Arial", 8.f);
        label->setAnchorPoint({anchorX, .5f});
        label->setPosition({x, y});
        return label;
    }

    static void fit(CCLabelTTF* label, float width) {
        if (!label) return;
        float const currentWidth = label->getContentSize().width;
        if (currentWidth > width && currentWidth > 0.f) {
            label->setScale(width / currentWidth);
        }
    }

    // bungkus CCNode supaya posisi tombol tidak meleset
    CCMenuItemSpriteExtra* button(CCNode* face, float w, float h, SEL_MenuHandler handler) {
        auto holder = CCNode::create();
        holder->setContentSize({w, h});
        holder->addChild(face);
        auto btn = CCMenuItemSpriteExtra::create(holder, this, handler);
        btn->m_scaleMultiplier = 1.04f;
        return btn;
    }

    void refreshScrollbar(int tab) {
        if (tab < 0 || tab >= 4 || !m_tabs[tab] || !m_scrollTracks[tab] || !m_scrollThumbs[tab]) return;
        bool const active = Mod::get()->getSavedValue<int>("last-tab", 0) == tab;
        auto const viewHeight = m_tabs[tab]->getContentHeight();
        auto const contentHeight = m_tabs[tab]->m_contentLayer->getContentHeight();
        auto const overflow = std::max(0.f, contentHeight - viewHeight);
        if (!active || overflow <= .01f) {
            m_scrollTracks[tab]->setVisible(false);
            m_scrollThumbs[tab]->setVisible(false);
            return;
        }

        float const trackY = LIST_Y + 2.f;
        float const trackHeight = std::max(12.f, m_listHeight - 4.f);
        float const thumbHeight = std::clamp(trackHeight * viewHeight / contentHeight, 10.f, trackHeight);
        float const travel = trackHeight - thumbHeight;
        float const progress = std::clamp(m_tabs[tab]->getScrollFromTop() / overflow, 0.f, 1.f);
        m_scrollTracks[tab]->setVisible(true);
        m_scrollThumbs[tab]->setVisible(true);
        m_scrollThumbs[tab]->setContentSize({2.f, thumbHeight});
        m_scrollThumbs[tab]->setPosition({W - 3.f, trackY + travel * (1.f - progress)});
    }

    void refreshScrollbars() {
        for (int tab = 0; tab < 4; ++tab) refreshScrollbar(tab);
    }

    void dragScrollbarTo(float y) {
        int const tab = m_scrollDragTab;
        if (tab < 0 || tab >= 4 || !m_tabs[tab]) return;
        float const trackY = LIST_Y + 2.f;
        float const trackHeight = std::max(12.f, m_listHeight - 4.f);
        float const viewHeight = m_tabs[tab]->getContentHeight();
        float const contentHeight = m_tabs[tab]->m_contentLayer->getContentHeight();
        float const overflow = std::max(0.f, contentHeight - viewHeight);
        if (overflow <= .01f) return;
        float const thumbHeight = std::clamp(trackHeight * viewHeight / contentHeight, 10.f, trackHeight);
        float const travel = trackHeight - thumbHeight;
        if (travel <= .01f) return;
        float const thumbBottom = std::clamp(y - m_scrollDragOffset, trackY, trackY + travel);
        float const progress = 1.f - (thumbBottom - trackY) / travel;
        m_tabs[tab]->scrollToFromTop(progress * overflow);
        refreshScrollbar(tab);
    }

    void buildOptionRows(int tab) {
        if (tab < 0 || tab >= 4 || m_rowsBuilt[tab]) return;
        int rowIndex = 0;
        for (int i = 0; i < static_cast<int>(std::size(OPTIONS)); ++i) {
            auto const& option = OPTIONS[i];
            if (option.tab != tab) continue;
            auto row = CCNode::create();
            float const rowW = (CW - 22.f) / 2.f;
#ifdef GEODE_IS_MOBILE
            row->addChild(uiBox(rowW, CARD_H, SURFACE, faded(165)), -1);
            auto label = text(localizedText(option.name).c_str(), 8.f, CARD_H / 2.f, 0.f);
            label->setFontSize(7.f);
            label->setColor(WHITE);
            fit(label, rowW - 44.f);
            row->addChild(label);
            m_optionLabels[i] = label;
            m_marks[i] = uiSwitch(row, rowW - 23.f, (CARD_H - 9.f) / 2.f, off(option.key));
            if (riskFor(option) == RiskLevel::High) {
                auto const risk = riskColor(RiskLevel::High);
                uiPut(row, uiRound(2.5f, CARD_H - 8.f, {risk.r, risk.g, risk.b}), 2.5f, 4.f, 1);
            }
#else
            row->addChild(uiGlassPanel(rowW, CARD_H, SURFACE, faded(155), 34), -1);
            auto label = text(localizedText(option.name).c_str(), 9.f, CARD_H / 2.f, 0.f);
            label->setFontSize(6.2f);
            label->setColor(WHITE);
            fit(label, rowW - 46.f);
            row->addChild(label, 2);
            m_optionLabels[i] = label;
            m_marks[i] = uiSwitch(row, rowW - 25.f, (CARD_H - 10.f) / 2.f, off(option.key));
            if (riskFor(option) == RiskLevel::High) {
                auto const risk = riskColor(RiskLevel::High);
                uiPut(row, uiRound(2.5f, CARD_H - 7.f, {risk.r, risk.g, risk.b}), 3.f, 3.5f, 3);
            }
#endif

            auto btn = button(row, rowW, CARD_H, menu_selector(FxPopup::onToggle));
            btn->m_scaleMultiplier = 1.02f;
            btn->setTag(i);
            auto menu = m_optionMenus[option.tab];
            float const contentHeight = m_tabs[option.tab]->m_contentLayer->getContentHeight();
            float const topSpace = option.tab == 3 ? PLAYER_TOP_SPACE : TOP_SPACE;
            float const columnW = (CW - 22.f) / 2.f;
            btn->setPosition({3.f + columnW / 2.f + (rowIndex % 2) * (columnW + 4.f),
                contentHeight - topSpace - (rowIndex / 2) * ROW_HEIGHT});
            menu->addChild(btn);
            m_optionItems[i] = btn;
            ++rowIndex;
        }
        m_rowsBuilt[tab] = true;
        this->refreshOptionStates();
    }

#ifndef GEODE_IS_MOBILE
    static CCDrawNode* makeTabIcon(int tab, ccColor3B color) {
        auto icon = CCDrawNode::create();
        ccColor4F const c{color.r / 255.f, color.g / 255.f, color.b / 255.f, 0.95f};
        switch (tab) {
            case 0: { // Effects: diamond star
                CCPoint pts[4] = {{0.f, 4.f}, {4.f, 0.f}, {0.f, -4.f}, {-4.f, 0.f}};
                icon->drawPolygon(pts, 4, c, 0.f, c);
                break;
            }
            case 1: { // Cocos: stacked squares
                CCPoint outer[4] = {{-3.5f, -3.5f}, {3.5f, -3.5f}, {3.5f, 3.5f}, {-3.5f, 3.5f}};
                icon->drawPolygon(outer, 4, {0, 0, 0, 0}, 0.8f, c);
                icon->drawDot({0.f, 0.f}, 1.4f, c);
                break;
            }
            case 2: { // Level: play triangle
                CCPoint tri[3] = {{-2.8f, -3.5f}, {3.8f, 0.f}, {-2.8f, 3.5f}};
                icon->drawPolygon(tri, 3, c, 0.f, c);
                break;
            }
            case 3: { // Player: cube + eye
                CCPoint sq[4] = {{-3.5f, -3.5f}, {3.5f, -3.5f}, {3.5f, 3.5f}, {-3.5f, 3.5f}};
                icon->drawPolygon(sq, 4, c, 0.f, c);
                break;
            }
            case 4: { // Info: circle + dot
                icon->drawCircle({0.f, 0.f}, 3.6f, {0, 0, 0, 0}, 0.8f, c, 14);
                icon->drawDot({0.f, 0.f}, 1.1f, c);
                break;
            }
            default: { // Settings: 3 sliders
                for (int r = -1; r <= 1; ++r) {
                    float const yy = r * 2.5f;
                    icon->drawSegment({-3.8f, yy}, {3.8f, yy}, 0.55f, c);
                    icon->drawDot({r == 0 ? 1.5f : -1.2f, yy}, 1.1f, c);
                }
                break;
            }
        }
        return icon;
    }
#endif

    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_closeBtn->setVisible(false);
        m_closeBtn->setEnabled(false);
        auto win = CCDirector::get()->getWinSize();
        m_mainLayer->setPosition({win.width / 2.f, win.height / 2.f});
        m_targetPosition = m_mainLayer->getPosition();

        uiWindow(m_mainLayer, W, H, SIDE);
#ifdef GEODE_IS_MOBILE
        float const brandX = 12.f;
        uiText(m_mainLayer, "Fuckyorname", brandX, H - 14.f, 10.f, 0.f, 90.f, g_theme.accent);
#else
        uiText(m_mainLayer, "Fuckyorname", SIDE / 2.f + 2.f, H - 15.f, 9.f, .5f, SIDE - 16.f, g_theme.accent);
        uiText(m_mainLayer, "UTILS v1.73.6", SIDE / 2.f + 2.f, H - 24.5f, 4.8f, .5f, 50.f, WHITE);
        uiLine(m_mainLayer, 12.f, H - 35.f, SIDE - 20.f, 0.6f);
#endif
        m_titleLabel = uiText(m_mainLayer, "", 12.f, H - 25.f, 6.f);
        m_titleLabel->setVisible(false);

        auto tabMenu = CCMenu::create();
        tabMenu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(tabMenu, 2);

#ifdef GEODE_IS_MOBILE
        auto closeButton = chip("x", 18.f, 18.f, SURFACE, menu_selector(FxPopup::onCloseButton));
        closeButton->setPosition({W - 17.f, H - 18.f});
        tabMenu->addChild(closeButton);
#else
        auto closeFace = uiGlassPanel(20.f, 19.f, DANGER, faded(155), 55);
        auto closeButton = button(closeFace, 20.f, 19.f, menu_selector(FxPopup::onCloseButton));
        auto closeLbl = text("x", 10.f, 9.5f, .5f);
        closeLbl->setFontSize(7.f);
        closeLbl->setColor(WHITE);
        closeButton->getNormalImage()->addChild(closeLbl, 3);
        closeButton->setPosition({W - 18.f, H - 18.f});
        tabMenu->addChild(closeButton);
#endif

        char const* names[] = {"Effects", "Cocos", "Level", "Player", "Info", useIndonesian() ? "Atur" : "Settings"};
        float const tabW = kMobile ? (W - 16.f) / TAB_COUNT - 2.f : SIDE - 18.f;
        float const tabH = kMobile ? 18.f : 20.f;
        if (kMobile) uiPut(m_mainLayer, uiRound(W - 14.f, 22.f, g_theme.side, faded(255)), 7.f, H - 55.f, -2);
#ifndef GEODE_IS_MOBILE
        m_tabIndicator = CCNode::create();
        m_tabIndicator->setContentSize({tabW, tabH});
        m_tabIndicator->setAnchorPoint({.5f, .5f});
        uiPut(m_tabIndicator, uiGlassPanel(tabW, tabH, SURFACE, 255), 0.f, 0.f, 0);
        uiPut(m_tabIndicator, uiRound(2.5f, tabH - 6.f, ACCENT), 2.f, 3.f, 2);
        m_tabIndicatorTargetY = H - 50.f;
        m_tabIndicator->setPosition({SIDE / 2.f + 2.f, m_tabIndicatorTargetY});
        m_mainLayer->addChild(m_tabIndicator, 1);
#endif
        for (int t = 0; t < TAB_COUNT; t++) {
            auto holder = CCNode::create();
            auto face = uiRound(tabW, tabH, kMobile ? g_theme.accent : SURFACE, kMobile ? 255 : 0);
            holder->addChild(face);
            m_tabBg[t] = face;
            auto btn = button(holder, tabW, tabH, menu_selector(FxPopup::onTab));
#ifdef GEODE_IS_MOBILE
            auto tabLabel = text(localizedText(names[t]).c_str(), tabW / 2.f, tabH / 2.f, .5f);
            tabLabel->setFontSize(7.f);
            fit(tabLabel, tabW - 8.f);
            btn->getNormalImage()->addChild(tabLabel);
#else
            auto iconNode = makeTabIcon(t, WHITE);
            iconNode->setPosition({12.f, tabH / 2.f});
            btn->getNormalImage()->addChild(iconNode, 2);
            auto tabLabel = text(localizedText(names[t]).c_str(), 21.f, tabH / 2.f, 0.f);
            tabLabel->setFontSize(6.8f);
            fit(tabLabel, tabW - 25.f);
            btn->getNormalImage()->addChild(tabLabel, 2);
#endif
            m_tabLabels[t] = tabLabel;
            btn->setTag(t);
            btn->setPosition(kMobile ? CCPoint{8.f + tabW / 2.f + t * (tabW + 2.f), H - 44.f}
                                     : CCPoint{SIDE / 2.f + 2.f, H - 50.f - t * 23.f});
            tabMenu->addChild(btn);
        }

        float const searchX = kMobile ? 108.f : SIDE + 9.f;
        float const searchW = kMobile ? (W - searchX - 76.f) : (W - searchX - 88.f);
        CCLabelTTF* searchLabel = nullptr;
#ifdef GEODE_IS_MOBILE
        auto search = chip(useIndonesian() ? "Cari fitur..." : "Search features...",
            searchW, 18.f, SURFACE, menu_selector(FxPopup::onOpenSearch), &searchLabel);
        searchLabel->setAnchorPoint({0.f, .5f});
        searchLabel->setPosition({9.f, 9.f});
        searchLabel->setColor(MUTED);
        search->m_scaleMultiplier = 1.f;
        search->setPosition({searchX + searchW / 2.f, H - 18.f});
        tabMenu->addChild(search);
#else
        auto searchFace = uiGlassPanel(searchW, 19.f, SURFACE, faded(155), 42);
        auto search = button(searchFace, searchW, 19.f, menu_selector(FxPopup::onOpenSearch));
        auto mag = CCDrawNode::create();
        ccColor4F const mc{MUTED.r / 255.f, MUTED.g / 255.f, MUTED.b / 255.f, 0.9f};
        mag->drawCircle({9.5f, 10.2f}, 2.8f, {0, 0, 0, 0}, 0.7f, mc, 12);
        mag->drawSegment({11.5f, 8.2f}, {13.6f, 6.1f}, 0.75f, mc);
        search->getNormalImage()->addChild(mag, 3);
        searchLabel = text(useIndonesian() ? "Cari fitur..." : "Search features...", 17.f, 9.5f, 0.f);
        searchLabel->setFontSize(6.2f);
        searchLabel->setColor(MUTED);
        fit(searchLabel, searchW - 24.f);
        search->getNormalImage()->addChild(searchLabel, 3);
        search->m_scaleMultiplier = 1.01f;
        search->setPosition({searchX + searchW / 2.f, H - 18.f});
        tabMenu->addChild(search);
#endif
        m_tips.push_back({search, -1, "Search", "Cari", "Find any toggle by name.", "Cari toggle berdasarkan namanya."});

#ifdef GEODE_IS_MOBILE
        auto preset = chip("Sets", 36.f, 18.f, SURFACE, menu_selector(FxPopup::onOpenPresets));
        preset->setPosition({W - 49.f, H - 18.f});
#else
        auto presetFace = uiGlassPanel(48.f, 19.f, SURFACE, faded(165), 46);
        auto preset = button(presetFace, 48.f, 19.f, menu_selector(FxPopup::onOpenPresets));
        auto presetLbl = text("Presets", 24.f, 9.5f, .5f);
        presetLbl->setFontSize(6.f);
        presetLbl->setColor(WHITE);
        preset->getNormalImage()->addChild(presetLbl, 3);
        preset->setPosition({W - 56.f, H - 18.f});
#endif
        tabMenu->addChild(preset);
        m_tips.push_back({preset, -1, "Presets", "Preset", "Apply a ready-made set of toggles.", "Pakai kumpulan toggle yang sudah jadi."});

        float const listHeight = LIST_H;
        m_listHeight = listHeight;
        int optionCounts[TAB_COUNT] = {};
        for (auto const& option : OPTIONS) ++optionCounts[option.tab];

        for (int t = 0; t < TAB_COUNT; t++) {
            auto list = geode::ScrollLayer::create({CW - 10.f, listHeight}, true, true);
            list->setAnchorPoint({0.f, 0.f});
            list->setPosition({SIDE + 5.f, LIST_Y});
            float const topSpace = t == 3 ? PLAYER_TOP_SPACE : TOP_SPACE;
            float const contentHeight = std::max(listHeight, topSpace + ((optionCounts[t] + 1) / 2) * ROW_HEIGHT);
            list->m_contentLayer->setContentSize({CW - 10.f, contentHeight});

            auto menu = CCMenu::create();
            menu->setAnchorPoint({0.f, 0.f});
            menu->setPosition({0.f, 0.f});
            menu->setContentSize({CW - 10.f, contentHeight});
            list->m_contentLayer->addChild(menu);

#ifdef GEODE_IS_MOBILE
            auto allButton = chip(localizedText("Disable all").c_str(), CW - 16.f, 11.f, SURFACE,
                menu_selector(FxPopup::onAll), &m_allLabels[t]);
            allButton->setTag(t);
            allButton->setPosition({(CW - 10.f) / 2.f, contentHeight - 7.f});
#else
            auto allFace = uiGlassPanel(CW - 18.f, 14.f, SURFACE, faded(160), 40);
            auto allButton = button(allFace, CW - 18.f, 14.f, menu_selector(FxPopup::onAll));
            m_allLabels[t] = text(localizedText("Disable all").c_str(), (CW - 18.f) / 2.f, 7.f, .5f);
            m_allLabels[t]->setFontSize(5.8f);
            m_allLabels[t]->setColor(WHITE);
            allButton->getNormalImage()->addChild(m_allLabels[t], 3);
            allButton->setTag(t);
            allButton->setPosition({(CW - 10.f) / 2.f, contentHeight - 9.f});
#endif
            menu->addChild(allButton);
            if (t >= 4) allButton->setVisible(false);
            else m_tips.push_back({allButton, t, "All in this tab", "Semua di tab ini",
                "Turns every toggle in this tab on or off.", "Menyalakan atau mematikan semua toggle di tab ini."});

            if (t == 3) {
                float const halfW = (CW - 19.f) / 2.f;
                float const leftX = (CW - 10.f) / 2.f - halfW / 2.f - 1.5f;
                float const rightX = (CW - 10.f) / 2.f + halfW / 2.f + 1.5f;
#ifdef GEODE_IS_MOBILE
                auto add = [&](char const* caption, float x, float y, SEL_MenuHandler handler,
                               CCLabelTTF** out, char const* en, char const* id) {
                    auto item = chip(caption, halfW, 11.f, SURFACE, handler, out);
                    item->setPosition({x, contentHeight - y});
                    menu->addChild(item);
                    m_tips.push_back({item, 3, caption, caption, en, id});
                };
                add(useIndonesian() ? "Target player" : "Player targets", leftX, 20.f,
                    menu_selector(FxPopup::onOpenPlayerTargets), &m_playerTargetsButtonLabel,
                    "Choose whether P1, P2 or both are affected.", "Pilih P1, P2, atau keduanya yang terkena.");
                add("Spin / Rotate", rightX, 20.f, menu_selector(FxPopup::onOpenPlayerMotion), nullptr,
                    "Spin or rotate the player icon.", "Putar atau miringkan ikon player.");
                add("Player physics", leftX, 33.f, menu_selector(FxPopup::onOpenPlayerPhysics), nullptr,
                    "Change speed, jump and gravity of the player.", "Ubah speed, lompatan, dan gravitasi player.");
                add("GD Physics", rightX, 33.f, menu_selector(FxPopup::onOpenGDPhysics), nullptr,
                    "Global simulation multipliers and live tools.", "Pengali simulasi global dan alat Live.");
#else
                auto addGlassCard = [&](char const* caption, float x, float y, ccColor3B dotCol, SEL_MenuHandler handler,
                                        CCLabelTTF** out, char const* en, char const* id) {
                    float const cardH = 17.5f;
                    auto face = uiGlassPanel(halfW, cardH, SURFACE, faded(165), 42);
                    auto item = button(face, halfW, cardH, handler);
                    auto lbl = text(caption, 8.f, cardH / 2.f, 0.f);
                    lbl->setFontSize(6.f);
                    lbl->setColor(WHITE);
                    fit(lbl, halfW - 30.f);
                    item->getNormalImage()->addChild(lbl, 3);
                    if (out) *out = lbl;
                    auto chev = text(">", halfW - 8.f, cardH / 2.f, .5f);
                    chev->setFontSize(6.5f);
                    chev->setColor(MUTED);
                    item->getNormalImage()->addChild(chev, 3);
                    item->setPosition({x, contentHeight - y});
                    menu->addChild(item);
                    m_tips.push_back({item, 3, caption, caption, en, id});
                };
                addGlassCard(useIndonesian() ? "Target player" : "Player targets", leftX, 27.f, ACCENT,
                    menu_selector(FxPopup::onOpenPlayerTargets), &m_playerTargetsButtonLabel,
                    "Choose whether P1, P2 or both are affected.", "Pilih P1, P2, atau keduanya yang terkena.");
                addGlassCard("Spin / Rotate", rightX, 27.f, g_theme.accent2, menu_selector(FxPopup::onOpenPlayerMotion), nullptr,
                    "Spin or rotate the player icon.", "Putar atau miringkan ikon player.");
                addGlassCard("Player physics", leftX, 46.5f, {74, 222, 128}, menu_selector(FxPopup::onOpenPlayerPhysics), nullptr,
                    "Change speed, jump and gravity of the player.", "Ubah speed, lompatan, dan gravitasi player.");
                addGlassCard("GD Physics", rightX, 46.5f, {250, 204, 21}, menu_selector(FxPopup::onOpenGDPhysics), nullptr,
                    "Global simulation multipliers and live tools.", "Pengali simulasi global dan alat Live.");
#endif
            }

            m_mainLayer->addChild(list);
            m_tabs[t] = list;
            m_optionMenus[t] = menu;
        }

        for (int t = 0; t < 4; ++t) {
            m_scrollTracks[t] = rect(W - 3.f, LIST_Y + 2.f, 1.f, listHeight - 4.f, 40);
            m_scrollThumbs[t] = rect(W - 3.5f, LIST_Y + 2.f, 2.f, 10.f, 130);
            m_scrollTracks[t]->setVisible(false);
            m_scrollThumbs[t]->setVisible(false);
            m_mainLayer->addChild(m_scrollTracks[t], 5);
            m_mainLayer->addChild(m_scrollThumbs[t], 6);
        }

#ifdef GEODE_IS_MOBILE
        m_footerLabel = text("", 12.f, H - 25.f, 0.f);
        m_footerLabel->setFontSize(5.f);
        m_footerLabel->setColor(MUTED);
        m_mainLayer->addChild(m_footerLabel);
#else
        uiLine(m_mainLayer, 12.f, 29.f, SIDE - 20.f, 0.6f);
        m_footerLabel = text("", SIDE / 2.f + 2.f, 20.f, .5f);
        m_footerLabel->setFontSize(5.2f);
        m_footerLabel->setColor(MUTED);
        m_mainLayer->addChild(m_footerLabel, 2);
        float const barW = SIDE - 24.f;
        uiPut(m_mainLayer, uiRound(barW, 3.5f, {255, 255, 255}, 26), 14.f, 11.f, 1);
        m_footerBarFill = uiRound(barW, 3.5f, ACCENT, 235);
        uiPut(m_mainLayer, m_footerBarFill, 14.f, 11.f, 2);
#endif

        this->createInfoPages(listHeight);
        this->createSettingsPage();

        for (int t = 0; t < TAB_COUNT; ++t) this->updateAllLabel(t);
        this->refreshFooter();
        int startTab = Mod::get()->getSavedValue<int>("last-tab", 0);
        if (startTab < 0 || startTab >= TAB_COUNT) startTab = 0;

        // kartu info: anak popup (bukan panel) supaya boleh keluar dari panel
        m_hoverCard = CCNode::create();
        m_hoverCard->setVisible(false);
        this->addChild(m_hoverCard, 100);

        this->showTab(startTab);
        if ((m_glass = GlassBackdrop::create(m_mainLayer))) {
            this->addChild(m_glass, 0);
            this->reorderChild(m_mainLayer, 1);
        }
        registerCustomMenuTree(this);
#ifndef GEODE_IS_MOBILE
        m_mainOpacityCache.rebuild(m_mainLayer);
#endif
        return true;
    }

    void addInfoLine(CCLayerColor* page, char const* value, float y, bool heading = false) {
        auto label = text(localizedText(value).c_str(), 9.f, y, 0.f);
        label->setFontSize(heading ? 5.5f : 4.5f);
        fit(label, PW - 20.f);
        page->addChild(label);
    }

    void createSettingsPage() {
        float const width = CW - 18.f;
        bool const id = useIndonesian();
        m_settingsPage = page(SIDE + 9.f, LIST_Y, width, LIST_H);
        m_mainLayer->addChild(m_settingsPage);
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        m_settingsPage->addChild(menu, 2);
        auto heading = [&](char const* value, float y, float x = 2.f) {
            uiText(m_settingsPage, value, x, y, 6.2f, 0.f, width, MUTED);
        };
        auto add = [&](CCMenuItemSpriteExtra* item, float x, float y, int tag) {
            item->setTag(tag);
            item->setPosition({x, y});
            menu->addChild(item);
        };
        auto swatch = [&](ccColor3B color, bool selected, float x, float y, SEL_MenuHandler handler) {
            auto face = CCNode::create();
            if (selected) uiPut(face, uiRound(18.f, 18.f, WHITE), -2.f, -2.f);
            uiPut(face, uiRound(14.f, 14.f, color), 0.f, 0.f, 1);
            add(button(face, 14.f, 14.f, handler), x, y, packColor(color));
        };

#ifdef GEODE_IS_MOBILE
        heading(id ? "Tema" : "Theme", 178.f);
        float const chipW = (width - 12.f) / 4.f;
        int const current = Mod::get()->getSavedValue<int>("ui-theme", 0);
        for (int i = 0; i < 4; ++i) {
            add(chip(THEMES[i].name, chipW, 14.f, i == current ? THEMES[i].accent2 : SURFACE,
                menu_selector(FxPopup::onTheme)), chipW / 2.f + i * (chipW + 4.f), 164.f, i);
        }

        heading(id ? "Warna aksen" : "Accent color", 149.f);
        ccColor3B const accents[] = {{94, 234, 212}, {96, 165, 250}, {129, 140, 248}, {192, 132, 252},
            {255, 122, 172}, {248, 90, 90}, {255, 145, 55}, {250, 204, 21}, {74, 222, 128}, {230, 232, 240}};
        float const step = width / 10.f;
        for (int i = 0; i < 10; ++i) {
            swatch(accents[i], packColor(accents[i]) == packColor(ACCENT), step / 2.f + i * step, 134.f,
                menu_selector(FxPopup::onAccent));
        }

        char const* channels[] = {"R", "G", "B"};
        int const values[] = {ACCENT.r, ACCENT.g, ACCENT.b};
        for (int i = 0; i < 3; ++i) {
            float const x = width / 6.f + i * width / 3.f;
            uiText(m_settingsPage, fmt::format("{} {}", channels[i], values[i]).c_str(), x, 117.f, 6.f, .5f, 32.f, WHITE);
            add(chip("-", 16.f, 13.f, SURFACE, menu_selector(FxPopup::onRgb)), x - 27.f, 117.f, i * 2);
            add(chip("+", 16.f, 13.f, SURFACE, menu_selector(FxPopup::onRgb)), x + 27.f, 117.f, i * 2 + 1);
        }

        heading(id ? "Warna latar" : "Background color", 101.f);
        ccColor3B const backs[] = {{16, 18, 30}, {50, 38, 64}, {22, 23, 27}, {34, 20, 30},
            {12, 28, 30}, {16, 30, 20}, {40, 18, 18}, {8, 8, 10}};
        for (int i = 0; i < 8; ++i) {
            swatch(backs[i], packColor(backs[i]) == packColor(g_theme.bg), step / 2.f + i * step, 86.f,
                menu_selector(FxPopup::onBackground));
        }

        heading(id ? "Kepekatan jendela" : "Window opacity", 70.f);
        int const levels[] = {100, 85, 70, 55, 40};
        int const opacity = Mod::get()->getSavedValue<int>("ui-opacity", 100);
        float const levelW = (width - 16.f) / 5.f;
        for (int i = 0; i < 5; ++i) {
            add(chip(fmt::format("{}%", levels[i]).c_str(), levelW, 13.f, levels[i] == opacity ? g_theme.accent2 : SURFACE,
                menu_selector(FxPopup::onOpacity)), levelW / 2.f + i * (levelW + 4.f), 55.f, levels[i]);
        }

        bool const safe = Mod::get()->getSavedValue<bool>("physics-safe-mode", true);
        float const third = (width - 8.f) / 3.f;
        add(chip(safe ? "Safe mode: ON" : "Safe mode: OFF", third, 15.f, SURFACE,
            menu_selector(FxPopup::onSafeMode)), third / 2.f, 33.f, 0);
        add(chip(frostedEnabled() ? "Frosted glass" : (id ? "Transparan" : "Transparent"), third, 15.f, SURFACE,
            menu_selector(FxPopup::onGlassStyle)), third * 1.5f + 4.f, 33.f, 0);
        add(chip(potato() ? "Potato: ON" : "Potato: OFF", third, 15.f, potato() ? g_theme.accent2 : SURFACE,
            menu_selector(FxPopup::onPotato)), third * 2.5f + 8.f, 33.f, 0);
        add(chip(id ? "Reset semua toggle" : "Reset all toggles", width, 15.f, DANGER,
            menu_selector(FxPopup::onResetToggles)), width / 2.f, 13.f, 0);
#else
        // ===== Windows Frosted Glass Settings + Mega Hack Color Picker =====
        float const leftW = 144.f;
        heading(id ? "Tema Kaca" : "Glass Theme", 227.f);
        int const current = Mod::get()->getSavedValue<int>("ui-theme", 0);
        float const tW = (leftW - 4.f) / 2.f;
        for (int i = 0; i < 4; ++i) {
            float const cx = tW / 2.f + (i % 2) * (tW + 4.f);
            float const cy = 210.f - (i / 2) * 19.f;
            auto face = uiGlassPanel(tW, 16.f, i == current ? THEMES[i].accent2 : SURFACE, faded(i == current ? 210 : 155), 48);
            auto item = button(face, tW, 16.f, menu_selector(FxPopup::onTheme));
            uiPut(item->getNormalImage(), uiRound(5.f, 5.f, THEMES[i].accent), 6.f, 5.5f, 3);
            auto lbl = text(THEMES[i].name, 14.f, 8.f, 0.f);
            lbl->setFontSize(5.8f);
            lbl->setColor(WHITE);
            fit(lbl, tW - 18.f);
            item->getNormalImage()->addChild(lbl, 3);
            add(item, cx, cy, i);
        }

        heading(id ? "Kepekatan Kaca" : "Glass Opacity", 171.f);
        int const levels[] = {100, 85, 70, 55, 40};
        int const opacity = Mod::get()->getSavedValue<int>("ui-opacity", 88);
        float const opW = (leftW - 12.f) / 5.f;
        for (int i = 0; i < 5; ++i) {
            bool const sel = std::abs(levels[i] - opacity) <= 7;
            auto face = uiGlassPanel(opW, 14.f, sel ? g_theme.accent2 : SURFACE, faded(sel ? 215 : 150), 42);
            auto item = button(face, opW, 14.f, menu_selector(FxPopup::onOpacity));
            auto lbl = text(fmt::format("{}", levels[i]).c_str(), opW / 2.f, 7.f, .5f);
            lbl->setFontSize(5.2f);
            lbl->setColor(WHITE);
            item->getNormalImage()->addChild(lbl, 3);
            add(item, opW / 2.f + i * (opW + 3.f), 155.f, levels[i]);
        }

        heading(id ? "Target Warna" : "Color Target", 136.f);
        m_pickTarget = std::clamp(static_cast<int>(Mod::get()->getSavedValue<int>("ui-pick-target", 0)), 0, 1);
        for (int i = 0; i < 2; ++i) {
            bool const sel = (i == m_pickTarget);
            auto face = uiGlassPanel(tW, 16.f, sel ? ACCENT : SURFACE, faded(sel ? 195 : 150), 48);
            auto item = button(face, tW, 16.f, menu_selector(FxPopup::onPickTarget));
            auto lbl = text(i == 0 ? (id ? "Aksen" : "Accent") : (id ? "Latar" : "Background"), tW / 2.f, 8.f, .5f);
            lbl->setFontSize(5.8f);
            lbl->setColor(sel ? g_theme.bg : WHITE);
            item->getNormalImage()->addChild(lbl, 3);
            add(item, tW / 2.f + i * (tW + 4.f), 119.f, i);
        }

        // Swatches cepat sesuai target
        ccColor3B const quickAccents[] = {{94, 234, 212}, {96, 165, 250}, {129, 140, 248}, {192, 132, 252},
            {255, 122, 172}, {255, 145, 55}, {74, 222, 128}, {230, 232, 240}};
        ccColor3B const quickBacks[] = {{14, 17, 29}, {38, 28, 54}, {20, 22, 27}, {32, 18, 29},
            {12, 28, 30}, {16, 30, 20}, {40, 18, 18}, {8, 8, 10}};
        float const swStep = leftW / 8.f;
        ccColor3B const activeCol = (m_pickTarget == 0) ? ACCENT : g_theme.bg;
        for (int i = 0; i < 8; ++i) {
            auto const col = (m_pickTarget == 0) ? quickAccents[i] : quickBacks[i];
            swatch(col, packColor(col) == packColor(activeCol), swStep / 2.f + i * swStep, 96.f,
                m_pickTarget == 0 ? menu_selector(FxPopup::onAccent) : menu_selector(FxPopup::onBackground));
        }

        heading(id ? "Tombol buka menu" : "Menu keybind", 78.f);
        auto keyFace = uiGlassPanel(leftW, 17.f, ACCENT, faded(120), 55);
        auto keyBtn = button(keyFace, leftW, 17.f, menu_selector(FxPopup::onKeybind));
        auto keyLbl = text(id ? "Ubah keybind..." : "Change keybind...", leftW / 2.f, 8.5f, .5f);
        keyLbl->setFontSize(5.8f);
        keyLbl->setColor(WHITE);
        keyBtn->getNormalImage()->addChild(keyLbl, 3);
        add(keyBtn, leftW / 2.f, 64.f, 0);

        bool const safe = Mod::get()->getSavedValue<bool>("physics-safe-mode", true);
        float const halfBtn = (leftW - 8.f) / 3.f;
        auto halfChip = [&](char const* caption, float x, SEL_MenuHandler handler) {
            auto face = uiGlassPanel(halfBtn, 17.f, SURFACE, faded(165), 42);
            auto btn = button(face, halfBtn, 17.f, handler);
            auto lbl = text(caption, halfBtn / 2.f, 8.5f, .5f);
            lbl->setFontSize(5.6f);
            lbl->setColor(WHITE);
            fit(lbl, halfBtn - 6.f);
            btn->getNormalImage()->addChild(lbl, 3);
            add(btn, x, 44.f, 0);
        };
        halfChip(safe ? "Safe mode: ON" : "Safe mode: OFF", halfBtn / 2.f, menu_selector(FxPopup::onSafeMode));
        halfChip(frostedEnabled() ? "Frosted glass" : (id ? "Transparan" : "Transparent"),
            halfBtn * 1.5f + 4.f, menu_selector(FxPopup::onGlassStyle));
        halfChip(potato() ? "Potato: ON" : "Potato: OFF", halfBtn * 2.5f + 8.f, menu_selector(FxPopup::onPotato));

        auto resetFace = uiGlassPanel(leftW, 17.f, DANGER, faded(185), 42);
        auto resetBtn = button(resetFace, leftW, 17.f, menu_selector(FxPopup::onResetToggles));
        auto resetLbl = text(id ? "Reset semua toggle" : "Reset all toggles", leftW / 2.f, 8.5f, .5f);
        resetLbl->setFontSize(5.8f);
        resetLbl->setColor(WHITE);
        resetBtn->getNormalImage()->addChild(resetLbl, 3);
        add(resetBtn, leftW / 2.f, 20.f, 0);

        // ===== Panel Kanan: Mega Hack Color Picker =====
        float const px = 152.f;
        float const pw = width - px; // ~194
        m_pickerCard = uiGlassPanel(pw, 226.f, g_theme.side, faded(190), 52);
        uiPut(m_settingsPage, m_pickerCard, px, 6.f, 0);

        float const innerX = px + 8.f;
        float const innerW = pw - 16.f;
        rgbToHsv(activeCol, m_pickH, m_pickS, m_pickV);

        uiText(m_settingsPage, m_pickTarget == 0 ? (id ? "Warna Aksen" : "Accent Color") : (id ? "Warna Latar" : "Background Color"),
            innerX, 217.f, 6.5f, 0.f, innerW - 36.f, WHITE);
        m_pickPreview = uiRound(28.f, 12.f, activeCol);
        uiPut(m_settingsPage, uiRound(30.f, 14.f, {255, 255, 255}, 90), px + pw - 39.f, 210.f, 1);
        uiPut(m_settingsPage, m_pickPreview, px + pw - 38.f, 211.f, 2);

        // Bar 1: Hue Spectrum (y = 186..202)
        float const barH = 16.f;
        m_hueRect = {innerX, 186.f, innerW, barH};
        auto hueSprite = CCSprite::createWithTexture(hueSpectrumTexture());
        hueSprite->setAnchorPoint({0.f, 0.f});
        hueSprite->setScaleX(innerW / hueSprite->getContentSize().width);
        hueSprite->setScaleY(barH / hueSprite->getContentSize().height);
        uiPut(m_settingsPage, hueSprite, innerX, 186.f, 1);
        m_hueMarker = CCLayerColor::create({12, 12, 16, 255}, 2.5f, barH + 2.f);
        m_hueMarker->addChild(CCLayerColor::create({255, 255, 255, 220}, 1.f, barH));
        uiPut(m_settingsPage, m_hueMarker, innerX, 185.f, 4);

        // Bar 2: Saturation (y = 163..179)
        m_satRect = {innerX, 163.f, innerW, barH};
        auto pureHue = hsvToRgb(m_pickH, 100.f, 100.f);
        m_satGrad = CCLayerGradient::create({255, 255, 255, 255}, {pureHue.r, pureHue.g, pureHue.b, 255}, {1.f, 0.f});
        m_satGrad->setContentSize({innerW, barH});
        uiPut(m_settingsPage, m_satGrad, innerX, 163.f, 1);
        m_satMarker = CCLayerColor::create({12, 12, 16, 255}, 2.5f, barH + 2.f);
        m_satMarker->addChild(CCLayerColor::create({255, 255, 255, 220}, 1.f, barH));
        uiPut(m_settingsPage, m_satMarker, innerX, 162.f, 4);

        // Bar 3: Value / Brightness (y = 140..156)
        m_valRect = {innerX, 140.f, innerW, barH};
        auto satHue = hsvToRgb(m_pickH, m_pickS, 100.f);
        m_valGrad = CCLayerGradient::create({0, 0, 0, 255}, {satHue.r, satHue.g, satHue.b, 255}, {1.f, 0.f});
        m_valGrad->setContentSize({innerW, barH});
        uiPut(m_settingsPage, m_valGrad, innerX, 140.f, 1);
        m_valMarker = CCLayerColor::create({12, 12, 16, 255}, 2.5f, barH + 2.f);
        m_valMarker->addChild(CCLayerColor::create({255, 255, 255, 220}, 1.f, barH));
        uiPut(m_settingsPage, m_valMarker, innerX, 139.f, 4);

        // HEX # Box (y = 112..130)
        auto hexBg = CCLayerColor::create({10, 12, 18, 220}, innerW, 18.f);
        uiPut(m_settingsPage, hexBg, innerX, 112.f, 1);
        uiText(m_settingsPage, "HEX #", innerX + 6.f, 121.f, 6.2f, 0.f, 36.f, MUTED);
        m_hexInput = CCTextInputNode::create(innerW - 46.f, 16.f, "FFFFFF", "chatFont.fnt", 6, "chatFont.fnt");
        m_hexInput->setAllowedChars("0123456789abcdefABCDEF");
        m_hexInput->setMaxLabelScale(.48f);
        m_hexInput->setMaxLabelWidth(innerW - 48.f);
        m_hexInput->setString(colorToHex(activeCol).c_str());
        uiPut(m_settingsPage, m_hexInput, innerX + 40.f + (innerW - 46.f) / 2.f, 121.f, 2);

        // RGB Row (y = 87..105) & HSV Row (y = 62..80)
        float const boxW = (innerW - 8.f) / 3.f;
        char const* rgbCh[] = {"R", "G", "B"};
        char const* hsvCh[] = {"H", "S", "V"};
        for (int i = 0; i < 3; ++i) {
            float const bx = innerX + i * (boxW + 4.f);
            m_rgbRects[i] = {bx, 87.f, boxW, 18.f};
            uiPut(m_settingsPage, CCLayerColor::create({10, 12, 18, 220}, boxW, 18.f), bx, 87.f, 1);
            m_rgbValLabels[i] = uiText(m_settingsPage, fmt::format("{} 255", rgbCh[i]).c_str(), bx + 5.f, 96.f, 6.f, 0.f, boxW - 10.f, WHITE);

            m_hsvRects[i] = {bx, 62.f, boxW, 18.f};
            uiPut(m_settingsPage, CCLayerColor::create({10, 12, 18, 220}, boxW, 18.f), bx, 62.f, 1);
            m_hsvValLabels[i] = uiText(m_settingsPage, fmt::format("{} 100", hsvCh[i]).c_str(), bx + 5.f, 71.f, 6.f, 0.f, boxW - 10.f, WHITE);
        }

        uiText(m_settingsPage, id ? "Geser bar / klik kotak R,G,B,H,S,V" : "Drag bars or click R,G,B,H,S,V boxes",
            innerX + innerW / 2.f, 47.f, 4.8f, .5f, innerW, MUTED);

        auto applyFace = uiGlassPanel(innerW, 19.f, ACCENT, faded(200), 65);
        auto applyBtn = button(applyFace, innerW, 19.f, menu_selector(FxPopup::onApplyPickedColor));
        auto applyLbl = text(id ? "Terapkan Warna" : "Apply Color", innerW / 2.f, 9.5f, .5f);
        applyLbl->setFontSize(6.2f);
        applyLbl->setColor(g_theme.bg);
        applyBtn->getNormalImage()->addChild(applyLbl, 3);
        add(applyBtn, innerX + innerW / 2.f, 24.f, 0);

        this->updatePickerVisuals(true);
#endif
        m_settingsPage->setVisible(false);
    }

#ifndef GEODE_IS_MOBILE
    void updatePickerVisuals(bool syncHexText) {
        auto const col = hsvToRgb(m_pickH, m_pickS, m_pickV);
        auto const pureHue = hsvToRgb(m_pickH, 100.f, 100.f);
        auto const satHue = hsvToRgb(m_pickH, m_pickS, 100.f);

        if (m_satGrad) {
            m_satGrad->setStartColor({255, 255, 255});
            m_satGrad->setEndColor(pureHue);
        }
        if (m_valGrad) {
            m_valGrad->setStartColor({0, 0, 0});
            m_valGrad->setEndColor(satHue);
        }
        if (m_pickPreview) m_pickPreview->setColor(col);

        if (m_hueMarker) m_hueMarker->setPositionX(m_hueRect.origin.x + (m_pickH / 360.f) * (m_hueRect.size.width - 2.5f));
        if (m_satMarker) m_satMarker->setPositionX(m_satRect.origin.x + (m_pickS / 100.f) * (m_satRect.size.width - 2.5f));
        if (m_valMarker) m_valMarker->setPositionX(m_valRect.origin.x + (m_pickV / 100.f) * (m_valRect.size.width - 2.5f));

        if (m_rgbValLabels[0]) m_rgbValLabels[0]->setString(fmt::format("R {}", col.r).c_str());
        if (m_rgbValLabels[1]) m_rgbValLabels[1]->setString(fmt::format("G {}", col.g).c_str());
        if (m_rgbValLabels[2]) m_rgbValLabels[2]->setString(fmt::format("B {}", col.b).c_str());

        if (m_hsvValLabels[0]) m_hsvValLabels[0]->setString(fmt::format("H {}", static_cast<int>(std::round(m_pickH))).c_str());
        if (m_hsvValLabels[1]) m_hsvValLabels[1]->setString(fmt::format("S {}", static_cast<int>(std::round(m_pickS))).c_str());
        if (m_hsvValLabels[2]) m_hsvValLabels[2]->setString(fmt::format("V {}", static_cast<int>(std::round(m_pickV))).c_str());

        if (syncHexText && m_hexInput) {
            m_suppressHexSync = true;
            m_hexInput->setString(colorToHex(col).c_str());
            m_suppressHexSync = false;
        }
    }

    void scrubPickerBar(int bar, float localX) {
        CCRect const& r = (bar == 0) ? m_hueRect : (bar == 1 ? m_satRect : m_valRect);
        float const t = std::clamp((localX - r.origin.x) / std::max(1.f, r.size.width), 0.f, 1.f);
        if (bar == 0)      m_pickH = t * 360.f;
        else if (bar == 1) m_pickS = t * 100.f;
        else               m_pickV = t * 100.f;
        this->updatePickerVisuals(true);
    }

    void onPickTarget(CCObject* sender) {
        int const target = std::clamp(static_cast<CCNode*>(sender)->getTag(), 0, 1);
        Mod::get()->setSavedValue<int>("ui-pick-target", target);
        this->reloadMenu();
    }

    void onApplyPickedColor(CCObject*) {
        ccColor3B col = hsvToRgb(m_pickH, m_pickS, m_pickV);
        if (m_hexInput) {
            ccColor3B parsed{};
            if (hexToColor(m_hexInput->getString(), parsed)) {
                col = parsed;
            }
        }
        Mod::get()->setSavedValue<int>(m_pickTarget == 0 ? "ui-accent" : "ui-bg", packColor(col));
        this->reloadMenu();
    }
#endif

    // bangun ulang menu di frame berikutnya supaya warna baru dipakai
    void reloadMenu() {
        geode::queueInMainThread([] {
            auto scene = CCDirector::get()->getRunningScene();
            if (!scene) return;
            if (auto old = scene->getChildByID("fx-popup"_spr)) {
                old->removeFromParentAndCleanup(true);
                toggleMenu();
            }
        });
    }

    void onTheme(CCObject* sender) {
        Mod::get()->setSavedValue<int>("ui-theme", static_cast<CCNode*>(sender)->getTag());
        Mod::get()->setSavedValue<int>("ui-accent", -1);
        Mod::get()->setSavedValue<int>("ui-bg", -1);
        this->reloadMenu();
    }

    void onOpacity(CCObject* sender) {
        Mod::get()->setSavedValue<int>("ui-opacity", static_cast<CCNode*>(sender)->getTag());
        this->reloadMenu();
    }

    void onAccent(CCObject* sender) {
        Mod::get()->setSavedValue<int>("ui-accent", static_cast<CCNode*>(sender)->getTag());
        this->reloadMenu();
    }

    void onBackground(CCObject* sender) {
        Mod::get()->setSavedValue<int>("ui-bg", static_cast<CCNode*>(sender)->getTag());
        this->reloadMenu();
    }

    void onRgb(CCObject* sender) {
        int const tag = static_cast<CCNode*>(sender)->getTag();
        int values[] = {ACCENT.r, ACCENT.g, ACCENT.b};
        values[tag / 2] = std::clamp(values[tag / 2] + (tag % 2 ? 15 : -15), 0, 255);
        Mod::get()->setSavedValue<int>("ui-accent", (values[0] << 16) | (values[1] << 8) | values[2]);
        this->reloadMenu();
    }

    void onGlassStyle(CCObject*) {
        setFlag("ui-frosted", !frostedEnabled());
        this->reloadMenu();
    }

    void onPotato(CCObject*) {
        setFlag("ui-potato", !potato());
        this->reloadMenu();
    }

    void onSafeMode(CCObject*) {
        bool const safe = Mod::get()->getSavedValue<bool>("physics-safe-mode", true);
        setFlag("physics-safe-mode", !safe);
        this->reloadMenu();
    }

    void onResetToggles(CCObject*) {
        for (auto const& option : OPTIONS) {
            setFlag(option.key, std::strcmp(option.key, "flash") == 0);
        }
        this->reloadMenu();
    }

    void createInfoPages(float listHeight) {
        m_infoPage = page(SIDE + (CW - PW) / 2.f + 6.f, LIST_Y + LIST_H - 110.f, PW - 12.f, 100.f);
        m_detailPage = page(SIDE + (CW - PW) / 2.f + 6.f, LIST_Y + LIST_H - 110.f, PW - 12.f, 100.f);
        m_mainLayer->addChild(m_infoPage);
        m_mainLayer->addChild(m_detailPage);
        m_infoPage->setVisible(false);
        m_detailPage->setVisible(false);
        this->renderInfoPage();
        this->renderDetailPage();
    }

    void renderInfoPage() {
        if (!m_infoPage) return;
        unregisterCustomMenuTree(m_infoPage);
        m_infoPage->removeAllChildrenWithCleanup(true);
        bool const id = useIndonesian();
        addInfoLine(m_infoPage, id ? "INFO / PANDUAN CEPAT" : "INFO / QUICK GUIDE", 91.f, true);
        auto countLine = std::to_string(std::size(OPTIONS)) + (id ? " kontrol" : " independent controls");
        addInfoLine(m_infoPage, countLine.c_str(), 80.f);
        addInfoLine(m_infoPage, id ? "Diamkan cursor di toggle untuk cara pakai." : "Hover a toggle for help and usage.", 69.f);
        addInfoLine(m_infoPage, id ? "Toggle Level dapat mengubah gameplay." : "Level toggles can affect gameplay.", 58.f);
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        m_infoPage->addChild(menu);
        auto editorFace = pill(PW - 20.f, 10.f, SURFACE);
        auto editorButton = button(editorFace, PW - 20.f, 10.f, menu_selector(FxPopup::onOpenEditor));
        auto editorLabel = text(id ? "Buka Editor mekanisme" : "Open Mechanism Editor", (PW - 20.f) / 2.f, 5.f, .5f);
        editorLabel->setFontSize(5.f);
        fit(editorLabel, PW - 26.f);
        editorButton->getNormalImage()->addChild(editorLabel);
        editorButton->setPosition({(PW - 12.f) / 2.f, 42.f});
        menu->addChild(editorButton);
        auto face = pill(PW - 20.f, 10.f, SURFACE);
        auto lang = button(face, PW - 20.f, 10.f, menu_selector(FxPopup::onLanguage));
        m_infoLanguageLabel = text(id ? "Bahasa: Indonesia" : "Language: English", (PW - 20.f) / 2.f, 5.f, .5f);
        m_infoLanguageLabel->setFontSize(5.f);
        fit(m_infoLanguageLabel, PW - 26.f);
        lang->getNormalImage()->addChild(m_infoLanguageLabel);
        lang->setPosition({(PW - 12.f) / 2.f, 16.f});
        menu->addChild(lang);
        registerCustomMenuTree(m_infoPage);
    }

    void renderDetailPage() {
        if (!m_detailPage) return;
        unregisterCustomMenuTree(m_detailPage);
        m_detailPage->removeAllChildrenWithCleanup(true);
        if (m_detailIndex < 0 || m_detailIndex >= static_cast<int>(std::size(OPTIONS))) return;
        auto const& option = OPTIONS[m_detailIndex];
        auto title = text(localizedText(option.name).c_str(), 9.f, 91.f, 0.f);
        title->setFontSize(5.5f);
        fit(title, PW - 20.f);
        m_detailPage->addChild(title);
        bool const id = useIndonesian();
        char const* category[] = {"Effects", "Cocos", "Level", "Player", "Info"};
        std::string categoryLine = std::string(id ? "Kategori: " : "Category: ") + localizedText(category[option.tab]);
        addInfoLine(m_detailPage, categoryLine.c_str(), 80.f);
        addInfoLine(m_detailPage, id ? "Fungsi: menahan jalur visual/aksi toggle ini." : "Suppresses the named visual/action path.", 68.f);
        addInfoLine(m_detailPage, id ? "Aktifkan untuk menahan; matikan untuk memulihkan." : "Enable to suppress; disable to restore.", 56.f);
        std::string const optionKey = option.key;
        bool const actionContainer = optionKey.rfind("wrapper-", 0) == 0 ||
            optionKey.rfind("ease-", 0) == 0;
        if (std::strcmp(option.key, "ui-animations") == 0 || actionContainer) {
            addInfoLine(m_detailPage, id
                ? "Visual action ditahan; timing dan callback tetap berjalan."
                : "Visuals stop; timing and callbacks continue.", 44.f);
        } else if (std::strcmp(option.key, "visual-blackout") == 0) {
            addInfoLine(m_detailPage, id
                ? "Mematikan jalur visual yang didukung, termasuk audio."
                : "Mutes supported visuals and audio.", 44.f);
            addInfoLine(m_detailPage, id
                ? "Logika trigger utama tetap jalan; hook mod lain bisa lolos."
                : "Trigger logic stays active; other mods can bypass hooks.", 34.f);
        } else if (option.tab == 1) {
            addInfoLine(m_detailPage, id ? "Wrapper dapat menghentikan callback/timing." : "Wrappers may stop callbacks or timing.", 44.f);
        } else if (option.tab == 2) {
            addInfoLine(m_detailPage, id ? "Trigger dapat mengubah gerak/gameplay." : "Triggers can change movement/gameplay.", 44.f);
        } else {
            addInfoLine(m_detailPage, id ? "Uji satu toggle tiap kali di Practice." : "Test one toggle at a time in Practice.", 44.f);
        }
        auto risk = riskFor(option);
        auto colorChip = CCLayerColor::create(riskColor(risk), 7.f, 7.f);
        colorChip->setPosition({9.f, 24.f});
        m_detailPage->addChild(colorChip);
        auto severity = text(riskLabel(risk, id), 19.f, 27.f, 0.f);
        severity->setFontSize(4.5f);
        fit(severity, PW - 35.f);
        m_detailPage->addChild(severity);
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        m_detailPage->addChild(menu);
        auto face = pill(PW - 20.f, 10.f, SURFACE);
        auto back = button(face, PW - 20.f, 10.f, menu_selector(FxPopup::onInfoBack));
        auto label = text(localizedText("Back").c_str(), (PW - 20.f) / 2.f, 5.f, .5f);
        label->setFontSize(5.f);
        back->getNormalImage()->addChild(label);
        back->setPosition({(PW - 12.f) / 2.f, 10.f});
        menu->addChild(back);
        registerCustomMenuTree(m_detailPage);
    }

    void updateLanguage() {
        for (int i = 0; i < static_cast<int>(std::size(OPTIONS)); ++i) {
            if (m_optionLabels[i]) {
                m_optionLabels[i]->setString(localizedText(OPTIONS[i].name).c_str());
                fit(m_optionLabels[i], (CW - 22.f) / 2.f - 44.f);
            }
        }
        char const* names[TAB_COUNT] = {"Effects", "Cocos", "Level", "Player", "Info", useIndonesian() ? "Atur" : "Settings"};
        for (int t = 0; t < TAB_COUNT; ++t) {
            if (m_tabLabels[t]) m_tabLabels[t]->setString(localizedText(names[t]).c_str());
            this->updateAllLabel(t);
        }
        if (m_playerTargetsButtonLabel) {
            m_playerTargetsButtonLabel->setString(useIndonesian() ? "Target player..." : "Player targets...");
            fit(m_playerTargetsButtonLabel, (CW - 19.f) / 2.f - 6.f);
        }
        this->refreshFooter();
        this->renderInfoPage();
        this->renderDetailPage();
    }

    void showTab(int tab) {
        if (tab < 0 || tab >= TAB_COUNT) return;
        m_hoverCandidate = -1;
        m_hoverShown = -1;
        m_hoverTimer = 0.f;
        m_tipAlpha = 0.f;
        if (m_hoverCard) m_hoverCard->setVisible(false);
        Mod::get()->setSavedValue<int>("last-tab", tab);
        m_tabFade = potato() ? 1.f : 0.f;
        if (potato() && tab < 4) m_tabs[tab]->setPositionY(LIST_Y);
        for (int t = 0; t < TAB_COUNT; t++) {
            m_tabs[t]->setVisible(t == tab && t < 4);
#ifdef GEODE_IS_MOBILE
            m_tabBg[t]->setVisible(t == tab);
            m_tabLabels[t]->setColor(t == tab ? g_theme.bg : MUTED);
#else
            m_tabBg[t]->setVisible(false);
            m_tabLabels[t]->setColor(t == tab ? WHITE : MUTED);
#endif
        }
#ifndef GEODE_IS_MOBILE
        m_tabIndicatorTargetY = H - 50.f - tab * 23.f;
        if (potato() && m_tabIndicator) m_tabIndicator->setPositionY(m_tabIndicatorTargetY);
#endif
        if (m_titleLabel) {
            char const* titles[] = {"Effects", "Cocos", "Level", "Player", "Info", useIndonesian() ? "Pengaturan" : "Settings"};
            m_titleLabel->setString(localizedText(titles[tab]).c_str());
        }
        if (tab < 4) {
            this->buildOptionRows(tab);
            registerCustomMenuTree(m_tabs[tab]);
            m_tabs[tab]->scrollToTop();
            m_smoothReady[tab] = false;
#ifndef GEODE_IS_MOBILE
            m_tabOpacityCache.rebuild(m_tabs[tab]);
#endif
        }
        if (m_infoPage) m_infoPage->setVisible(tab == 4 && m_detailIndex < 0);
        if (m_detailPage) m_detailPage->setVisible(tab == 4 && m_detailIndex >= 0);
        if (m_settingsPage) m_settingsPage->setVisible(tab == 5);
        this->refreshScrollbars();
    }

    void onTab(CCObject* sender) {
        this->showTab(static_cast<CCNode*>(sender)->getTag());
    }

    void onToggle(CCObject* sender) {
        int i = static_cast<CCNode*>(sender)->getTag();
        if (std::strcmp(OPTIONS[i].key, "visual-blackout") == 0) {
            bool const enabled = !off("visual-blackout");
            setVisualBlackout(enabled);
            this->refreshOptionStates();
            return;
        }
        materializeVisualBlackout();
        bool value = !off(OPTIONS[i].key);
        setFlag(OPTIONS[i].key, value);
        m_marks[i]->setVisible(off(OPTIONS[i].key));
        // anak kedua grup switch adalah knob
        float const onKnobX = kMobile ? 10.f : 11.5f;
        float const offKnobX = kMobile ? 1.f : 1.5f;
        if (m_knob) m_knob->setPositionX(onKnobX);
        m_knob = nullptr;
        if (!potato() && off(OPTIONS[i].key) && m_marks[i]->getChildrenCount() > 1) {
            m_knob = static_cast<CCNode*>(m_marks[i]->getChildren()->objectAtIndex(1));
            m_knob->setPositionX(offKnobX);
        }
        this->updateAllLabel(OPTIONS[i].tab);
        this->refreshFooter();
        m_hoverShown = -1; // perbarui status di kartu info
    }

    void refreshFooter() {
        if (!m_footerLabel) return;
        int active = 0;
        for (auto const& option : OPTIONS) if (off(option.key)) ++active;
        auto value = std::to_string(active) + "/" + std::to_string(std::size(OPTIONS)) +
            (useIndonesian() ? " aktif" : " active");
        m_footerLabel->setString(value.c_str());
        fit(m_footerLabel, 90.f);
#ifndef GEODE_IS_MOBILE
        if (m_footerBarFill) {
            float const ratio = std::clamp(static_cast<float>(active) / std::max<size_t>(1, std::size(OPTIONS)), 0.02f, 1.f);
            m_footerBarFill->setScaleX(ratio);
        }
#endif
    }

    bool allDisabled(int tab) const {
        for (auto const& option : OPTIONS) {
            if (std::strcmp(option.key, "visual-blackout") == 0) continue;
            if (option.tab == tab && !off(option.key)) return false;
        }
        return true;
    }

    void updateAllLabel(int tab) {
        if (m_allLabels[tab]) {
            auto const label = allDisabled(tab) ? "Enable all" : "Disable all";
            m_allLabels[tab]->setString(localizedText(label).c_str());
            fit(m_allLabels[tab], CW - 24.f);
        }
    }

    void onAll(CCObject* sender) {
        int tab = static_cast<CCNode*>(sender)->getTag();
        if (tab >= 4) return;
        materializeVisualBlackout();
        bool const disable = !allDisabled(tab);
        for (int i = 0; i < static_cast<int>(std::size(OPTIONS)); ++i) {
            if (OPTIONS[i].tab != tab || std::strcmp(OPTIONS[i].key, "visual-blackout") == 0) continue;
            setFlag(OPTIONS[i].key, disable);
            if (m_marks[i]) m_marks[i]->setVisible(disable);
        }
        this->updateAllLabel(tab);
        this->refreshFooter();
    }

    // klik di luar panel = tutup, bar judul = geser
    bool ccTouchBegan(CCTouch* touch, CCEvent* event) override {
        auto p = m_mainLayer->convertToNodeSpace(touch->getLocation());
        bool inside = p.x >= 0.f && p.x <= W && p.y >= 0.f && p.y <= H;
#ifndef GEODE_IS_MOBILE
        if (inside && m_settingsPage && m_settingsPage->isVisible()) {
            auto const sp = m_settingsPage->convertToNodeSpace(touch->getLocation());
            if (m_hueRect.containsPoint(sp)) { m_pickDragBar = 0; this->scrubPickerBar(0, sp.x); return true; }
            if (m_satRect.containsPoint(sp)) { m_pickDragBar = 1; this->scrubPickerBar(1, sp.x); return true; }
            if (m_valRect.containsPoint(sp)) { m_pickDragBar = 2; this->scrubPickerBar(2, sp.x); return true; }
            for (int i = 0; i < 3; ++i) {
                if (m_rgbRects[i].containsPoint(sp)) {
                    auto col = hsvToRgb(m_pickH, m_pickS, m_pickV);
                    int const delta = (sp.x >= m_rgbRects[i].getMidX()) ? 5 : -5;
                    if (i == 0) col.r = static_cast<GLubyte>(std::clamp(static_cast<int>(col.r) + delta, 0, 255));
                    if (i == 1) col.g = static_cast<GLubyte>(std::clamp(static_cast<int>(col.g) + delta, 0, 255));
                    if (i == 2) col.b = static_cast<GLubyte>(std::clamp(static_cast<int>(col.b) + delta, 0, 255));
                    rgbToHsv(col, m_pickH, m_pickS, m_pickV);
                    this->updatePickerVisuals(true);
                    return true;
                }
                if (m_hsvRects[i].containsPoint(sp)) {
                    int const delta = (sp.x >= m_hsvRects[i].getMidX()) ? 5 : -5;
                    if (i == 0) m_pickH = std::clamp(m_pickH + delta * 2.f, 0.f, 360.f);
                    if (i == 1) m_pickS = std::clamp(m_pickS + delta, 0.f, 100.f);
                    if (i == 2) m_pickV = std::clamp(m_pickV + delta, 0.f, 100.f);
                    this->updatePickerVisuals(true);
                    return true;
                }
            }
        }
#endif
        int const activeTab = Mod::get()->getSavedValue<int>("last-tab", 0);
        if (activeTab >= 0 && activeTab < 4 && m_scrollTracks[activeTab] &&
            m_scrollTracks[activeTab]->isVisible() && p.x >= W - 5.f && p.x <= W &&
            p.y >= LIST_Y + 2.f && p.y <= LIST_Y + m_listHeight - 2.f) {
            m_scrollDragging = true;
            m_scrollDragTab = activeTab;
            auto const thumbY = m_scrollThumbs[activeTab]->getPositionY();
            auto const thumbHeight = m_scrollThumbs[activeTab]->getContentSize().height;
            bool const onThumb = p.y >= thumbY && p.y <= thumbY + thumbHeight;
            m_scrollDragOffset = onThumb ? p.y - thumbY : thumbHeight / 2.f;
            this->dragScrollbarTo(p.y);
            return true;
        }
        if (!inside) {
            this->closeMenu();
            return true;
        }
        // bar judul bisa digeser, kecuali area tombol x
        m_dragging = p.y >= H - 25.f && p.x < W - 20.f;
        return m_dragging;
    }

    void ccTouchMoved(CCTouch* touch, CCEvent*) override {
#ifndef GEODE_IS_MOBILE
        if (m_pickDragBar >= 0 && m_settingsPage && touch) {
            auto const sp = m_settingsPage->convertToNodeSpace(touch->getLocation());
            this->scrubPickerBar(m_pickDragBar, sp.x);
            return;
        }
#endif
        if (m_scrollDragging) {
            if (touch) this->dragScrollbarTo(m_mainLayer->convertToNodeSpace(touch->getLocation()).y);
            return;
        }
        if (!m_dragging) return;
        m_mainLayer->setPosition(m_mainLayer->getPosition() + touch->getDelta());
        m_targetPosition = m_mainLayer->getPosition();
    }

    void ccTouchEnded(CCTouch*, CCEvent*) override {
#ifndef GEODE_IS_MOBILE
        m_pickDragBar = -1;
#endif
        m_scrollDragging = false;
        m_scrollDragTab = -1;
        m_dragging = false;
    }

    void ccTouchCancelled(CCTouch*, CCEvent*) override {
#ifndef GEODE_IS_MOBILE
        m_pickDragBar = -1;
#endif
        m_scrollDragging = false;
        m_scrollDragTab = -1;
        m_dragging = false;
    }

public:
    void onOptionInfo(CCObject* sender) {
        m_detailIndex = static_cast<CCNode*>(sender)->getTag();
        this->renderDetailPage();
        this->showTab(4);
    }

    void onInfoBack(CCObject*) {
        m_detailIndex = -1;
        this->showTab(4);
    }

    void onOpenEditor(CCObject*) {
        this->closeMenu();
        openEditorPopup();
    }

    void onOpenPlayerMotion(CCObject*) {
        this->closeMenu();
        openPlayerMotionPopup();
    }

    void onOpenPlayerTargets(CCObject*) {
        this->closeMenu();
        openPlayerTargetPopup();
    }

    void onOpenPlayerPhysics(CCObject*) {
        this->closeMenu();
        openPlayerPhysicsPopup();
    }

    void onOpenGDPhysics(CCObject*) {
        this->closeMenu();
        openGDPhysicsPopup();
    }

    void onOpenSearch(CCObject*) {
        this->closeMenu();
        openSearchPopup();
    }

    void onOpenPresets(CCObject*) {
        this->closeMenu();
        openControlPresetsPopup();
    }

    void onLanguage(CCObject*) {
        auto const next = !useIndonesian();
        setFlag("ui-language-id", next);
        // tombol ini ikut dibangun ulang, jadi tunggu sampai callback-nya selesai
        Ref<FxPopup> self = this;
        geode::queueInMainThread([self] {
            if (self->getParent()) self->updateLanguage();
        });
    }

    void refreshOptionStates() {
        for (int i = 0; i < static_cast<int>(std::size(OPTIONS)); ++i) {
            if (m_marks[i]) m_marks[i]->setVisible(off(OPTIONS[i].key));
        }
        for (int tab = 0; tab < TAB_COUNT; ++tab) this->updateAllLabel(tab);
        this->refreshFooter();
    }

    void onCloseButton(CCObject*) { this->closeMenu(); }

    // editor keybind bawaan Geode: tersimpan otomatis dan langsung berlaku
    void onKeybind(CCObject*) { geode::openSettingsPopup(Mod::get()); }

    std::string describe(Option const& option, bool id) const {
        std::string const key = option.key;
        auto starts = [&](char const* p) { return key.rfind(p, 0) == 0; };
        auto has = [&](char const* p) { return key.find(p) != std::string::npos; };
        auto pick = [&](char const* en, char const* ind) { return std::string(id ? ind : en); };
        if (key == "instant-actions") return pick("Cocos animations inside levels finish in one frame. Delays are skipped too, so respawn and timing change.", "Animasi Cocos di dalam level selesai dalam satu frame. Delay ikut dilewati, jadi respawn dan timing berubah.");
        if (key == "screen-transition") return pick("Switches screens without a fade or slide.", "Pindah layar tanpa fade atau geser.");
        if (key == "enter-effects") return pick("Objects appear without enter animations.", "Objek muncul tanpa animasi masuk.");
        if (key == "mirror-transition") return pick("Mirror portals flip instantly.", "Portal mirror langsung terbalik tanpa animasi.");
        if (key == "audio-visualizer") return pick("Stops visuals reacting to the music.", "Menghentikan visual yang bergerak mengikuti musik.");
        if (key == "visual-blackout") return pick("Turns off all supported visuals and audio at once.", "Mematikan semua visual dan audio yang didukung sekaligus.");
        if (key == "player-freeze") return pick("Locks the icon's visual angle at 0 degrees.", "Mengunci sudut tampilan ikon di 0 derajat.");
        if (key == "player-freeze-current") return pick("Locks the icon at its current angle.", "Mengunci ikon di sudutnya saat ini.");
        if (starts("player-flip")) return pick("Mirrors the player icon.", "Membalik tampilan ikon player.");
        if (starts("audio-")) return pick("Silences this audio in the level.", "Membisukan audio ini di dalam level.");
        if (starts("trigger-") && key != "trigger-effects") return pick("These triggers will not run. Level gameplay may change.", "Trigger ini tidak dijalankan. Gameplay level bisa berubah.");
        if (starts("camera-")) return pick("Blocks this camera behaviour from the level.", "Menahan gerakan kamera ini dari level.");
        if (option.tab == 1) return pick("Blocks this Cocos animation action across the game.", "Menahan animasi Cocos jenis ini di seluruh game.");
        if (option.tab == 2) return pick("Stops this level effect from being applied.", "Menghentikan efek level ini agar tidak diterapkan.");
        if (has("mode-effects")) return pick("Hides effects for this game mode's icon.", "Menyembunyikan efek ikon pada mode ini.");
        if (has("-frame")) return pick("Stops the icon's frame animation in this mode.", "Menghentikan animasi frame ikon pada mode ini.");
        if (has("rotation")) return pick("Stops this visual rotation.", "Menghentikan putaran tampilan ini.");
        if (has("particle")) return pick("Hides these particles. Less clutter, lighter render.", "Menyembunyikan partikel. Layar lebih bersih dan ringan.");
        if (has("trail") || has("streak")) return pick("Hides the trail left behind.", "Menyembunyikan jejak di belakang.");
        return pick("Hides or stops this visual effect.", "Menyembunyikan atau menghentikan efek visual ini.");
    }

    CCNode* tipNode(int hover) const {
        int const count = static_cast<int>(std::size(OPTIONS));
        if (hover < count) return m_optionItems[hover];
        return m_tips[hover - count].node;
    }

    int findHover() {
        int const tab = Mod::get()->getSavedValue<int>("last-tab", 0);
        auto const local = m_mainLayer->convertToNodeSpace(m_mouseWorld);
        bool const inList = local.x >= SIDE + 5.f && local.x <= W - 5.f &&
            local.y >= LIST_Y && local.y <= LIST_Y + LIST_H;
        auto hit = [&](CCNode* node) {
            return node && node->isVisible() && node->getParent() &&
                node->boundingBox().containsPoint(node->getParent()->convertToNodeSpace(m_mouseWorld));
        };
        int const count = static_cast<int>(std::size(OPTIONS));
        for (int k = 0; k < static_cast<int>(m_tips.size()); ++k) {
            auto const& tip = m_tips[k];
            if (tip.tab >= 0 && (tip.tab != tab || !inList)) continue;
            if (hit(tip.node)) return count + k;
        }
        if (tab >= 0 && tab < 4 && inList) {
            for (int i = 0; i < count; ++i) {
                if (OPTIONS[i].tab == tab && hit(m_optionItems[i])) return i;
            }
        }
        return -1;
    }

    void showHoverCard(int hover) {
        if (hover < 0 || !m_hoverCard || !tipNode(hover)) return;
        bool const id = useIndonesian();
        int const count = static_cast<int>(std::size(OPTIONS));
        std::string title, body, meta;
        ccColor3B metaColor = MUTED;
        if (hover < count) {
            auto const& option = OPTIONS[hover];
            title = localizedText(option.name);
            body = describe(option, id);
            auto const risk = riskFor(option);
            auto const color = riskColor(risk);
            metaColor = {color.r, color.g, color.b};
            meta = std::string(off(option.key) ? (id ? "AKTIF" : "ON") : (id ? "MATI" : "OFF")) +
                "  |  " + riskLabel(risk, id);
        } else {
            auto const& tip = m_tips[hover - count];
            title = id ? tip.titleId : tip.titleEn;
            body = id ? tip.id : tip.en;
        }

        unregisterCustomMenuTree(m_hoverCard);
        m_hoverCard->removeAllChildrenWithCleanup(true);
        auto make = [](std::string const& value, float size, ccColor3B color) {
            auto label = CCLabelTTF::create(value.c_str(), "Arial", size,
                {TIP_W - 14.f, 0.f}, kCCTextAlignmentLeft);
            label->setAnchorPoint({0.f, 1.f});
            label->setColor(color);
            return label;
        };
        auto head = make(title, 6.2f, WHITE);
        auto desc = make(body, 5.f, {200, 202, 208});
        auto foot = meta.empty() ? nullptr : make(meta, 4.6f, metaColor);
        float const height = 13.f + head->getContentSize().height + desc->getContentSize().height +
            (foot ? foot->getContentSize().height + 3.f : 0.f);
        m_hoverCard->setContentSize({TIP_W, height});
#ifdef GEODE_IS_MOBILE
        m_hoverCard->addChild(pill(TIP_W, height, SURFACE), -1);
#else
        m_hoverCard->addChild(uiBox(TIP_W, height, {18, 20, 26}, 240), -1);
        uiGlassBorder(m_hoverCard, TIP_W, height, 70, 24, 1);
#endif
        float y = height - 5.f;
        for (auto label : {head, desc, foot}) {
            if (!label) continue;
            label->setPosition({7.f, y});
            m_hoverCard->addChild(label, 3);
            y -= label->getContentSize().height + 3.f;
        }
        registerCustomMenuTree(m_hoverCard);
#ifndef GEODE_IS_MOBILE
        m_hoverOpacityCache.rebuild(m_hoverCard);
#endif
        m_hoverCard->setVisible(true);
        m_hoverShown = hover;
    }

    void updateHover(float dt) {
#ifdef GEODE_IS_MOBILE
        return;
#endif
        // getMousePos sudah dalam koordinat game, jadi cocok dengan posisi menu
        m_mouseWorld = geode::cocos::getMousePos();
        int const next = (m_closing || m_dragging || m_scrollDragging || m_pickDragBar >= 0) ? -1 : this->findHover();
        if (next != m_hoverCandidate) {
            m_hoverCandidate = next;
            m_hoverTimer = 0.f;
            m_hoverShown = -1;
        }
        bool const want = m_hoverCandidate >= 0;
        if (want) {
            m_hoverTimer += dt;
            if (m_hoverTimer >= .2f && m_hoverShown != m_hoverCandidate) this->showHoverCard(m_hoverCandidate);
        }
        bool const showing = want && m_hoverShown == m_hoverCandidate;
        m_tipAlpha = std::clamp(m_tipAlpha + (showing ? dt : -dt) / (potato() ? .001f : .12f), 0.f, 1.f);
        if (m_tipAlpha <= 0.f) {
            m_hoverCard->setVisible(false);
            return;
        }
        m_hoverCard->setVisible(true);
#ifndef GEODE_IS_MOBILE
        m_hoverOpacityCache.apply(m_tipAlpha * m_alpha);
#else
        setPopupTreeOpacity(m_hoverCard, static_cast<GLubyte>(255.f * m_tipAlpha * m_alpha));
#endif

        auto const win = CCDirector::get()->getWinSize();
        auto const size = m_hoverCard->getContentSize();
        float x = m_mouseWorld.x + 10.f;
        float y = m_mouseWorld.y - 8.f - size.height;
        if (x + size.width > win.width - 3.f) x = m_mouseWorld.x - size.width - 6.f;
        if (y < 3.f) y = m_mouseWorld.y + 8.f;
        m_hoverCard->setPosition({x, y});
    }

    void applyFade(float alpha) {
        m_alpha = alpha;
        this->setOpacity(static_cast<GLubyte>(potato() ? 0.f : 70.f * g_opacity * alpha));
#ifdef GEODE_IS_MOBILE
        setPopupTreeOpacity(m_mainLayer, static_cast<GLubyte>(255.f * alpha));
#else
        m_mainOpacityCache.apply(alpha);
#endif
        m_mainLayer->setScale((.94f + .06f * alpha) * (kMobile ? .93f : .85f));
        m_mainLayer->setPosition({m_targetPosition.x, m_targetPosition.y + 10.f * (1.f - alpha)});
        if (m_glass) m_glass->follow(alpha);
    }

    void beginCustomOpen() {
        this->stopAllActions();
        m_mainLayer->stopAllActions();
        m_animTime = 0.f;
        m_closing = false;
        m_animating = !potato();
        this->applyFade(m_animating ? 0.f : 1.f);
        this->refreshScrollbars();
    }

    bool m_firstTick = true;
    bool m_smoothReady[4] = {};
    float m_smoothY[4] = {};

    // roda mouse melompat per langkah; lompatan itu diluncurkan pelan ke tujuannya
    float m_smoothTarget[4] = {};
    void smoothScroll(float dt) {
#ifndef GEODE_IS_MOBILE
        int const tab = Mod::get()->getSavedValue<int>("last-tab", 0);
        if (potato() || tab < 0 || tab >= 4 || !m_tabs[tab]) return;
        auto content = m_tabs[tab]->m_contentLayer;
        float const y = content->getPositionY();
        if (!m_smoothReady[tab]) {
            m_smoothReady[tab] = true;
            m_smoothY[tab] = m_smoothTarget[tab] = y;
            return;
        }
        // posisi diubah input sejak frame lalu: geser tujuannya sebesar perubahan itu
        float const delta = y - m_smoothY[tab];
        if (std::abs(delta) > .01f) {
            float const minY = std::min(0.f, m_tabs[tab]->getContentHeight() - content->getContentHeight());
            m_smoothTarget[tab] = std::clamp(m_smoothTarget[tab] + delta, minY, 0.f);
        }
        float next = m_smoothY[tab] + (m_smoothTarget[tab] - m_smoothY[tab]) * (1.f - std::exp(-18.f * dt));
        if (std::abs(m_smoothTarget[tab] - next) < .05f) next = m_smoothTarget[tab];
        m_smoothY[tab] = next;
        content->setPositionY(next);
#endif
    }

    void update(float dt) override {
        dt = m_firstTick ? 0.f : std::clamp(dt, 0.f, .05f);
        m_firstTick = false;
        this->smoothScroll(dt);
        this->refreshScrollbars();
        if (m_animating) {
            m_animTime = std::min(1.f, m_animTime + dt / (m_closing ? .22f : .38f));
            this->applyFade(m_closing ? 1.f - smoothStep(m_animTime) : easeOutQuint(m_animTime));
            if (m_animTime >= 1.f) {
                m_animating = false;
                if (m_closing) {
                    this->removeFromParentAndCleanup(true);
                    return;
                }
            }
        }
        this->updateMotion(dt);
        this->updateHover(dt);
        if (m_glass) m_glass->follow(m_alpha);
    }

    void updateMotion(float dt) {
        float const blend = 1.f - std::exp(-16.f * dt);
        float const onKnobX = kMobile ? 10.f : 11.5f;
        if (m_knob) {
            float const x = m_knob->getPositionX() + (onKnobX - m_knob->getPositionX()) * blend;
            m_knob->setPositionX(x);
            if (onKnobX - x < .05f) {
                m_knob->setPositionX(onKnobX);
                m_knob = nullptr;
            }
        }
#ifndef GEODE_IS_MOBILE
        if (m_tabIndicator) {
            float const cy = m_tabIndicator->getPositionY();
            if (std::abs(m_tabIndicatorTargetY - cy) > .05f) {
                m_tabIndicator->setPositionY(cy + (m_tabIndicatorTargetY - cy) * blend);
            } else {
                m_tabIndicator->setPositionY(m_tabIndicatorTargetY);
            }
        }
#endif
        if (m_tabFade < 1.f && !m_animating) {
            m_tabFade = std::min(1.f, m_tabFade + dt / .3f);
            float const slide = easeOutQuint(m_tabFade);
            int const tab = Mod::get()->getSavedValue<int>("last-tab", 0);
            if (tab >= 0 && tab < 4) {
#ifdef GEODE_IS_MOBILE
                setPopupTreeOpacity(m_tabs[tab], static_cast<GLubyte>(255.f * slide));
#else
                m_tabOpacityCache.apply(slide);
#endif
                m_tabs[tab]->setPositionY(LIST_Y - 7.f * (1.f - slide));
            }
        }
    }

    void closeMenu() {
        if (m_closing) return;
        this->stopAllActions();
        m_mainLayer->stopAllActions();
        // lanjut dari alpha sekarang kalau ditutup saat masih fade in
        m_animTime = potato() ? 1.f : m_animating ? 1.f - m_alpha : 0.f;
        m_closing = true;
        m_animating = true;
    }

    // ESC juga ikut fade out
    void onClose(CCObject*) override { this->closeMenu(); }

#ifdef GEODE_IS_DESKTOP
    // game bisa menyembunyikan kursor lagi (mis. restart) saat GUI masih terbuka
    void keepCursor(float) { PlatformToolbox::showCursor(); }

    void onEnter() override {
        Popup::onEnter();
        PlatformToolbox::showCursor();
        this->schedule(schedule_selector(FxPopup::keepCursor));
    }
#endif

    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
#ifdef GEODE_IS_DESKTOP
        auto play = PlayLayer::get();
        if (play && !play->m_isPaused && !play->m_hasCompletedLevel &&
            !GameManager::get()->getGameVariable("0024")) {
            PlatformToolbox::hideCursor();
        }
#endif
    }

    static FxPopup* create() {
        auto ret = new FxPopup();
        if (ret->init()) {
            ret->autorelease();
            return ret;
        }
        delete ret;
        return nullptr;
    }
};

struct MechanismGuide {
    char const* name;
    char const* en;
    char const* id;
};

static constexpr MechanismGuide EDITOR_GUIDES[] = {
    {"Level End Time", "Place an end marker at a chosen editor-time position.", "Tempatkan penanda akhir pada posisi waktu editor yang dipilih."},
    {"Click Counter", "Count required inputs with item state and gate the finish.", "Hitung input wajib dengan state item lalu jadikan syarat selesai."},
    {"Pickup Stacking", "Layer pickup updates to change stored item state.", "Tumpuk pickup untuk mengubah state item yang tersimpan."},
    {"Collision Stacking", "Layer collision checks so the route must satisfy each layer.", "Tumpuk pemeriksaan collision agar rute memenuhi tiap lapisan."},
    {"Incrementing Counter", "Use pickup and compare triggers to advance a counter.", "Gunakan pickup dan compare trigger untuk menaikkan counter."},
    {"Reverse Trigger Timer", "Use reverse behavior and timing to make a repeatable wait.", "Gunakan perilaku reverse dan timing untuk membuat jeda berulang."},
    {"Level Repetition", "Repeat a state cycle and verify whether it can be escaped.", "Ulangi siklus state dan periksa apakah pemain bisa keluar."},
    {"2D Collision Stack", "Combine collision layers with a second state dimension.", "Gabungkan lapisan collision dengan dimensi state kedua."},
    {"Group Saving", "Store mechanism state in groups and restore it consistently.", "Simpan state mekanisme dalam group dan pulihkan secara konsisten."},
    {"Spawn Delay Group Saving", "Combine saved group state with delayed spawn signals.", "Gabungkan state group tersimpan dengan sinyal spawn tertunda."},
    {"Trigger Priority Group Saving", "Control which saved group update runs first.", "Atur update group tersimpan mana yang berjalan lebih dulu."},
    {"Sequence Stacking", "Layer sequences to extend a mechanism's state cycle.", "Tumpuk sequence untuk memperpanjang siklus state mekanisme."},
    {"Basic Sequence", "Build a small ordered chain and test every transition.", "Buat rangkaian berurutan kecil dan uji tiap transisi."},
    {"Groupless Sequence", "Create sequence behavior without relying on group IDs.", "Buat perilaku sequence tanpa bergantung pada ID group."},
    {"2D Sequence", "Track two changing values through ordered sequence steps.", "Lacak dua nilai yang berubah lewat langkah sequence."},
    {"Simulated Binary", "Represent binary state with trigger-controlled values.", "Representasikan state biner dengan nilai yang dikendalikan trigger."},
    {"Encoded Pickup", "Encode state changes through pickup item values.", "Encode perubahan state lewat nilai item pickup."},
    {"Keyframe Simulated Binary", "Use keyframe state changes as part of a binary mechanism.", "Gunakan perubahan state keyframe dalam mekanisme biner."},
    {"Weak Efficient Simulated Binary", "Reduce trigger work while preserving the binary state model.", "Kurangi kerja trigger sambil menjaga model state biner."},
    {"Strong Efficient Simulated Binary", "Optimize the binary mechanism and validate edge cases.", "Optimalkan mekanisme biner dan validasi kasus batas."},
    {"Encoded Collision", "Represent state through collision outcomes and layered checks.", "Representasikan state lewat hasil collision dan pemeriksaan berlapis."},
    {"LCM", "Least-common-multiple state cycles; document the component periods before combining.", "Siklus state least-common-multiple; catat periode komponen sebelum digabung."},
    {"UBCS", "A UBCS design family from the notes; preserve its exact state and carry rules.", "Keluarga desain UBCS dari dokumen; jaga aturan state dan carry-nya."},
    {"Old UBCS", "Legacy UBCS variant; compare its state transitions against current UBCS.", "Varian UBCS lama; bandingkan transisi state dengan UBCS saat ini."},
    {"Toggle Binary", "Encode a binary state by toggling groups in a controlled order.", "Encode state biner dengan toggle group dalam urutan terkontrol."},
    {"RNG-Gated State Branch", "Use Geometry Dash's deterministic random sequence to select a state branch; it is not true randomness.", "Gunakan urutan random deterministik Geometry Dash untuk memilih cabang state; hasilnya bukan acak sejati."},
    {"Relay Cascade Lattice (experimental)", "Proposed carry chain that relays completed pickup layers through saved groups.", "Usulan rantai carry yang meneruskan layer pickup selesai lewat group tersimpan."},
    {"Phase-Gated Collision Relay (experimental)", "Proposed collision stages gated by ordered phase groups.", "Usulan tahap collision yang dibatasi oleh group fase berurutan."},
    {"Cross-Base Carry Chain (experimental)", "Proposed mixed-radix counter using pickup state and collision carry.", "Usulan counter mixed-radix yang menggabungkan state pickup dan carry collision."},
    {"Recursive Group-Save Matrix (experimental)", "Proposed group reuse schedule for nested state modules.", "Usulan jadwal reuse group untuk modul state bertingkat."},
    {"Glyph-Key State Codec (experimental)", "Map a readable symbolic key to numeric item and group IDs.", "Petakan key simbolik yang mudah dibaca ke ID item dan group numerik."},
    {"Phase-Locked Encoded Collision Lattice (experimental)", "Proposed composite of keyframe position encoding, collision digits, phase gates, and mixed-radix carry.", "Usulan gabungan encoding posisi keyframe, digit collision, gerbang fase, dan carry mixed-radix."},
    {"Vanilla Timer", "Platformer only: ends the level after N seconds using vanilla triggers.", "Khusus platformer: level selesai setelah N detik memakai trigger bawaan."}
};

static char const* guideDifficulty(int index) {
    switch (index) {
        case 1: case 6: return "PPLL note rating: 0/5";
        case 0: case 5: case 2: return "PPLL note rating: 1/5";
        case 3: case 11: case 12: return "PPLL note rating: 2/5";
        case 7: case 8: case 9: return "PPLL note rating: 3/5";
        case 10: return "PPLL note rating: 4/5";
        case 13: return "PPLL note rating: 3/5";
        case 14: return "PPLL note rating: 4/5";
        case 15: case 16: case 17: case 18: return "PPLL note rating: 5/5";
        case 19: return "PPLL note rating: 3 red + 2 green";
        case 20: return "PPLL note rating: 4 red + 1 green";
        default: return "No verified rating in the supplied notes";
    }
}

static void setPopupTreeOpacity(CCNode* node, GLubyte opacity) {
    if (!node) return;
    if (auto rgba = dynamic_cast<cocos2d::CCRGBAProtocol*>(node)) {
        auto base = typeinfo_cast<CCInteger*>(node->getUserObject("base-opacity"_spr));
        if (!base) {
            base = CCInteger::create(rgba->getOpacity());
            node->setUserObject("base-opacity"_spr, base);
        }
        rgba->setOpacity(static_cast<GLubyte>(base->getValue() * opacity / 255));
    }
    auto children = node->getChildren();
    if (!children) return;
    for (unsigned int i = 0; i < children->count(); ++i) {
        setPopupTreeOpacity(typeinfo_cast<CCNode*>(children->objectAtIndex(i)), opacity);
    }
}

class AnimatedPlayerPopup : public Popup {
public:
    GlassBackdrop* glass() const { return m_glass; }
private:
    float m_popupAnimTime = 0.f;
    bool m_popupAnimating = false;
    bool m_popupClosing = false;
    CCPoint m_popupTarget = {0.f, 0.f};
    float m_popupScale = 1.f;
    float m_progress = 0.f;
    GlassBackdrop* m_glass = nullptr;
#ifndef GEODE_IS_MOBILE
    FastOpacityCache m_animOpacityCache;
#endif

protected:
    void closeAnimated() {
        if (m_popupClosing) return;
#ifndef GEODE_IS_MOBILE
        m_animOpacityCache.rebuild(m_mainLayer);
#endif
        m_popupAnimating = true;
        m_popupClosing = true;
        m_popupAnimTime = potato() ? 1.f : 1.f - m_progress;
        this->stopAllActions();
        m_mainLayer->stopAllActions();
    }

public:
    void showAnimated() {
        m_glass = GlassBackdrop::create(m_mainLayer);
        Popup::show();
        if (m_glass) {
            this->addChild(m_glass, 0);
            this->reorderChild(m_mainLayer, 1);
        }
        if (m_closeBtn) {
            m_closeBtn->setVisible(false);
            m_closeBtn->setEnabled(false);
        }
        auto const size = m_mainLayer->getContentSize();
        auto const screen = CCDirector::get()->getWinSize();
        m_popupScale = std::min({kMobile ? 1.15f : .95f,
            (screen.width - 12.f) / size.width, (screen.height - 12.f) / size.height});
#ifdef GEODE_IS_MOBILE
        auto frame = uiBox(size.width + 3.f, size.height + 3.f, g_theme.accent, faded(24));
        frame->setScaleMultiplier(.3f);
        uiPut(m_mainLayer, frame, -1.5f, -1.5f, -10);
#endif
        this->stopAllActions();
        m_mainLayer->stopAllActions();
        m_popupTarget = m_mainLayer->getPosition();
        m_popupAnimTime = potato() ? 1.f : 0.f;
        if (potato()) m_firstTick = false;
        m_popupAnimating = true;
        m_popupClosing = false;
        m_mainLayer->setScale(.92f * m_popupScale);
#ifdef GEODE_IS_MOBILE
        setPopupTreeOpacity(m_mainLayer, 0);
#else
        m_animOpacityCache.rebuild(m_mainLayer);
        m_animOpacityCache.apply(0.f);
#endif
        if (m_bgSprite) m_bgSprite->setOpacity(0);
        m_mainLayer->setPosition({m_popupTarget.x, m_popupTarget.y + 12.f});
    }

    bool m_firstTick = true;
    void update(float dt) override {
        if (!m_popupAnimating) return;
        if (m_firstTick) { m_firstTick = false; return; }
        m_popupAnimTime = std::min(1.f, m_popupAnimTime + std::clamp(dt, 0.f, .05f) / (m_popupClosing ? .2f : .34f));
        float const t = m_popupAnimTime;
        float const progress = m_popupClosing ? 1.f - smoothStep(t) : easeOutQuint(t);
        m_progress = progress;
        m_mainLayer->setScale((.92f + .08f * progress) * m_popupScale);
#ifdef GEODE_IS_MOBILE
        setPopupTreeOpacity(m_mainLayer, static_cast<GLubyte>(255.f * progress));
#else
        m_animOpacityCache.apply(progress);
#endif
        if (m_bgSprite) m_bgSprite->setOpacity(static_cast<GLubyte>(255.f * progress));
        m_mainLayer->setPosition({m_popupTarget.x, m_popupTarget.y + 12.f * (1.f - progress)});
        if (m_glass) m_glass->follow(progress);
        if (m_popupAnimTime >= 1.f) {
            m_popupAnimating = false;
            if (m_popupClosing) this->removeFromParentAndCleanup(true);
        }
    }
};

class ControlPresetsPopup : public AnimatedPlayerPopup {
    static constexpr float W = 190.f;
    static constexpr float H = 155.f;
    CCMenu* m_menu = nullptr;
    CCLabelTTF* m_status = nullptr;

    static CCNode* rect(float x, float y, float width, float height, GLubyte shade) {
        auto out = uiFace(width, height, shade);
        out->setPosition({x, y});
        return out;
    }

    static CCLabelTTF* label(char const* value, float x, float y, float size = 8.f, float width = W - 24.f) {
        auto out = CCLabelTTF::create(value, "Arial", size);
        out->setAnchorPoint({.5f, .5f});
        out->setPosition({x, y});
        float const current = out->getContentSize().width;
        if (current > width && current > 0.f) out->setScale(width / current);
        return out;
    }

    void addPreset(char const* caption, int tag, float y) {
        auto face = rect(0.f, 0.f, W - 20.f, 10.f, 49);
        auto holder = CCNode::create();
        holder->setContentSize({W - 20.f, 10.f});
        holder->addChild(face);
        auto textNode = label(caption, (W - 20.f) / 2.f, 5.f, 5.f, W - 28.f);
        holder->addChild(textNode);
        auto item = CCMenuItemSpriteExtra::create(holder, this,
            menu_selector(ControlPresetsPopup::onPreset));
        item->setPosition({W / 2.f, y});
        item->setTag(tag);
        m_menu->addChild(item);
    }

public:
    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_mainLayer->addChild(rect(0.f, 0.f, W, H, 27), -2);
        m_mainLayer->addChild(label(useIndonesian() ? "Template kontrol" : "Control presets", W / 2.f, H - 8.f, 6.5f));
        m_menu = CCMenu::create();
        m_menu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(m_menu);
        auto closeFace = rect(0.f, 0.f, 10.f, 10.f, 65);
        auto close = CCMenuItemSpriteExtra::create(closeFace, this,
            menu_selector(ControlPresetsPopup::onClose));
        close->setPosition({W - 8.f, H - 8.f});
        closeFace->addChild(label("x", 5.f, 5.f, 5.f, 8.f));
        m_menu->addChild(close);
        bool const id = useIndonesian();
        addPreset(id ? "Efek: normal" : "Effects: normal", 0, 120.f);
        addPreset(id ? "Efek: matikan semua" : "Effects: disable all", 1, 108.f);
        addPreset(id ? "Animasi: normal" : "Animations: normal", 2, 96.f);
        addPreset(id ? "Animasi: matikan semua" : "Animations: disable all", 3, 84.f);
        addPreset(id ? "Physics: klasik" : "Physics: classic", 4, 72.f);
        addPreset(id ? "Physics: glitch" : "Physics: glitch", 5, 60.f);
        addPreset(id ? "Physics: mati / bawaan" : "Physics: off / vanilla", 6, 48.f);
        addPreset(id ? "Visual: blackout maksimum" : "Visuals: maximum blackout", 7, 36.f);
        addPreset(id ? "Visual: pulihkan" : "Visuals: restore", 8, 24.f);
        m_status = label(id
            ? "Blackout membisukan visual yang didukung; trigger inti tetap jalan."
            : "Blackout mutes visuals; core trigger logic keeps running.", W / 2.f, 8.f, 4.25f, W - 18.f);
        m_mainLayer->addChild(m_status);
        registerCustomMenuTree(this);
        return true;
    }

    void onPreset(CCObject* sender) {
        int const preset = static_cast<CCNode*>(sender)->getTag();
        bool const id = useIndonesian();
        switch (preset) {
            case 0: setOptionTab(0, false); break;
            case 1: setOptionTab(0, true); break;
            case 2: setOptionTab(1, false); break;
            case 3: setOptionTab(1, true); break;
            case 4:
                setOptionTab(3, false);
                applyPhysicsPreset(0);
                break;
            case 5:
                setOptionTab(3, false);
                applyPhysicsPreset(4);
                break;
            case 6:
                setOptionTab(3, false);
                applyPhysicsPreset(5);
                break;
            case 7: setVisualBlackout(true); break;
            case 8: setVisualBlackout(false); break;
            default: return;
        }
        static char const* english[] = {
            "Effects restored.", "Effects disabled.", "Animations restored.",
            "Animations disabled.", "Classic physics applied.", "Glitch physics applied.",
            "Vanilla physics restored.", "Maximum visual blackout enabled.",
            "Visual blackout disabled."
        };
        static char const* indonesian[] = {
            "Efek dipulihkan.", "Efek dimatikan.", "Animasi dipulihkan.",
            "Animasi dimatikan.", "Physics klasik diterapkan.", "Physics glitch diterapkan.",
            "Physics bawaan dipulihkan.", "Blackout visual maksimum aktif.",
            "Blackout visual dimatikan."
        };
        m_status->setString(id ? indonesian[preset] : english[preset]);
    }

    void onClose(CCObject*) { this->closeAnimated(); }
    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
    }
    static ControlPresetsPopup* create() {
        auto popup = new ControlPresetsPopup();
        if (popup->init()) { popup->autorelease(); return popup; }
        delete popup;
        return nullptr;
    }
};

class SearchPopup : public AnimatedPlayerPopup {
    static constexpr float W = 190.f;
    static constexpr float H = 145.f;
    CCMenu* m_menu = nullptr;
    CCTextInputNode* m_input = nullptr;
    geode::ScrollLayer* m_scroll = nullptr;
    CCMenu* m_results = nullptr;
    std::string m_lastQuery;
    std::string m_pendingQuery;
    float m_pollElapsed = 0.f;
    float m_searchDebounce = 0.f;

    static CCNode* rect(float x, float y, float width, float height, GLubyte shade) {
        auto out = uiFace(width, height, shade);
        out->setPosition({x, y});
        return out;
    }

    static CCLabelTTF* label(char const* value, float x, float y, float size = 8.f, float width = W - 24.f) {
        auto out = CCLabelTTF::create(value, "Arial", size);
        out->setAnchorPoint({.5f, .5f});
        out->setPosition({x, y});
        float const current = out->getContentSize().width;
        if (current > width && current > 0.f) out->setScale(width / current);
        return out;
    }

    static std::string lower(std::string value) {
        std::transform(value.begin(), value.end(), value.begin(), [](unsigned char c) {
            return static_cast<char>(std::tolower(c));
        });
        return value;
    }

    struct SearchEntry {
        std::string english;
        std::string indonesian;
    };

    static std::vector<SearchEntry> const& searchIndex() {
        static std::vector<SearchEntry> const entries = [] {
            std::vector<SearchEntry> result;
            result.reserve(std::size(OPTIONS));
            for (auto const& option : OPTIONS) {
                std::string const base = std::string(option.key) + " " + option.name + " ";
                result.push_back({
                    lower(base + localizedText(option.name, false)),
                    lower(base + localizedText(option.name, true))
                });
            }
            return result;
        }();
        return entries;
    }

    void addResult(int index, float y) {
        auto face = rect(0.f, 0.f, W - 28.f, 12.f, 48);
        auto holder = CCNode::create();
        holder->setContentSize({W - 28.f, 12.f});
        holder->addChild(face);
        if (index >= 0) {
            auto check = CCLayerColor::create(off(OPTIONS[index].key)
                ? cocos2d::ccColor4B{126, 210, 150, 255}
                : cocos2d::ccColor4B{75, 75, 75, 255}, 6.f, 6.f);
            check->setPosition({4.f, 3.f});
            holder->addChild(check);
            auto name = label(localizedText(OPTIONS[index].name).c_str(), 14.f, 6.f, 5.f, W - 48.f);
            name->setAnchorPoint({0.f, .5f});
            holder->addChild(name);
        } else {
            auto name = label(useIndonesian() ? "Buka physics player" : "Open player physics", (W - 28.f) / 2.f, 6.f, 5.f, W - 36.f);
            holder->addChild(name);
        }
        auto item = CCMenuItemSpriteExtra::create(holder, this,
            menu_selector(SearchPopup::onResult));
        item->setTag(index);
        item->setPosition({W / 2.f, y});
        m_results->addChild(item);
    }

    void rebuild(std::string const& query) {
        m_lastQuery = lower(query);
        if (m_results) unregisterCustomMenuTree(m_results);
        m_scroll->m_contentLayer->removeAllChildrenWithCleanup(true);
        std::vector<int> matches;
        if (!m_lastQuery.empty()) {
            auto const& index = searchIndex();
            bool const indonesian = useIndonesian();
            for (int i = 0; i < static_cast<int>(std::size(OPTIONS)); ++i) {
                auto const& haystack = indonesian ? index[i].indonesian : index[i].english;
                if (haystack.find(m_lastQuery) != std::string::npos) matches.push_back(i);
            }
        }
        bool const physicsMatch = m_lastQuery.find("physics") != std::string::npos ||
            m_lastQuery.find("jump") != std::string::npos || m_lastQuery.find("speed") != std::string::npos;
        int const resultCount = static_cast<int>(matches.size()) + (physicsMatch ? 1 : 0);
        float const visibleHeight = 98.f;
        float const contentHeight = std::max(visibleHeight, 4.f + resultCount * 14.f);
        m_scroll->m_contentLayer->setContentSize({W - 12.f, contentHeight});
        m_results = CCMenu::create();
        m_results->setPosition({0.f, 0.f});
        m_results->setContentSize({W - 12.f, contentHeight});
        m_scroll->m_contentLayer->addChild(m_results);
        if (m_lastQuery.empty()) {
            m_scroll->m_contentLayer->addChild(label(useIndonesian()
                ? "Ketik nama fitur untuk mencari." : "Type a feature name to search.",
                (W - 12.f) / 2.f, contentHeight - 12.f, 5.f, W - 28.f));
        } else if (!resultCount) {
            m_scroll->m_contentLayer->addChild(label(useIndonesian()
                ? "Tidak ada hasil." : "No matches.", (W - 12.f) / 2.f,
                contentHeight - 12.f, 5.f, W - 28.f));
        } else {
            int row = 0;
            if (physicsMatch) addResult(-1, contentHeight - 8.f - row++ * 14.f);
            for (int index : matches) addResult(index, contentHeight - 8.f - row++ * 14.f);
        }
        registerCustomMenuTree(m_results);
        m_scroll->scrollToTop();
    }

public:
    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_mainLayer->addChild(rect(0.f, 0.f, W, H, 27), -2);
        m_mainLayer->addChild(label(useIndonesian() ? "Cari kontrol" : "Search controls", 7.f, H - 8.f, 6.f, 140.f));
        m_menu = CCMenu::create();
        m_menu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(m_menu);
        auto closeFace = rect(0.f, 0.f, 10.f, 10.f, 65);
        auto close = CCMenuItemSpriteExtra::create(closeFace, this,
            menu_selector(SearchPopup::onClose));
        close->setPosition({W - 8.f, H - 8.f});
        closeFace->addChild(label("x", 5.f, 5.f, 5.f, 8.f));
        m_menu->addChild(close);
        m_input = CCTextInputNode::create(110.f, 14.f,
            useIndonesian() ? "cari fitur..." : "search features...",
            "chatFont.fnt", 48, "chatFont.fnt");
        m_input->setMaxLabelScale(.45f);
        m_input->setAllowedChars("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789 -_");
        m_input->setPosition({67.f, 119.f});
        m_mainLayer->addChild(m_input);
        auto physicsFace = rect(0.f, 0.f, 38.f, 12.f, 52);
        auto physics = CCMenuItemSpriteExtra::create(physicsFace, this,
            menu_selector(SearchPopup::onPhysics));
        physics->setPosition({151.f, 119.f});
        physicsFace->addChild(label("Physics", 19.f, 6.f, 5.f, 34.f));
        m_menu->addChild(physics);
        m_scroll = geode::ScrollLayer::create({W - 12.f, 98.f}, true, true);
        m_scroll->setAnchorPoint({0.f, 0.f});
        m_scroll->setPosition({6.f, 5.f});
        m_scroll->m_contentLayer->setContentSize({W - 12.f, 98.f});
        m_mainLayer->addChild(m_scroll);
        rebuild("");
        registerCustomMenuTree(this);
        return true;
    }

    void update(float dt) override {
        AnimatedPlayerPopup::update(dt);
        m_searchDebounce += std::max(0.f, dt);
        m_pollElapsed += std::max(0.f, dt);
        if (m_pollElapsed < .12f || !m_input) return;
        m_pollElapsed = 0.f;
        std::string const query = m_input->getString();
        if (lower(query) == m_lastQuery) {
            m_pendingQuery = query;
            m_searchDebounce = 0.f;
            return;
        }
        if (query != m_pendingQuery) {
            m_pendingQuery = query;
            m_searchDebounce = 0.f;
            return;
        }
        if (m_searchDebounce >= .12f) rebuild(query);
    }

    void onResult(CCObject* sender) {
        int const index = static_cast<CCNode*>(sender)->getTag();
        if (index < 0) { this->closeAnimated(); openPlayerPhysicsPopup(); return; }
        if (index >= static_cast<int>(std::size(OPTIONS))) return;
        materializeVisualBlackout();
        setFlag(OPTIONS[index].key, !off(OPTIONS[index].key));
        rebuild(m_input->getString());
    }
    void onPhysics(CCObject*) { this->closeAnimated(); openPlayerPhysicsPopup(); }
    void onClose(CCObject*) { this->closeAnimated(); }
    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
    }
    static SearchPopup* create() {
        auto popup = new SearchPopup();
        if (popup->init()) { popup->autorelease(); return popup; }
        delete popup;
        return nullptr;
    }
};

static void openSearchPopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene || scene->getChildByID("noeffects-search-popup"_spr)) return;
    auto popup = SearchPopup::create();
    if (!popup) return;
    popup->setID("noeffects-search-popup"_spr);
    popup->showAnimated();
}

static void openControlPresetsPopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene || scene->getChildByID("noeffects-presets-popup"_spr)) return;
    auto popup = ControlPresetsPopup::create();
    if (!popup) return;
    popup->setID("noeffects-presets-popup"_spr);
    popup->showAnimated();
}

class PlayerTargetPopup : public AnimatedPlayerPopup {
    static constexpr float W = 250.f;
    static constexpr float H = 175.f;
    CCMenu* m_menu = nullptr;
    CCLabelTTF* m_rows[4] = {};

    static CCNode* rect(float x, float y, float width, float height, GLubyte shade) {
        auto out = uiFace(width, height, shade);
        out->setPosition({x, y});
        return out;
    }

    static CCLabelTTF* label(char const* value, float x, float y, float size = 8.f, float width = W - 24.f) {
        auto out = CCLabelTTF::create(value, "Arial", size);
        out->setAnchorPoint({.5f, .5f});
        out->setPosition({x, y});
        float const current = out->getContentSize().width;
        if (current > width && current > 0.f) out->setScale(width / current);
        return out;
    }

    static char const* targetKey(int index) {
        static char const* keys[] = {
            "freeze-zero-target", "freeze-current-target",
            "flip-vertical-target", "flip-horizontal-target"
        };
        return index >= 0 && index < 4 ? keys[index] : keys[0];
    }

    void refresh() {
        bool const id = useIndonesian();
        static char const* english[] = {
            "Freeze at 0°", "Freeze current angle", "Flip vertically", "Flip horizontally"
        };
        static char const* indonesian[] = {
            "Kunci sudut 0°", "Kunci sudut saat ini", "Balik vertikal", "Balik horizontal"
        };
        for (int i = 0; i < 4; ++i) {
            if (!m_rows[i]) continue;
            std::string value = std::string(id ? indonesian[i] : english[i]) + ": " +
                playerTargetName(playerTargetMode(targetKey(i)), id);
            m_rows[i]->setString(value.c_str());
        }
    }

public:
    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_mainLayer->addChild(rect(0.f, 0.f, W, H, 27), -2);
        m_mainLayer->addChild(label(useIndonesian() ? "Target player" : "Player targets", W / 2.f, H - 12.f, 10.f));

        m_menu = CCMenu::create();
        m_menu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(m_menu);
        auto closeFace = rect(0.f, 0.f, 14.f, 19.f, 65);
        auto close = CCMenuItemSpriteExtra::create(closeFace, this, menu_selector(PlayerTargetPopup::onClose));
        close->setPosition({W - 18.f, H - 12.f});
        m_menu->addChild(close);
        closeFace->addChild(label("x", 7.f, 9.5f, 8.f, 12.f));

        static float const ys[] = {132.f, 105.f, 78.f, 51.f};
        for (int i = 0; i < 4; ++i) {
            auto face = rect(0.f, 0.f, W - 32.f, 20.f, 49);
            auto holder = CCNode::create();
            holder->setContentSize({W - 32.f, 20.f});
            holder->addChild(face);
            auto item = CCMenuItemSpriteExtra::create(holder, this, menu_selector(PlayerTargetPopup::onTarget));
            item->setPosition({W / 2.f, ys[i]});
            item->setTag(i);
            m_rows[i] = label("", (W - 32.f) / 2.f, 10.f, 7.5f, W - 42.f);
            holder->addChild(m_rows[i]);
            m_menu->addChild(item);
        }
        m_mainLayer->addChild(label(useIndonesian()
            ? "Setiap fitur menyimpan targetnya sendiri."
            : "Each feature keeps its own target.", W / 2.f, 23.f, 7.f, W - 28.f));
        refresh();
        registerCustomMenuTree(this);
        return true;
    }

    void onTarget(CCObject* sender) {
        int const index = static_cast<CCNode*>(sender)->getTag();
        if (index < 0 || index >= 4) return;
        int const next = (playerTargetMode(targetKey(index)) + 1) % 3;
        Mod::get()->setSavedValue<int>(targetKey(index), next);
        refresh();
    }

    void onClose(CCObject*) { this->closeAnimated(); }

    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
    }

    static PlayerTargetPopup* create() {
        auto popup = new PlayerTargetPopup();
        if (popup->init()) {
            popup->autorelease();
            return popup;
        }
        delete popup;
        return nullptr;
    }
};

static void openPlayerTargetPopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene || scene->getChildByID("player-target-popup"_spr)) return;
    auto popup = PlayerTargetPopup::create();
    if (!popup) return;
    popup->setID("player-target-popup"_spr);
    popup->showAnimated();
}

class PlayerMotionPopup : public AnimatedPlayerPopup {
    static constexpr float W = 270.f;
    static constexpr float H = 220.f;
    CCMenu* m_menu = nullptr;
    CCLabelTTF* m_targetLabel = nullptr;
    CCLabelTTF* m_speedLabel = nullptr;
    CCLabelTTF* m_status = nullptr;
    CCTextInputNode* m_durationInput = nullptr;
    CCTextInputNode* m_angleInput = nullptr;
    int m_target = 2;
    int m_speed = 3;
    bool m_wasActive = false;

    static CCNode* rect(float x, float y, float width, float height, GLubyte shade) {
        auto out = uiFace(width, height, shade);
        out->setPosition({x, y});
        return out;
    }

    static CCLabelTTF* label(char const* value, float x, float y, float size = 8.f, float width = W - 24.f) {
        auto out = CCLabelTTF::create(value, "Arial", size);
        out->setAnchorPoint({.5f, .5f});
        out->setPosition({x, y});
        float const current = out->getContentSize().width;
        if (current > width && current > 0.f) out->setScale(width / current);
        return out;
    }

    CCMenuItemSpriteExtra* addButton(char const* caption, float x, float y, float width,
                                     SEL_MenuHandler handler, int tag = 0, GLubyte shade = 50) {
        auto face = rect(0.f, 0.f, width, 19.f, shade);
        auto holder = CCNode::create();
        holder->setContentSize({width, 19.f});
        holder->addChild(face);
        auto item = CCMenuItemSpriteExtra::create(holder, this, handler);
        item->setPosition({x, y});
        item->setTag(tag);
        auto textNode = label(caption, width / 2.f, 9.5f, 7.f, width - 6.f);
        textNode->setTag(7001);
        holder->addChild(textNode);
        m_menu->addChild(item);
        return item;
    }

    void setStatus(char const* english, char const* indonesian) {
        if (m_status) m_status->setString(useIndonesian() ? indonesian : english);
    }

    void refresh() {
        bool const id = useIndonesian();
        std::string target = std::string("Target: ") + playerTargetName(m_target, id);
        if (m_targetLabel) m_targetLabel->setString(target.c_str());
        std::string speed = id
            ? "Kecepatan spin: " + std::to_string(m_speed) + " putaran/dtk"
            : "Spin speed: " + std::to_string(m_speed) + " rev/s";
        if (m_speedLabel) m_speedLabel->setString(speed.c_str());
    }

    static bool parseInput(CCTextInputNode* input, float& value) {
        if (!input) return false;
        std::string const raw = input->getString();
        if (raw.empty()) return false;
        char* end = nullptr;
        float const parsed = std::strtof(raw.c_str(), &end);
        if (end == raw.c_str() || !end || *end != '\0' || !std::isfinite(parsed)) return false;
        value = parsed;
        return true;
    }

    void start(PlayerMotionMode mode, bool infinite = false) {
        float duration = 0.f;
        if (!infinite && (!parseInput(m_durationInput, duration) || duration < .1f || duration > 3600.f)) {
            setStatus("Duration must be 0.1 to 3600 seconds.", "Durasi harus 0,1 sampai 3600 detik.");
            return;
        }
        float angle = 0.f;
        if (mode == PlayerMotionMode::Rotate &&
            (!parseInput(m_angleInput, angle) || std::abs(angle) > 360000.f)) {
            setStatus("Angle must be a finite value from -360000 to 360000.", "Sudut harus angka dari -360000 sampai 360000.");
            return;
        }
        Mod::get()->setSavedValue<int>("motion-target", m_target);
        Mod::get()->setSavedValue<int>("spin-speed", m_speed);
        Mod::get()->setSavedValue<std::string>("motion-duration", m_durationInput->getString());
        if (mode == PlayerMotionMode::Rotate) {
            Mod::get()->setSavedValue<std::string>("motion-angle", m_angleInput->getString());
        }
        if (!startPlayerMotion(mode, m_target, m_speed, duration, angle, infinite)) {
            setStatus("Start a level with the selected player first.", "Mulai level yang memiliki player pilihan dulu.");
            return;
        }
        m_wasActive = true;
        setStatus(infinite ? "Infinite spin started." :
                      mode == PlayerMotionMode::Spin ? "Spin started." : "Rotation started.",
                  infinite ? "Spin selamanya aktif." :
                      mode == PlayerMotionMode::Spin ? "Spin dimulai." : "Rotasi dimulai.");
    }

public:
    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_mainLayer->addChild(rect(0.f, 0.f, W, H, 27), -2);
        m_mainLayer->addChild(label(useIndonesian() ? "Kontrol Spin / Rotasi Player" : "Player Spin / Rotation", W / 2.f, H - 12.f, 10.f));

        m_menu = CCMenu::create();
        m_menu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(m_menu);
        auto close = addButton("x", W - 12.f, H - 12.f, 14.f,
            menu_selector(PlayerMotionPopup::onClose), 0, 65);

        m_target = playerTargetMode("motion-target");
        m_speed = std::clamp(Mod::get()->getSavedValue<int>("spin-speed", 3), 1, 10);
        m_mainLayer->addChild(label(useIndonesian() ? "Target player" : "Player target", 75.f, 174.f, 8.f, 90.f));
        auto target = addButton("Target: Both", 185.f, 174.f, 125.f,
            menu_selector(PlayerMotionPopup::onTarget), 0, 55);
        m_targetLabel = typeinfo_cast<CCLabelTTF*>(target->getNormalImage()->getChildByTag(7001));
        refresh();

        m_speedLabel = label("", 123.f, 145.f, 8.f, 120.f);
        m_mainLayer->addChild(m_speedLabel);
        addButton("-", 203.f, 145.f, 24.f, menu_selector(PlayerMotionPopup::onSpeed), -1, 55);
        addButton("+", 239.f, 145.f, 24.f, menu_selector(PlayerMotionPopup::onSpeed), 1, 55);

        m_mainLayer->addChild(label(useIndonesian() ? "Durasi (detik)" : "Duration (seconds)", 91.f, 112.f, 8.f, 140.f));
        m_durationInput = CCTextInputNode::create(56.f, 18.f, "5", "chatFont.fnt", 8, "chatFont.fnt");
        m_durationInput->setMaxLabelScale(.45f);
        m_durationInput->setAllowedChars("0123456789.");
        m_durationInput->setString(Mod::get()->getSavedValue<std::string>("motion-duration", "5"));
        m_durationInput->setPosition({194.f, 112.f});
        uiPut(m_mainLayer, uiBox(m_durationInput->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            194.f - m_durationInput->getContentSize().width / 2.f - 2.f, 112.f - 7.5f);
        m_mainLayer->addChild(m_durationInput, 1);

        m_mainLayer->addChild(label(useIndonesian() ? "Sudut rotasi (derajat)" : "Rotation angle (degrees)", 91.f, 82.f, 8.f, 140.f));
        m_angleInput = CCTextInputNode::create(56.f, 18.f, "90", "chatFont.fnt", 10, "chatFont.fnt");
        m_angleInput->setMaxLabelScale(.45f);
        m_angleInput->setAllowedChars("-0123456789.");
        m_angleInput->setString(Mod::get()->getSavedValue<std::string>("motion-angle", "90"));
        m_angleInput->setPosition({194.f, 82.f});
        uiPut(m_mainLayer, uiBox(m_angleInput->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            194.f - m_angleInput->getContentSize().width / 2.f - 2.f, 82.f - 7.5f);
        m_mainLayer->addChild(m_angleInput, 1);

        addButton(useIndonesian() ? "Spin" : "Spin", 38.f, 49.f, 58.f,
            menu_selector(PlayerMotionPopup::onStartSpin), 0, 52);
        addButton(useIndonesian() ? "Selamanya" : "Forever", 105.f, 49.f, 58.f,
            menu_selector(PlayerMotionPopup::onStartInfiniteSpin), 0, 52);
        addButton(useIndonesian() ? "Sudut" : "Angle", 172.f, 49.f, 58.f,
            menu_selector(PlayerMotionPopup::onRotate), 0, 52);
        addButton("Stop", 239.f, 49.f, 58.f,
            menu_selector(PlayerMotionPopup::onStop), 0, 62);
        m_status = label("", W / 2.f, 22.f, 7.f, W - 28.f);
        m_mainLayer->addChild(m_status);
        setStatus("Ready. Speed is rotations per second.", "Siap. Kecepatan dalam putaran per detik.");
        registerCustomMenuTree(this);
        return true;
    }

    void onTarget(CCObject*) {
        m_target = (m_target + 1) % 3;
        Mod::get()->setSavedValue<int>("motion-target", m_target);
        refresh();
    }

    void onSpeed(CCObject* sender) {
        int const delta = static_cast<CCNode*>(sender)->getTag();
        m_speed = std::clamp(m_speed + delta, 1, 10);
        Mod::get()->setSavedValue<int>("spin-speed", m_speed);
        refresh();
    }

    void onStartSpin(CCObject*) { this->start(PlayerMotionMode::Spin); }
    void onStartInfiniteSpin(CCObject*) { this->start(PlayerMotionMode::Spin, true); }
    void onRotate(CCObject*) { this->start(PlayerMotionMode::Rotate); }

    void onStop(CCObject*) {
        stopPlayerMotion();
        m_wasActive = false;
        setStatus("Stopped.", "Dihentikan.");
    }

    void onClose(CCObject*) { this->closeAnimated(); }

    void update(float dt) override {
        AnimatedPlayerPopup::update(dt);
        if (m_wasActive && !g_playerMotion.active) {
            m_wasActive = false;
            setStatus("Finished.", "Selesai.");
        }
    }

    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
    }

    static PlayerMotionPopup* create() {
        auto popup = new PlayerMotionPopup();
        if (popup->init()) {
            popup->autorelease();
            return popup;
        }
        delete popup;
        return nullptr;
    }
};

static void openPlayerMotionPopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene || scene->getChildByID("player-motion-popup"_spr)) return;
    auto popup = PlayerMotionPopup::create();
    if (!popup) return;
    popup->setID("player-motion-popup"_spr);
    popup->showAnimated();
}

static bool playerMatchesYBreakMode(PlayerObject* player, int mode) {
    if (!player || mode <= 0) return player != nullptr;
    switch (mode) {
        case 1: return !player->m_isShip && !player->m_isBall && !player->m_isBird &&
            !player->m_isDart && !player->m_isRobot && !player->m_isSpider && !player->m_isSwing;
        case 2: return player->m_isShip;
        case 3: return player->m_isBall;
        case 4: return player->m_isBird;
        case 5: return player->m_isDart;
        case 6: return player->m_isRobot;
        case 7: return player->m_isSpider;
        case 8: return player->m_isSwing;
        default: return false;
    }
}

class AutoPhysicsPopup : public AnimatedPlayerPopup {
    static constexpr float W = 270.f;
    static constexpr float H = 270.f;
    static constexpr int ROWS = 5;
    CCMenu* m_menu = nullptr;
    CCLabelTTF* m_enabledLabel = nullptr;
    CCLabelTTF* m_paramLabel = nullptr;
    CCLabelTTF* m_status = nullptr;
    CCTextInputNode* m_startInput = nullptr;
    CCTextInputNode* m_percentInputs[ROWS] = {};
    CCTextInputNode* m_valueInputs[ROWS] = {};
    bool m_enabled = false;
    int m_param = 0;

    CCLabelTTF* addButton(char const* caption, float x, float y, float width, SEL_MenuHandler handler) {
        auto holder = CCNode::create();
        holder->setContentSize({width, 19.f});
        holder->addChild(uiFace(width, 19.f, 52));
        auto item = CCMenuItemSpriteExtra::create(holder, this, handler);
        item->setPosition({x, y});
        auto textNode = uiText(holder, caption, width / 2.f, 9.5f, 7.f, .5f);
        m_menu->addChild(item);
        return textNode;
    }

    CCTextInputNode* addField(float x, float y, float width, std::string const& value, char const* placeholder) {
        uiPut(m_mainLayer, uiBox(width, 16.f, {255, 255, 255}, 26), x - width / 2.f, y - 8.f);
        auto input = CCTextInputNode::create(width - 6.f, 16.f, placeholder, "chatFont.fnt", 8, "chatFont.fnt");
        input->setMaxLabelScale(.45f);
        input->setMaxLabelWidth(width - 6.f);
        input->setAllowedChars("0123456789.");
        input->setString(value.c_str());
        uiPut(m_mainLayer, input, x, y, 1);
        return input;
    }

    void refreshLabels() {
        bool const id = useIndonesian();
        static char const* namesId[] = {"Ubah: Jump power", "Ubah: Kecepatan", "Ubah: Gravitasi"};
        static char const* namesEn[] = {"Change: Jump power", "Change: Speed", "Change: Gravity"};
        m_enabledLabel->setString(m_enabled ? "Auto: ON" : "Auto: OFF");
        m_paramLabel->setString(id ? namesId[m_param] : namesEn[m_param]);
    }

    bool save() {
        bool const id = useIndonesian();
        double start = 0.0;
        std::string const startText = m_startInput->getString();
        if (!parseAutoNumber(startText, start)) {
            m_status->setString(id ? "Physics awal harus 0 - 1000" : "Start physics must be 0 - 1000");
            return false;
        }
        std::string stepsText;
        for (int row = 0; row < ROWS; ++row) {
            std::string const percent = m_percentInputs[row]->getString();
            std::string const value = m_valueInputs[row]->getString();
            if (percent.empty() && value.empty()) continue; // baris kosong dilewati
            std::vector<std::pair<float, double>> one;
            if (!parseAutoSteps(percent + ":" + value, one)) {
                auto const message = fmt::format(fmt::runtime(id
                    ? "Baris {}: persen 0-100, physics 0-1000"
                    : "Row {}: percent 0-100, physics 0-1000"), row + 1);
                m_status->setString(message.c_str());
                return false;
            }
            if (!stepsText.empty()) stepsText += ",";
            stepsText += percent + ":" + value;
        }
        if (stepsText.empty()) {
            m_status->setString(id ? "Isi minimal satu baris persen" : "Fill at least one percent row");
            return false;
        }
        Mod::get()->setSavedValue<std::string>("auto-physics-start", startText);
        Mod::get()->setSavedValue<std::string>("auto-physics-steps", stepsText);
        Mod::get()->setSavedValue<int>("auto-physics-param", m_param);
        setFlag("auto-physics-enabled", m_enabled);
        // auto physics jalan lewat Player Physics, jadi ikut dinyalakan
        if (m_enabled) setFlag("physics-enabled", true);
        loadAutoPhysics();
        if (m_enabled && !customPhysicsAllowed())
            m_status->setString(id ? "Tersimpan, tapi dijeda Safe mode" : "Saved, but paused by Safe mode");
        else
            m_status->setString(id ? "Tersimpan" : "Saved");
        return true;
    }

public:
    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        auto back = uiFace(W, H, 27);
        uiPut(m_mainLayer, back, 0.f, 0.f, -2);
        uiText(m_mainLayer, "Auto Physics", W / 2.f, H - 12.f, 10.f, .5f);
        m_menu = CCMenu::create();
        m_menu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(m_menu);
        addButton("x", W - 12.f, H - 12.f, 14.f, menu_selector(AutoPhysicsPopup::onClose));

        loadAutoPhysics();
        m_enabled = Mod::get()->getSavedValue<bool>("auto-physics-enabled", false);
        m_param = g_autoPhysics.param;
        bool const id = useIndonesian();
        m_enabledLabel = addButton("Auto: OFF", 72.f, 232.f, 120.f, menu_selector(AutoPhysicsPopup::onEnabled));
        m_paramLabel = addButton("-", 198.f, 232.f, 120.f, menu_selector(AutoPhysicsPopup::onParam));
        uiText(m_mainLayer, id ? "Physics awal" : "Start physics", 72.f, 205.f, 7.f, .5f);
        m_startInput = addField(198.f, 205.f, 100.f,
            Mod::get()->getSavedValue<std::string>("auto-physics-start", "80"), "80");

        uiText(m_mainLayer, id ? "Saat persen (%)" : "At percent (%)", 72.f, 182.f, 7.f, .5f);
        uiText(m_mainLayer, id ? "Physics jadi" : "Physics becomes", 198.f, 182.f, 7.f, .5f);
        std::vector<std::pair<float, double>> saved;
        parseAutoSteps(Mod::get()->getSavedValue<std::string>("auto-physics-steps", "67:123"), saved);
        for (int row = 0; row < ROWS; ++row) {
            bool const used = row < static_cast<int>(saved.size());
            float const y = 162.f - 20.f * row;
            m_percentInputs[row] = addField(72.f, y, 100.f,
                used ? fmt::format("{}", saved[row].first) : std::string(), "%");
            m_valueInputs[row] = addField(198.f, y, 100.f,
                used ? fmt::format("{}", saved[row].second) : std::string(), "-");
        }
        addButton(id ? "Simpan" : "Save", W / 2.f, 46.f, 120.f, menu_selector(AutoPhysicsPopup::onSave));
        m_status = uiText(m_mainLayer, id ? "Jump: 100 = normal. Speed/gravitasi: 1 = normal"
            : "Jump: 100 = normal. Speed/gravity: 1 = normal", W / 2.f, 18.f, 6.f, .5f, W - 20.f);
        refreshLabels();
        registerCustomMenuTree(this);
        return true;
    }

    void onEnabled(CCObject*) {
        m_enabled = !m_enabled;
        if (!save()) m_enabled = !m_enabled;
        refreshLabels();
    }
    void onParam(CCObject*) {
        m_param = (m_param + 1) % 3;
        refreshLabels();
        m_status->setString(useIndonesian() ? "Isi nilainya, lalu Simpan" : "Set the values, then Save");
    }
    void onSave(CCObject*) { save(); }
    void onClose(CCObject*) { this->closeAnimated(); }

    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
    }

    static AutoPhysicsPopup* create() {
        auto popup = new AutoPhysicsPopup();
        if (popup->init()) {
            popup->autorelease();
            return popup;
        }
        delete popup;
        return nullptr;
    }
};

static void openAutoPhysicsPopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene || scene->getChildByID("auto-physics-popup"_spr)) return;
    auto popup = AutoPhysicsPopup::create();
    if (!popup) return;
    popup->setID("auto-physics-popup"_spr);
    popup->showAnimated();
}

class PlayerPhysicsPopup : public AnimatedPlayerPopup {
    static constexpr float W = 300.f;
    static constexpr float H = 372.f;
    CCMenu* m_menu = nullptr;
    CCLabelTTF* m_targetLabel = nullptr;
    CCLabelTTF* m_backLabel = nullptr;
    CCLabelTTF* m_safeModeLabel = nullptr;
    CCLabelTTF* m_yBreakLabel = nullptr;
    CCLabelTTF* m_xBreakLabel = nullptr;
    CCLabelTTF* m_yModeLabel = nullptr;
    CCLabelTTF* m_quickPresetLabel = nullptr;
    CCLabelTTF* m_physicsEnabledLabel = nullptr;
    CCLabelTTF* m_status = nullptr;
    CCTextInputNode* m_speedInput = nullptr;
    CCTextInputNode* m_jumpInput = nullptr;
    CCTextInputNode* m_gravityInput = nullptr;
    CCTextInputNode* m_yAmountInput = nullptr;
    CCTextInputNode* m_xLimitInput = nullptr;
    CCTextInputNode* m_yLimitInput = nullptr;
    int m_target = 2;
    int m_yMode = 0;
    int m_quickPreset = 0;

    static CCNode* rect(float x, float y, float width, float height, GLubyte shade) {
        auto out = uiFace(width, height, shade);
        out->setPosition({x, y});
        return out;
    }

    static CCLabelTTF* label(char const* value, float x, float y, float size = 8.f, float width = W - 24.f) {
        auto out = CCLabelTTF::create(value, "Arial", size);
        out->setAnchorPoint({.5f, .5f});
        out->setPosition({x, y});
        float const current = out->getContentSize().width;
        if (current > width && current > 0.f) out->setScale(width / current);
        return out;
    }

    CCMenuItemSpriteExtra* addButton(char const* caption, float x, float y, float width,
                                     SEL_MenuHandler handler, int tag = 0, GLubyte shade = 50) {
        auto face = rect(0.f, 0.f, width, 19.f, shade);
        auto holder = CCNode::create();
        holder->setContentSize({width, 19.f});
        holder->addChild(face);
        auto item = CCMenuItemSpriteExtra::create(holder, this, handler);
        item->setPosition({x, y});
        item->setTag(tag);
        auto textNode = label(caption, width / 2.f, 9.5f, 7.f, width - 6.f);
        textNode->setTag(7002);
        holder->addChild(textNode);
        m_menu->addChild(item);
        return item;
    }

    void setStatus(char const* english, char const* indonesian) {
        if (m_status) m_status->setString(useIndonesian() ? indonesian : english);
    }

    static bool parseInput(CCTextInputNode* input, float& value) {
        if (!input) return false;
        std::string const raw = input->getString();
        if (raw.empty()) return false;
        char* end = nullptr;
        float const parsed = std::strtof(raw.c_str(), &end);
        if (end == raw.c_str() || !end || *end != '\0' || !std::isfinite(parsed)) return false;
        value = parsed;
        return true;
    }

    void refreshLabels() {
        bool const id = useIndonesian();
        std::string target = std::string(id ? "Target: " : "Target: ") + playerTargetName(m_target, id);
        if (m_targetLabel) m_targetLabel->setString(target.c_str());
        if (m_backLabel) m_backLabel->setString(id
            ? (Mod::get()->getSavedValue<bool>("physics-back-jump", false) ? "Back jump: ON" : "Back jump: OFF")
            : (Mod::get()->getSavedValue<bool>("physics-back-jump", false) ? "Back jump: ON" : "Back jump: OFF"));
        if (m_yBreakLabel) m_yBreakLabel->setString(id
            ? (Mod::get()->getSavedValue<bool>("physics-y-break", false) ? "Break Y: ON" : "Break Y: OFF")
            : (Mod::get()->getSavedValue<bool>("physics-y-break", false) ? "Break Y: ON" : "Break Y: OFF"));
        if (m_xBreakLabel) m_xBreakLabel->setString(
            Mod::get()->getSavedValue<bool>("physics-x-break", false)
                ? "Break X limit: ON" : "Break X limit: OFF");
        static char const* modes[] = {"All", "Cube", "Ship", "Ball", "UFO", "Wave", "Robot", "Spider", "Swing"};
        std::string mode = std::string(id ? "Gamemode: " : "Gamemode: ") + modes[std::clamp(m_yMode, 0, 8)];
        if (m_yModeLabel) m_yModeLabel->setString(mode.c_str());
        static char const* presets[] = {"Default", "Soft", "Fast", "Hyper", "Glitch"};
        std::string preset = std::string(id ? "Preset: " : "Preset: ") + presets[std::clamp(m_quickPreset, 0, 4)];
        if (m_quickPresetLabel) m_quickPresetLabel->setString(preset.c_str());
        bool const safeMode = Mod::get()->getSavedValue<bool>("physics-safe-mode", true);
        bool const safePaused = safeMode && conflictModLoaded() && customPhysicsEnabled();
        if (m_physicsEnabledLabel) m_physicsEnabledLabel->setString(id
            ? (safePaused ? "Physics: JEDA" : customPhysicsEnabled() ? "Physics: AKTIF" : "Physics: MATI")
            : (safePaused ? "Physics: PAUSED" : customPhysicsEnabled() ? "Physics: ON" : "Physics: OFF"));
        if (m_safeModeLabel) m_safeModeLabel->setString(id
            ? (safeMode ? "Mode aman: ON (jeda physics)" : "Mode aman: OFF")
            : (safeMode ? "Safe mode: ON (pauses physics)" : "Safe mode: OFF"));
    }

    bool saveInputs(float& speed, float& jump, float& yAmount, float& gravity) {
        if (!parseInput(m_speedInput, speed) || speed < 0.f || speed > 1000.f) {
            setStatus("Speed must be 0.00 to 1000.00x.", "Speed harus 0,00 sampai 1000,00x.");
            return false;
        }
        if (!parseInput(m_jumpInput, jump) || jump < 0.f || jump > 1000.f) {
            setStatus("Jump power must be 0.00 to 1000.00 (100 = vanilla).", "Jump power harus 0,00 sampai 1000,00 (100 = normal).");
            return false;
        }
        if (!parseInput(m_yAmountInput, yAmount) || yAmount < 0.f || yAmount > 1000.f) {
            setStatus("Y break amount must be 0.00 to 1000.00.", "Besaran Break Y harus 0,00 sampai 1000,00.");
            return false;
        }
        if (!parseInput(m_gravityInput, gravity) || gravity < 0.f || gravity > 1000.f) {
            setStatus("Gravity scale must be 0.00 to 1000.00x.", "Skala gravitasi harus 0,00 sampai 1000,00x.");
            return false;
        }
        Mod::get()->setSavedValue<double>("physics-speed", speed);
        Mod::get()->setSavedValue<double>("physics-jump", jump);
        Mod::get()->setSavedValue<double>("physics-y-amount", yAmount);
        Mod::get()->setSavedValue<double>("physics-gravity", gravity);
        Mod::get()->setSavedValue<int>("physics-y-mode", m_yMode);
        Mod::get()->setSavedValue<int>("physics-target", m_target);
        Mod::get()->setSavedValue<std::string>("physics-speed-text", m_speedInput->getString());
        Mod::get()->setSavedValue<std::string>("physics-jump-text", m_jumpInput->getString());
        Mod::get()->setSavedValue<std::string>("physics-y-amount-text", m_yAmountInput->getString());
        Mod::get()->setSavedValue<std::string>("physics-gravity-text", m_gravityInput->getString());
        Mod::get()->setSavedValue<std::string>("physics-x-limit", m_xLimitInput->getString());
        Mod::get()->setSavedValue<std::string>("physics-y-limit", m_yLimitInput->getString());
        return true;
    }

public:
    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_mainLayer->addChild(rect(0.f, 0.f, W, H, 27), -2);
        m_mainLayer->addChild(label(useIndonesian() ? "Physics player" : "Player physics", W / 2.f, H - 12.f, 10.f));

        m_menu = CCMenu::create();
        m_menu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(m_menu);
        addButton("x", W - 12.f, H - 12.f, 14.f, menu_selector(PlayerPhysicsPopup::onClose), 0, 65);

        addButton("Auto %", 40.f, H - 12.f, 56.f,
            menu_selector(PlayerPhysicsPopup::onAutoPhysics), 0, 65);

        m_target = playerTargetMode("physics-target");
        m_yMode = std::clamp(Mod::get()->getSavedValue<int>("physics-y-mode", 0), 0, 8);
        m_quickPreset = std::clamp(Mod::get()->getSavedValue<int>("physics-preset", 0), 0, 4);
        auto target = addButton("Target: Both", 52.f, 337.f, 96.f,
            menu_selector(PlayerPhysicsPopup::onTarget), 0, 55);
        m_targetLabel = typeinfo_cast<CCLabelTTF*>(target->getNormalImage()->getChildByTag(7002));
        auto quickPreset = addButton("Preset: Default", 158.f, 337.f, 100.f,
            menu_selector(PlayerPhysicsPopup::onQuickPreset), 0, 55);
        m_quickPresetLabel = typeinfo_cast<CCLabelTTF*>(quickPreset->getNormalImage()->getChildByTag(7002));
        auto physicsEnabled = addButton("Physics: ON", 258.f, 337.f, 80.f,
            menu_selector(PlayerPhysicsPopup::onPhysicsEnabled), 0, 55);
        m_physicsEnabledLabel = typeinfo_cast<CCLabelTTF*>(physicsEnabled->getNormalImage()->getChildByTag(7002));
        refreshLabels();

        m_mainLayer->addChild(label(useIndonesian() ? "Kecepatan player (0,00–1000,00x)" : "Player speed (0.00–1000.00x)", 88.f, 310.f, 7.5f, 165.f));
        m_speedInput = CCTextInputNode::create(62.f, 18.f, "1.00", "chatFont.fnt", 8, "chatFont.fnt");
        m_speedInput->setMaxLabelScale(.45f);
        m_speedInput->setAllowedChars("0123456789.");
        m_speedInput->setString(Mod::get()->getSavedValue<std::string>("physics-speed-text", "1.00"));
        m_speedInput->setPosition({239.f, 310.f});
        uiPut(m_mainLayer, uiBox(m_speedInput->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            239.f - m_speedInput->getContentSize().width / 2.f - 2.f, 310.f - 7.5f);
        m_mainLayer->addChild(m_speedInput, 1);

        m_mainLayer->addChild(label(useIndonesian() ? "Kekuatan jump (0–1000; 100 normal)" : "Jump power (0–1000; 100 = vanilla)", 88.f, 284.f, 7.5f, 165.f));
        m_jumpInput = CCTextInputNode::create(62.f, 18.f, "100", "chatFont.fnt", 8, "chatFont.fnt");
        m_jumpInput->setMaxLabelScale(.45f);
        m_jumpInput->setAllowedChars("0123456789.");
        m_jumpInput->setString(Mod::get()->getSavedValue<std::string>("physics-jump-text", "100"));
        m_jumpInput->setPosition({239.f, 284.f});
        uiPut(m_mainLayer, uiBox(m_jumpInput->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            239.f - m_jumpInput->getContentSize().width / 2.f - 2.f, 284.f - 7.5f);
        m_mainLayer->addChild(m_jumpInput, 1);

        m_mainLayer->addChild(label(useIndonesian() ? "Skala gravitasi (0,00–1000,00x)" : "Gravity scale (0.00–1000.00x)", 88.f, 258.f, 7.5f, 165.f));
        m_gravityInput = CCTextInputNode::create(62.f, 18.f, "1.00", "chatFont.fnt", 8, "chatFont.fnt");
        m_gravityInput->setMaxLabelScale(.45f);
        m_gravityInput->setAllowedChars("0123456789.");
        m_gravityInput->setString(Mod::get()->getSavedValue<std::string>("physics-gravity-text", "1.00"));
        m_gravityInput->setPosition({239.f, 258.f});
        uiPut(m_mainLayer, uiBox(m_gravityInput->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            239.f - m_gravityInput->getContentSize().width / 2.f - 2.f, 258.f - 7.5f);
        m_mainLayer->addChild(m_gravityInput, 1);

        auto back = addButton("Back jump: OFF", W / 2.f, 232.f, 208.f,
            menu_selector(PlayerPhysicsPopup::onBackJump), 0, 52);
        m_backLabel = typeinfo_cast<CCLabelTTF*>(back->getNormalImage()->getChildByTag(7002));
        auto safe = addButton("Safe mode: ON", W / 2.f, 206.f, 208.f,
            menu_selector(PlayerPhysicsPopup::onSafeMode), 0, 52);
        m_safeModeLabel = typeinfo_cast<CCLabelTTF*>(safe->getNormalImage()->getChildByTag(7002));
        refreshLabels();
        auto yBreak = addButton("Break Y: OFF", 76.f, 180.f, 105.f,
            menu_selector(PlayerPhysicsPopup::onYBreak), 0, 52);
        m_yBreakLabel = typeinfo_cast<CCLabelTTF*>(yBreak->getNormalImage()->getChildByTag(7002));
        auto mode = addButton("Gamemode: All", 220.f, 180.f, 132.f,
            menu_selector(PlayerPhysicsPopup::onYMode), 0, 52);
        m_yModeLabel = typeinfo_cast<CCLabelTTF*>(mode->getNormalImage()->getChildByTag(7002));

        m_mainLayer->addChild(label(useIndonesian() ? "Besaran Break Y (0–1000 unit)" : "Y break amount (0–1000 units)", 88.f, 154.f, 7.5f, 165.f));
        m_yAmountInput = CCTextInputNode::create(62.f, 18.f, "12", "chatFont.fnt", 8, "chatFont.fnt");
        m_yAmountInput->setMaxLabelScale(.45f);
        m_yAmountInput->setAllowedChars("0123456789.");
        m_yAmountInput->setString(Mod::get()->getSavedValue<std::string>("physics-y-amount-text", "12"));
        m_yAmountInput->setPosition({239.f, 154.f});
        uiPut(m_mainLayer, uiBox(m_yAmountInput->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            239.f - m_yAmountInput->getContentSize().width / 2.f - 2.f, 154.f - 7.5f);
        m_mainLayer->addChild(m_yAmountInput, 1);

        auto xBreak = addButton("Break X limit: OFF", W / 2.f, 128.f, 208.f,
            menu_selector(PlayerPhysicsPopup::onXBreak), 0, 52);
        m_xBreakLabel = typeinfo_cast<CCLabelTTF*>(xBreak->getNormalImage()->getChildByTag(7002));
        refreshLabels();

        m_mainLayer->addChild(label(useIndonesian() ? "Ambang posisi X" : "X position threshold", 54.f, 98.f, 7.5f, 78.f));
        m_xLimitInput = CCTextInputNode::create(104.f, 18.f, "33554432", "chatFont.fnt", 15, "chatFont.fnt");
        m_xLimitInput->setMaxLabelScale(.45f);
        m_xLimitInput->setAllowedChars("-+0123456789.eE");
        m_xLimitInput->setString(Mod::get()->getSavedValue<std::string>("physics-x-limit", "33554432"));
        m_xLimitInput->setPosition({150.f, 98.f});
        uiPut(m_mainLayer, uiBox(m_xLimitInput->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            150.f - m_xLimitInput->getContentSize().width / 2.f - 2.f, 98.f - 7.5f);
        m_mainLayer->addChild(m_xLimitInput, 1);

        m_mainLayer->addChild(label("Y position", 54.f, 68.f, 7.5f, 78.f));
        m_yLimitInput = CCTextInputNode::create(104.f, 18.f, "16777216", "chatFont.fnt", 15, "chatFont.fnt");
        m_yLimitInput->setMaxLabelScale(.45f);
        m_yLimitInput->setAllowedChars("-+0123456789.eE");
        m_yLimitInput->setString(Mod::get()->getSavedValue<std::string>("physics-y-limit", "16777216"));
        m_yLimitInput->setPosition({150.f, 68.f});
        uiPut(m_mainLayer, uiBox(m_yLimitInput->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            150.f - m_yLimitInput->getContentSize().width / 2.f - 2.f, 68.f - 7.5f);
        m_mainLayer->addChild(m_yLimitInput, 1);

        addButton("Apply", 53.f, 24.f, 78.f,
            menu_selector(PlayerPhysicsPopup::onApply), 0, 52);
        addButton("Set X", 150.f, 24.f, 78.f,
            menu_selector(PlayerPhysicsPopup::onSetX), 0, 58);
        addButton("Set Y", 247.f, 24.f, 78.f,
            menu_selector(PlayerPhysicsPopup::onSetY), 0, 58);
        m_status = label("", W / 2.f, 7.f, 6.f, W - 24.f);
        m_mainLayer->addChild(m_status);
        if (conflictModLoaded() && Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Safe mode pauses custom physics whenever a conflicting mod is loaded.",
                "Mode aman menjeda physics custom selama mod yang bentrok terpasang.");
        } else {
            setStatus("Player Physics is separate from global GD Physics.",
                "Player Physics terpisah dari GD Physics global.");
        }
        registerCustomMenuTree(this);
        return true;
    }

    void onAutoPhysics(CCObject*) { openAutoPhysicsPopup(); }

    void onTarget(CCObject*) {
        m_target = (m_target + 1) % 3;
        Mod::get()->setSavedValue<int>("physics-target", m_target);
        refreshLabels();
    }

    void onBackJump(CCObject*) {
        bool const enabled = !Mod::get()->getSavedValue<bool>("physics-back-jump", false);
        setFlag("physics-back-jump", enabled);
        refreshLabels();
    }

    void onSafeMode(CCObject*) {
        bool const enabled = !Mod::get()->getSavedValue<bool>("physics-safe-mode", true);
        setFlag("physics-safe-mode", enabled);
        refreshLabels();
        if (enabled && conflictModLoaded()) {
            setStatus("Safe mode ON: custom physics pauses while a conflicting mod is loaded.",
                "Mode aman ON: physics custom dijeda selama mod yang bentrok terpasang.");
        } else if (!enabled && conflictModLoaded()) {
            setStatus("Safe mode OFF: custom physics runs; replays may desync.",
                "Mode aman OFF: physics custom berjalan; replay bisa desinkron.");
        } else {
            setStatus(enabled ? "Safe mode enabled." : "Safe mode disabled.",
                enabled ? "Mode aman aktif." : "Mode aman mati.");
        }
    }

    void onYBreak(CCObject*) {
        bool const enabled = !Mod::get()->getSavedValue<bool>("physics-y-break", false);
        setFlag("physics-y-break", enabled);
        refreshLabels();
        if (enabled && conflictModLoaded() && Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Break Y is saved but paused by safe mode.", "Break Y disimpan, tetapi dijeda oleh safe mode.");
        }
    }

    void onXBreak(CCObject*) {
        bool const enabled = !Mod::get()->getSavedValue<bool>("physics-x-break", false);
        float threshold = 0.f;
        if (enabled && (!parseInput(m_xLimitInput, threshold) ||
            std::abs(static_cast<double>(threshold)) > 1.0e20)) {
            setStatus("Enter a finite X threshold within +/-1e20 first.",
                "Masukkan ambang X yang valid dalam rentang +/-1e20 dulu.");
            return;
        }
        if (enabled) {
            Mod::get()->setSavedValue<std::string>("physics-x-limit", m_xLimitInput->getString());
        }
        setFlag("physics-x-break", enabled);
        refreshLabels();
        if (enabled && conflictModLoaded() && Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Break X limit is saved but paused by safe mode.",
                "Break X limit disimpan, tetapi dijeda oleh safe mode.");
        } else if (enabled) {
            setStatus("Break X limit active: selected players are pushed to the X threshold.",
                "Break X limit aktif: player pilihan didorong ke ambang X.");
        } else {
            setStatus("Break X limit disabled.", "Break X limit dimatikan.");
        }
    }

    void onYMode(CCObject*) {
        m_yMode = (m_yMode + 1) % 9;
        Mod::get()->setSavedValue<int>("physics-y-mode", m_yMode);
        refreshLabels();
    }

    void onQuickPreset(CCObject*) {
        m_quickPreset = (m_quickPreset + 1) % 5;
        applyPhysicsPreset(m_quickPreset);
        m_speedInput->setString(Mod::get()->getSavedValue<std::string>("physics-speed-text", "1"));
        m_jumpInput->setString(Mod::get()->getSavedValue<std::string>("physics-jump-text", "100"));
        m_yAmountInput->setString(Mod::get()->getSavedValue<std::string>("physics-y-amount-text", "12"));
        m_gravityInput->setString(Mod::get()->getSavedValue<std::string>("physics-gravity-text", "1"));
        m_target = 2;
        m_yMode = 0;
        refreshLabels();
        if (customPhysicsEnabled() && conflictModLoaded() && Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Preset saved, but paused by safe mode.", "Preset disimpan, tetapi dijeda oleh safe mode.");
        } else {
            setStatus("Quick physics preset applied.", "Preset physics cepat diterapkan.");
        }
    }

    void onPhysicsEnabled(CCObject*) {
        setFlag("physics-enabled", !customPhysicsEnabled());
        refreshLabels();
        if (customPhysicsEnabled() && conflictModLoaded() && Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Enabled but paused by safe mode. Turn safe mode OFF to run it.",
                "Aktif tetapi dijeda oleh safe mode. Matikan mode aman untuk menjalankannya.");
        } else {
            setStatus(customPhysicsEnabled()
                ? "Custom physics enabled." : "Vanilla physics restored.",
                customPhysicsEnabled() ? "Physics custom aktif." : "Physics bawaan dipulihkan.");
        }
    }

    void onApply(CCObject*) {
        float speed = 1.f, jump = 100.f, amount = 12.f, gravity = 1.f;
        if (!saveInputs(speed, jump, amount, gravity)) return;
        setFlag("physics-enabled", true);
        refreshLabels();
        Mod::get()->setSavedValue<std::string>("physics-speed-text", m_speedInput->getString());
        Mod::get()->setSavedValue<std::string>("physics-jump-text", m_jumpInput->getString());
        Mod::get()->setSavedValue<std::string>("physics-y-amount-text", m_yAmountInput->getString());
        if (conflictModLoaded() && Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Values saved, but paused by safe mode. Turn it OFF to run custom physics.",
                "Nilai disimpan, tetapi dijeda oleh safe mode. Matikan untuk menjalankan physics custom.");
        } else {
            setStatus("Physics values applied.", "Nilai physics diterapkan.");
        }
    }

    void onSetX(CCObject*) {
        float speed = 1.f, jump = 100.f, amount = 12.f, gravity = 1.f, x = 0.f;
        if (!saveInputs(speed, jump, amount, gravity)) return;
        if (!parseInput(m_xLimitInput, x) || std::abs(static_cast<double>(x)) > 1.0e20) {
            setStatus("X must be finite and within +/-1e20.", "X harus angka hingga +/-1e20.");
            return;
        }
        auto layer = GJBaseGameLayer::get();
        if (!layer) {
            setStatus("Open a level before setting player X.", "Buka level sebelum mengatur posisi X player.");
            return;
        }
        PlayerObject* players[] = {layer->m_player1, layer->m_player2};
        int moved = 0;
        for (int i = 0; i < 2; ++i) {
            auto player = players[i];
            if (!player || !playerMatchesMotionTarget(player, m_target)) continue;
            if (i == 1 && player == players[0]) continue;
            player->setPositionX(x);
            ++moved;
        }
        if (!moved) {
            setStatus("No selected player is active.", "Player pilihan tidak aktif.");
            return;
        }
        Mod::get()->setSavedValue<std::string>("physics-x-limit", m_xLimitInput->getString());
        setStatus("X position applied to selected player.", "Posisi X diterapkan ke player pilihan.");
    }

    void onSetY(CCObject*) {
        float speed = 1.f, jump = 100.f, amount = 12.f, gravity = 1.f, y = 0.f;
        if (!saveInputs(speed, jump, amount, gravity)) return;
        if (!parseInput(m_yLimitInput, y) || std::abs(static_cast<double>(y)) > 1.0e20) {
            setStatus("Y must be finite and within +/-1e20.", "Y harus angka hingga +/-1e20.");
            return;
        }
        auto layer = GJBaseGameLayer::get();
        if (!layer) {
            setStatus("Open a level before setting player Y.", "Buka level sebelum mengatur posisi Y player.");
            return;
        }
        PlayerObject* players[] = {layer->m_player1, layer->m_player2};
        int moved = 0;
        for (int i = 0; i < 2; ++i) {
            auto player = players[i];
            if (!player || !playerMatchesMotionTarget(player, m_target)) continue;
            if (i == 1 && player == players[0]) continue;
            player->setPositionY(y);
            ++moved;
        }
        if (!moved) {
            setStatus("No selected player is active.", "Player pilihan tidak aktif.");
            return;
        }
        Mod::get()->setSavedValue<std::string>("physics-y-limit", m_yLimitInput->getString());
        setStatus("Y position applied to selected player.", "Posisi Y diterapkan ke player pilihan.");
    }

    void onClose(CCObject*) { this->closeAnimated(); }

    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
    }

    static PlayerPhysicsPopup* create() {
        auto popup = new PlayerPhysicsPopup();
        if (popup->init()) {
            popup->autorelease();
            return popup;
        }
        delete popup;
        return nullptr;
    }
};

static void openPlayerPhysicsPopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene || scene->getChildByID("player-physics-popup"_spr)) return;
    auto popup = PlayerPhysicsPopup::create();
    if (!popup) return;
    popup->setID("player-physics-popup"_spr);
    popup->showAnimated();
}

class GDPhysicsPopup : public AnimatedPlayerPopup {
    static constexpr float W = 270.f;
    static constexpr float H = 190.f;
    static constexpr float SIDE = 64.f;
    CCNode* m_enabledSwitch = nullptr;
    CCMenu* m_menu = nullptr;
    CCLabelTTF* m_enabledLabel = nullptr;
    CCLabelTTF* m_status = nullptr;
    CCTextInputNode* m_stepInput = nullptr;
    CCTextInputNode* m_gravityInput = nullptr;
    CCTextInputNode* m_jumpInput = nullptr;
    CCTextInputNode* m_verticalInput = nullptr;
    bool m_openLiveAfterClose = false;

    static CCNode* rect(float x, float y, float width, float height, GLubyte shade) {
        auto out = uiFace(width, height, shade);
        out->setPosition({x, y});
        return out;
    }

    static CCLabelTTF* label(char const* value, float x, float y, float size = 7.f, float width = W - 24.f) {
        auto out = CCLabelTTF::create(value, "Arial", size);
        out->setAnchorPoint({.5f, .5f});
        out->setPosition({x, y});
        float const current = out->getContentSize().width;
        if (current > width && current > 0.f) out->setScale(width / current);
        return out;
    }

    CCMenuItemSpriteExtra* addButton(char const* caption, float x, float y, float width,
                                     SEL_MenuHandler handler, GLubyte shade = 50) {
        auto face = rect(0.f, 0.f, width, 15.f, shade);
        auto holder = CCNode::create();
        holder->setContentSize({width, 15.f});
        holder->addChild(face);
        auto item = CCMenuItemSpriteExtra::create(holder, this, handler);
        item->setPosition({x, y});
        auto textNode = label(caption, width / 2.f, 7.5f, 6.f, width - 8.f);
        textNode->setTag(7101);
        holder->addChild(textNode);
        m_menu->addChild(item);
        return item;
    }

    CCTextInputNode* addInput(char const* caption, float y, char const* key, char const* fallback) {
        uiText(m_mainLayer, caption, SIDE + 12.f, y, 6.5f, 0.f, 110.f);
        auto input = uiInput(m_mainLayer, W - 44.f, y, 68.f, fallback, 24);
        input->setAllowedChars("+-0123456789.eE");
        input->setString(Mod::get()->getSavedValue<std::string>(key, fallback));
        return input;
    }

    static bool parseFinite(CCTextInputNode* input, double& value) {
        if (!input) return false;
        std::string const raw = input->getString();
        if (raw.empty()) return false;
        char* end = nullptr;
        double const parsed = std::strtod(raw.c_str(), &end);
        if (end == raw.c_str() || !end || *end != '\0' || !std::isfinite(parsed)) return false;
        value = parsed;
        return true;
    }

    void refreshEnabled() {
        bool const enabled = gdPhysicsEnabled();
        bool const paused = enabled && !gdPhysicsAllowed();
        if (m_enabledSwitch) m_enabledSwitch->setVisible(enabled);
        if (m_enabledLabel) m_enabledLabel->setString(paused ? "PAUSED" : enabled ? "ON" : "OFF");
    }

    void saveOne(CCTextInputNode* input, char const* key) {
        Mod::get()->setSavedValue<std::string>(key, input->getString());
    }

public:
    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_closeBtn->setVisible(false);
        m_closeBtn->setEnabled(false);
        uiWindow(m_mainLayer, W, H, SIDE);
        uiText(m_mainLayer, "Physics", SIDE / 2.f, H - 14.f, 8.f, .5f);
        uiLine(m_mainLayer, 9.f, H - 24.f, SIDE - 16.f);
        uiText(m_mainLayer, "Global", SIDE + 12.f, H - 14.f, 10.f);
        uiLine(m_mainLayer, SIDE + 12.f, H - 26.f, W - SIDE - 20.f);

        m_menu = CCMenu::create();
        m_menu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(m_menu);
        addButton("x", W - 11.f, H - 12.f, 11.f, menu_selector(GDPhysicsPopup::onClose), 55);
        addButton("Global", SIDE / 2.f + 1.f, H - 38.f, SIDE - 12.f, menu_selector(GDPhysicsPopup::onNothing), 62);
        addButton("Live", SIDE / 2.f + 1.f, H - 58.f, SIDE - 12.f, menu_selector(GDPhysicsPopup::onLiveTools), 30);

        // baris on/off: seluruh baris bisa diklik
        float const rowW = W - SIDE - 20.f;
        auto row = CCNode::create();
        row->setContentSize({rowW, 14.f});
        uiText(row, "GD Physics", 0.f, 7.f, 7.f);
        m_enabledLabel = uiText(row, "OFF", rowW - 22.f, 7.f, 6.f, 1.f, 0.f, {168, 172, 180});
        m_enabledSwitch = uiSwitch(row, rowW - 16.f, 3.f, false);
        auto toggle = CCMenuItemSpriteExtra::create(row, this, menu_selector(GDPhysicsPopup::onToggle));
        toggle->m_scaleMultiplier = 1.f;
        toggle->setPosition({SIDE + 12.f + rowW / 2.f, H - 39.f});
        m_menu->addChild(toggle);
        refreshEnabled();
        uiLine(m_mainLayer, SIDE + 12.f, H - 51.f, rowW);

        m_stepInput = addInput("Simulation step scale", 125.f, "gd-physics-step-text", "1");
        m_gravityInput = addInput("Global gravity scale", 108.f, "gd-physics-gravity-text", "1");
        m_jumpInput = addInput("Jump impulse scale", 91.f, "gd-physics-jump-text", "1");
        m_verticalInput = addInput("Vertical velocity per step", 74.f, "gd-physics-vertical-text", "1");

        float const half = (rowW - 4.f) / 2.f;
        addButton("Apply values", SIDE + 12.f + half / 2.f, 46.f, half,
            menu_selector(GDPhysicsPopup::onApply), 62);
        addButton("Reset to 1x", SIDE + 16.f + half * 1.5f, 46.f, half,
            menu_selector(GDPhysicsPopup::onReset), 50);
        m_status = CCLabelTTF::create("Deterministic values; finite numbers, no 1000 cap.", "Arial", 5.5f,
            {rowW, 0.f}, kCCTextAlignmentCenter);
        m_status->setColor({182, 186, 194});
        uiPut(m_mainLayer, m_status, SIDE + 12.f + rowW / 2.f, 18.f);
        registerCustomMenuTree(this);
        return true;
    }

    void onNothing(CCObject*) {}

    void onToggle(CCObject*) {
        bool const enabled = !Mod::get()->getSavedValue<bool>("gd-physics-enabled", false);
        setFlag("gd-physics-enabled", enabled);
        refreshEnabled();
        if (m_status) m_status->setString(enabled && !gdPhysicsAllowed()
            ? "Paused by safe mode; turn that guard off in Player Physics to run GD Physics."
            : enabled ? "Global deterministic physics is active for both players."
            : "Global deterministic physics is off; native game physics is restored.");
    }

    void onApply(CCObject*) {
        double step = 1.0, gravity = 1.0, jump = 1.0, vertical = 1.0;
        if (!parseFinite(m_stepInput, step) || step < 0.0 ||
            !parseFinite(m_gravityInput, gravity) ||
            !parseFinite(m_jumpInput, jump) ||
            !parseFinite(m_verticalInput, vertical)) {
            if (m_status) m_status->setString("Use finite numbers; step scale must be zero or positive.");
            return;
        }
        Mod::get()->setSavedValue<double>("gd-physics-step", step);
        Mod::get()->setSavedValue<double>("gd-physics-gravity", gravity);
        Mod::get()->setSavedValue<double>("gd-physics-jump", jump);
        Mod::get()->setSavedValue<double>("gd-physics-vertical", vertical);
        saveOne(m_stepInput, "gd-physics-step-text");
        saveOne(m_gravityInput, "gd-physics-gravity-text");
        saveOne(m_jumpInput, "gd-physics-jump-text");
        saveOne(m_verticalInput, "gd-physics-vertical-text");
        setFlag("gd-physics-enabled", true);
        refreshEnabled();
        if (m_status) m_status->setString(!gdPhysicsAllowed()
            ? "Values saved but paused by safe mode."
            : "Applied to both players and the global game step; no randomness.");
    }

    void onReset(CCObject*) {
        m_stepInput->setString("1");
        m_gravityInput->setString("1");
        m_jumpInput->setString("1");
        m_verticalInput->setString("1");
        Mod::get()->setSavedValue<double>("gd-physics-step", 1.0);
        Mod::get()->setSavedValue<double>("gd-physics-gravity", 1.0);
        Mod::get()->setSavedValue<double>("gd-physics-jump", 1.0);
        Mod::get()->setSavedValue<double>("gd-physics-vertical", 1.0);
        Mod::get()->setSavedValue<std::string>("gd-physics-step-text", "1");
        Mod::get()->setSavedValue<std::string>("gd-physics-gravity-text", "1");
        Mod::get()->setSavedValue<std::string>("gd-physics-jump-text", "1");
        Mod::get()->setSavedValue<std::string>("gd-physics-vertical-text", "1");
        if (m_status) m_status->setString("All GD Physics multipliers reset to 1x.");
    }

    void onLiveTools(CCObject*) {
        m_openLiveAfterClose = true;
        this->closeAnimated();
    }

    void onClose(CCObject*) { this->closeAnimated(); }

    void update(float dt) override {
        AnimatedPlayerPopup::update(dt);
        if (m_openLiveAfterClose && !this->getParent()) {
            m_openLiveAfterClose = false;
            openGDLivePopup();
        }
    }

    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
    }

    static GDPhysicsPopup* create() {
        auto popup = new GDPhysicsPopup();
        if (popup->init()) {
            popup->autorelease();
            return popup;
        }
        delete popup;
        return nullptr;
    }
};

class GDLivePopup : public AnimatedPlayerPopup {
    static constexpr float W = 300.f;
    static constexpr float H = 230.f;
    static constexpr float SIDE = 64.f;
    CCNode* m_speedSwitch = nullptr;
    CCNode* m_rotationSwitch = nullptr;
    CCMenu* m_menu = nullptr;
    CCLabelTTF* m_targetLabel = nullptr;
    CCLabelTTF* m_gravityLabel = nullptr;
    CCLabelTTF* m_orbLabel = nullptr;
    CCLabelTTF* m_status = nullptr;
    CCTextInputNode* m_x = nullptr;
    CCTextInputNode* m_y = nullptr;
    CCTextInputNode* m_vx = nullptr;
    CCTextInputNode* m_vy = nullptr;
    CCTextInputNode* m_rotation = nullptr;
    CCTextInputNode* m_speed = nullptr;
    int m_target = 2;
    int m_gravityMode = -1; // -1 = native, 0 = normal, 1 = flipped
    int m_orb = 0;
    bool m_returnToPhysics = false;

    struct OrbChoice { int id; char const* name; };
    static constexpr OrbChoice ORBS[] = {
        {36, "Yellow"}, {141, "Pink"}, {84, "Blue"}, {1022, "Green"},
        {1333, "Red"}, {1330, "Black"}, {1704, "Green dash"},
        {1751, "Pink dash"}, {3004, "Spider"}, {3027, "Teleport"}
    };

    static CCNode* rect(float x, float y, float width, float height, GLubyte shade) {
        auto out = uiFace(width, height, shade);
        out->setPosition({x, y});
        return out;
    }

    static CCLabelTTF* label(char const* value, float x, float y, float size = 7.f, float width = W - 24.f) {
        auto out = CCLabelTTF::create(value, "Arial", size);
        out->setAnchorPoint({.5f, .5f});
        out->setPosition({x, y});
        float const current = out->getContentSize().width;
        if (current > width && current > 0.f) out->setScale(width / current);
        return out;
    }

    CCMenuItemSpriteExtra* addButton(char const* caption, float x, float y, float width,
                                     SEL_MenuHandler handler, int tag = 0, GLubyte shade = 50) {
        auto face = rect(0.f, 0.f, width, 14.f, shade);
        auto holder = CCNode::create();
        holder->setContentSize({width, 14.f});
        holder->addChild(face);
        auto item = CCMenuItemSpriteExtra::create(holder, this, handler);
        item->setPosition({x, y});
        item->setTag(tag);
        auto textNode = label(caption, width / 2.f, 7.f, 6.5f, width - 8.f);
        textNode->setTag(7201);
        holder->addChild(textNode);
        m_menu->addChild(item);
        return item;
    }

    CCTextInputNode* addInput(char const* caption, float y, char const* key, char const* fallback) {
        uiText(m_mainLayer, caption, SIDE + 12.f, y, 6.2f, 0.f, 110.f);
        auto input = uiInput(m_mainLayer, W - 48.f, y, 76.f, fallback, 24);
        input->setAllowedChars("+-0123456789.eE");
        input->setString(Mod::get()->getSavedValue<std::string>(key, fallback));
        return input;
    }

    void addSwitchRow(char const* caption, float x, float y, float width,
                      SEL_MenuHandler handler, CCNode*& out) {
        auto row = CCNode::create();
        row->setContentSize({width, 13.f});
        uiPut(row, uiFace(width, 13.f, 45), 0.f, 0.f);
        uiText(row, caption, 6.f, 6.5f, 6.2f, 0.f, width - 30.f);
        out = uiSwitch(row, width - 21.f, 2.5f, false);
        auto item = CCMenuItemSpriteExtra::create(row, this, handler);
        item->m_scaleMultiplier = 1.f;
        item->setPosition({x, y});
        m_menu->addChild(item);
    }

    static bool parse(CCTextInputNode* input, double& value) {
        if (!input) return false;
        std::string const raw = input->getString();
        if (raw.empty()) return false;
        char* end = nullptr;
        double const parsed = std::strtod(raw.c_str(), &end);
        if (end == raw.c_str() || !end || *end != '\0' || !std::isfinite(parsed) ||
            std::abs(parsed) > static_cast<double>(std::numeric_limits<float>::max())) return false;
        value = parsed;
        return true;
    }

    std::vector<PlayerObject*> players() const {
        std::vector<PlayerObject*> out;
        auto layer = PlayLayer::get();
        if (!layer) return out;
        if (m_target != 1 && layer->m_player1) out.push_back(layer->m_player1);
        if (m_target != 0 && layer->m_player2 && layer->m_player2 != layer->m_player1)
            out.push_back(layer->m_player2);
        return out;
    }

    void setStatus(char const* english, char const* indonesian) {
        if (m_status) m_status->setString(useIndonesian() ? indonesian : english);
    }

    void refreshLabels() {
        bool const id = useIndonesian();
        if (m_targetLabel) {
            std::string text = std::string("Target: ") + playerTargetName(m_target, id);
            m_targetLabel->setString(text.c_str());
        }
        if (m_gravityLabel) {
            static char const* en[] = {"Gravity: Native", "Gravity: Normal", "Gravity: Flipped"};
            static char const* in[] = {"Gravitasi: Asli", "Gravitasi: Normal", "Gravitasi: Terbalik"};
            m_gravityLabel->setString((id ? in : en)[std::clamp(m_gravityMode + 1, 0, 2)]);
        }
        if (m_orbLabel) {
            std::string text = std::string("Orb: ") + ORBS[m_orb].name;
            m_orbLabel->setString(text.c_str());
        }
        if (m_speedSwitch) m_speedSwitch->setVisible(Mod::get()->getSavedValue<bool>("gd-live-speed-lock", false));
        if (m_rotationSwitch) m_rotationSwitch->setVisible(Mod::get()->getSavedValue<bool>("gd-live-rotation-lock", false));
    }

    void readCurrentPlayer() {
        auto selected = players();
        if (selected.empty()) {
            setStatus("No active player. Start or resume a playable level first.",
                "Player aktif tidak ditemukan. Mulai atau lanjutkan level dulu.");
            return;
        }
        auto player = selected.front();
        m_x->setString(std::to_string(player->getPositionX()));
        m_y->setString(std::to_string(player->getPositionY()));
        m_vx->setString(std::to_string(player->m_platformMomentum));
        m_vy->setString(std::to_string(player->m_yVelocity));
        m_rotation->setString(std::to_string(player->getRotation()));
        m_speed->setString(std::to_string(player->m_playerSpeed));
        setStatus("Read current values from the selected live player.",
            "Nilai player aktif berhasil dibaca.");
    }

public:
    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_closeBtn->setVisible(false);
        m_closeBtn->setEnabled(false);
        uiWindow(m_mainLayer, W, H, SIDE);
        uiText(m_mainLayer, "Physics", SIDE / 2.f, H - 14.f, 8.f, .5f);
        uiLine(m_mainLayer, 9.f, H - 24.f, SIDE - 16.f);
        uiText(m_mainLayer, "Live", SIDE + 12.f, H - 14.f, 10.f);
        uiLine(m_mainLayer, SIDE + 12.f, H - 26.f, W - SIDE - 20.f);
        m_menu = CCMenu::create();
        m_menu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(m_menu);
        addButton("x", W - 11.f, H - 12.f, 11.f, menu_selector(GDLivePopup::onClose), 0, 55);
        addButton("Global", SIDE / 2.f + 1.f, H - 38.f, SIDE - 12.f, menu_selector(GDLivePopup::onClose), 0, 30);
        addButton("Live", SIDE / 2.f + 1.f, H - 58.f, SIDE - 12.f, menu_selector(GDLivePopup::onNothing), 0, 62);

        m_target = playerTargetMode("gd-live-target");
        m_gravityMode = std::clamp(Mod::get()->getSavedValue<int>("gd-live-gravity", -1), -1, 1);
        m_orb = std::clamp(Mod::get()->getSavedValue<int>("gd-live-orb", 0), 0,
            static_cast<int>(std::size(ORBS)) - 1);
        float const left = SIDE + 12.f;
        float const rowW = W - SIDE - 20.f;
        float const full = left + rowW / 2.f;
        float const half = (rowW - 4.f) / 2.f;
        float const x1 = left + half / 2.f;
        float const x2 = left + half * 1.5f + 4.f;
        auto target = addButton("Target: Both", full, 192.f, rowW,
            menu_selector(GDLivePopup::onTarget), 0, 50);
        m_targetLabel = typeinfo_cast<CCLabelTTF*>(target->getNormalImage()->getChildByTag(7201));
        auto gravity = addButton("Gravity: Native", full, 176.f, rowW,
            menu_selector(GDLivePopup::onGravity), 0, 50);
        m_gravityLabel = typeinfo_cast<CCLabelTTF*>(gravity->getNormalImage()->getChildByTag(7201));
        auto orb = addButton("Orb: Yellow", x1, 160.f, half, menu_selector(GDLivePopup::onOrb), 0, 50);
        m_orbLabel = typeinfo_cast<CCLabelTTF*>(orb->getNormalImage()->getChildByTag(7201));
        addButton("Spawn", x2, 160.f, half, menu_selector(GDLivePopup::onSpawnOrb), 0, 62);
        uiLine(m_mainLayer, left, 151.f, rowW);

        m_x = addInput("X position", 143.f, "gd-live-x", "0");
        m_y = addInput("Y position", 128.f, "gd-live-y", "105");
        m_vx = addInput("X velocity", 113.f, "gd-live-vx", "0");
        m_vy = addInput("Y velocity", 98.f, "gd-live-vy", "0");
        m_rotation = addInput("Rotation", 83.f, "gd-live-rotation-text", "0");
        m_speed = addInput("Speed", 68.f, "gd-live-speed-text", "1");

        addButton("Apply position / velocity", x1, 49.f, half,
            menu_selector(GDLivePopup::onApplyMotion), 0, 62);
        addButton("Apply rotation / speed", x2, 49.f, half,
            menu_selector(GDLivePopup::onApplyRotationSpeed), 0, 62);
        addSwitchRow("Speed lock", x1, 32.f, half,
            menu_selector(GDLivePopup::onSpeedLock), m_speedSwitch);
        addSwitchRow("Rotation lock", x2, 32.f, half,
            menu_selector(GDLivePopup::onRotationLock), m_rotationSwitch);
        m_status = CCLabelTTF::create("Runtime only", "Arial", 5.2f, {rowW, 0.f}, kCCTextAlignmentCenter);
        m_status->setColor({182, 186, 194});
        uiPut(m_mainLayer, m_status, full, 13.f);
        refreshLabels();
        readCurrentPlayer();
        registerCustomMenuTree(this);
        return true;
    }

    void onNothing(CCObject*) {}

    void onTarget(CCObject*) {
        m_target = (m_target + 1) % 3;
        Mod::get()->setSavedValue<int>("gd-live-target", m_target);
        refreshLabels();
        readCurrentPlayer();
    }

    void onGravity(CCObject*) {
        // First press flips gravity; the next restores normal gravity, then Native.
        m_gravityMode = m_gravityMode < 0 ? 1 : m_gravityMode == 1 ? 0 : -1;
        Mod::get()->setSavedValue<int>("gd-live-gravity", m_gravityMode);
        if (m_gravityMode >= 0) setFlag("gd-physics-enabled", true);
        if (gdPhysicsAllowed()) {
            for (auto player : players()) {
                if (m_gravityMode >= 0 && player->m_isUpsideDown != (m_gravityMode == 1))
                    player->flipGravity(m_gravityMode == 1, true);
            }
        }
        refreshLabels();
        if (m_gravityMode >= 0 && !gdPhysicsAllowed() && conflictModLoaded() &&
            Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Saved; safe mode is pausing the gravity change.",
                "Tersimpan; mode aman sedang menjeda perubahan gravitasi.");
        } else {
            setStatus("Gravity mode stored for the selected player target.",
                "Mode gravitasi disimpan untuk target player yang dipilih.");
        }
    }

    void onOrb(CCObject*) {
        m_orb = (m_orb + 1) % static_cast<int>(std::size(ORBS));
        Mod::get()->setSavedValue<int>("gd-live-orb", m_orb);
        refreshLabels();
    }

    void onSpawnOrb(CCObject*) {
        auto playLayer = PlayLayer::get();
        if (!playLayer) {
            setStatus("Load a playable level before spawning an orb.",
                "Buka level yang bisa dimainkan sebelum menambahkan orb.");
            return;
        }
        auto selected = players();
        if (selected.empty()) {
            setStatus("The selected player is not available.", "Player target tidak tersedia.");
            return;
        }
        int count = 0;
        for (auto player : selected) {
            auto object = GameObject::createWithKey(ORBS[m_orb].id);
            auto ring = typeinfo_cast<RingObject*>(object);
            if (!ring) continue;
            ring->firstSetup();
            ring->customSetup();
            cocos2d::CCPoint const spawnPos{player->getPositionX() + 70.f, player->getPositionY()};
            ring->setStartPos(spawnPos);
            ring->setPosition(spawnPos);
            ring->updateStartValues();
            playLayer->addObject(ring);
            ++count;
        }
        if (count) {
            std::string message = "Spawned " + std::to_string(count) + " " + ORBS[m_orb].name + " orb(s) ahead of the selected player.";
            if (m_status) m_status->setString(message.c_str());
        } else {
            setStatus("This object key did not create a ring in this game build.",
                "ID object ini tidak menghasilkan orb di versi game ini.");
        }
    }

    void onApplyMotion(CCObject*) {
        double x = 0, y = 0, vx = 0, vy = 0;
        if (!parse(m_x, x) || !parse(m_y, y) || !parse(m_vx, vx) || !parse(m_vy, vy)) {
            setStatus("Enter finite values that fit the game's float fields.",
                "Masukkan angka valid yang muat di field float game.");
            return;
        }
        auto selected = players();
        if (selected.empty()) {
            setStatus("The selected player is not available.", "Player target tidak tersedia.");
            return;
        }
        for (auto player : selected) {
            player->setPosition({static_cast<float>(x), static_cast<float>(y)});
            player->m_platformMomentum = static_cast<float>(vx);
            player->m_yVelocity = vy;
        }
        setStatus("Position and velocities applied to the selected player target.",
            "Posisi dan velocity diterapkan ke target player.");
    }

    void onApplyRotationSpeed(CCObject*) {
        double rotation = 0, speed = 0;
        if (!parse(m_rotation, rotation) || !parse(m_speed, speed) || speed < 0.0) {
            setStatus("Enter a finite rotation and non-negative speed.",
                "Masukkan rotasi valid dan speed minimal nol.");
            return;
        }
        auto selected = players();
        if (selected.empty()) {
            setStatus("The selected player is not available.", "Player target tidak tersedia.");
            return;
        }
        Mod::get()->setSavedValue<double>("gd-live-speed", speed);
        Mod::get()->setSavedValue<double>("gd-live-rotation", rotation);
        setFlag("gd-live-speed-lock", true);
        setFlag("gd-live-rotation-lock", true);
        setFlag("gd-physics-enabled", true);
        for (auto player : selected) {
            player->setRotation(static_cast<float>(rotation));
            player->m_playerSpeed = static_cast<float>(speed);
        }
        refreshLabels();
        setStatus("Rotation and speed applied; both locks are ON.",
            "Rotasi dan speed diterapkan; kedua lock aktif.");
    }

    void onSpeedLock(CCObject*) {
        bool const lock = !Mod::get()->getSavedValue<bool>("gd-live-speed-lock", false);
        setFlag("gd-live-speed-lock", lock);
        if (lock) {
            double speed = 0;
            if (!parse(m_speed, speed) || speed < 0.0) {
                setFlag("gd-live-speed-lock", false);
                setStatus("Enter a valid speed before enabling the lock.",
                    "Masukkan speed valid sebelum menyalakan lock.");
                refreshLabels();
                return;
            }
            Mod::get()->setSavedValue<double>("gd-live-speed", speed);
            setFlag("gd-physics-enabled", true);
        }
        refreshLabels();
        if (lock && !gdPhysicsAllowed() && conflictModLoaded() &&
            Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Saved; safe mode is pausing the speed lock.",
                "Tersimpan; mode aman sedang menjeda speed lock.");
        }
    }

    void onRotationLock(CCObject*) {
        bool const lock = !Mod::get()->getSavedValue<bool>("gd-live-rotation-lock", false);
        setFlag("gd-live-rotation-lock", lock);
        if (lock) {
            double rotation = 0;
            if (!parse(m_rotation, rotation)) {
                setFlag("gd-live-rotation-lock", false);
                setStatus("Enter a valid rotation before enabling the lock.",
                    "Masukkan rotasi valid sebelum menyalakan lock.");
                refreshLabels();
                return;
            }
            Mod::get()->setSavedValue<double>("gd-live-rotation", rotation);
            setFlag("gd-physics-enabled", true);
        }
        refreshLabels();
        if (lock && !gdPhysicsAllowed() && conflictModLoaded() &&
            Mod::get()->getSavedValue<bool>("physics-safe-mode", true)) {
            setStatus("Saved; safe mode is pausing the rotation lock.",
                "Tersimpan; mode aman sedang menjeda rotation lock.");
        }
    }

    void onClose(CCObject*) {
        m_returnToPhysics = true;
        closeAnimated();
    }
    void update(float dt) override {
        AnimatedPlayerPopup::update(dt);
        if (m_returnToPhysics && !this->getParent()) {
            m_returnToPhysics = false;
            openGDPhysicsPopup();
        }
    }
    void onExit() override { unregisterCustomMenuTree(this); Popup::onExit(); }
    static GDLivePopup* create() {
        auto popup = new GDLivePopup();
        if (popup->init()) { popup->autorelease(); return popup; }
        delete popup;
        return nullptr;
    }
};

constexpr GDLivePopup::OrbChoice GDLivePopup::ORBS[];

static void openGDPhysicsPopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene || scene->getChildByID("gd-physics-popup"_spr)) return;
    auto popup = GDPhysicsPopup::create();
    if (!popup) return;
    popup->setID("gd-physics-popup"_spr);
    popup->showAnimated();
}

static void openGDLivePopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene || scene->getChildByID("gd-live-physics-popup"_spr)) return;
    auto popup = GDLivePopup::create();
    if (!popup) return;
    popup->setID("gd-live-physics-popup"_spr);
    popup->showAnimated();
}
// GD memotong X ke 1 miliar saat save; simpan X asli (termasuk BigNum unlimited) lalu pasang lagi saat level dimuat
struct BigNum {
    int sign = 0;       // -1, 0, +1
    int tier = 0;      // 0: sign * mantissa * 10^exp10; 1: sign * 10^tierVal; k>=2: k-fold 10^...^tierVal
    double mantissa = 0.0;
    int64_t exp10 = 0;
    double tierVal = 0.0;
    bool valid = true;

    static constexpr int64_t kMaxExp10 = 4'000'000'000'000'000'000LL;

    static BigNum zero() { return BigNum{}; }
    static BigNum invalid() {
        BigNum r;
        r.valid = false;
        return r;
    }

    void normalize() {
        if (!valid) return;
        if (tier > 0) {
            if (!std::isfinite(tierVal)) { valid = false; return; }
            if (sign == 0) { tier = 0; tierVal = 0.0; }
            return;
        }
        if (!std::isfinite(mantissa)) { valid = false; return; }
        if (mantissa == 0.0 || sign == 0) {
            sign = 0;
            mantissa = 0.0;
            exp10 = 0;
            return;
        }
        if (mantissa < 0.0) {
            sign = -sign;
            mantissa = -mantissa;
        }
        double const d = std::floor(std::log10(mantissa));
        if (!std::isfinite(d)) { valid = false; return; }
        int64_t shift = static_cast<int64_t>(d);
        mantissa /= std::pow(10.0, d);
        if (mantissa >= 10.0) { mantissa /= 10.0; shift += 1; }
        else if (mantissa < 1.0) { mantissa *= 10.0; shift -= 1; }
        if ((shift > 0 && exp10 > kMaxExp10 - shift) || (shift < 0 && exp10 < -kMaxExp10 - shift)) {
            double const logV = static_cast<double>(exp10) + static_cast<double>(shift) + std::log10(mantissa);
            tier = 1;
            tierVal = logV;
            mantissa = 0.0;
            exp10 = 0;
            return;
        }
        exp10 += shift;
    }

    static BigNum fromDouble(double v) {
        if (!std::isfinite(v)) return invalid();
        if (v == 0.0) return zero();
        BigNum r;
        r.sign = (v < 0.0) ? -1 : 1;
        r.mantissa = std::abs(v);
        r.exp10 = 0;
        r.normalize();
        return r;
    }

    static BigNum fromLog10(int s, double log10Abs) {
        if (!std::isfinite(log10Abs)) return invalid();
        if (s == 0) return zero();
        BigNum r;
        r.sign = s;
        if (std::abs(log10Abs) <= static_cast<double>(kMaxExp10)) {
            double const fl = std::floor(log10Abs);
            r.tier = 0;
            r.exp10 = static_cast<int64_t>(fl);
            r.mantissa = std::pow(10.0, log10Abs - fl);
            r.normalize();
        } else {
            r.tier = 1;
            r.tierVal = log10Abs;
        }
        return r;
    }

    bool fitsInDouble() const {
        if (!valid) return false;
        if (sign == 0) return true;
        if (tier > 0 || exp10 > 308) return false;
        if (exp10 < -324) return true;
        return std::isfinite(toDouble());
    }

    bool fitsInFloat() const {
        if (!valid) return false;
        if (sign == 0) return true;
        if (tier > 0 || exp10 > 38) return false;
        if (exp10 < -45) return true;
        float const f = static_cast<float>(toDouble());
        return std::isfinite(f);
    }

    double toDouble() const {
        if (!valid) return std::numeric_limits<double>::quiet_NaN();
        if (sign == 0) return 0.0;
        if (tier > 0 || exp10 > 308) return sign * std::numeric_limits<double>::infinity();
        if (exp10 < -324) return 0.0;
        return sign * mantissa * std::pow(10.0, static_cast<double>(exp10));
    }

    int compareAbs(BigNum const& other) const {
        if (sign == 0 && other.sign == 0) return 0;
        if (sign == 0) return -1;
        if (other.sign == 0) return 1;
        if (tier != other.tier) {
            if (tier == 0 && exp10 < 0 && other.tier > 0 && other.tierVal > 0.0) return -1;
            if (other.tier == 0 && other.exp10 < 0 && tier > 0 && tierVal > 0.0) return 1;
            return tier < other.tier ? -1 : 1;
        }
        if (tier > 0) {
            if (tierVal < other.tierVal) return -1;
            if (tierVal > other.tierVal) return 1;
            return 0;
        }
        if (exp10 != other.exp10) return exp10 < other.exp10 ? -1 : 1;
        if (mantissa < other.mantissa) return -1;
        if (mantissa > other.mantissa) return 1;
        return 0;
    }

    BigNum log10AsBigNum() const {
        if (!valid || sign <= 0) return invalid();
        if (tier == 0) {
            return fromDouble(static_cast<double>(exp10) + std::log10(mantissa));
        }
        if (tier == 1) {
            return fromDouble(tierVal);
        }
        BigNum r;
        r.sign = (tierVal < 0.0) ? -1 : (tierVal > 0.0 ? 1 : 0);
        r.tier = tier - 1;
        r.tierVal = tierVal;
        return r;
    }

    static BigNum pow10WithSign(int s, BigNum const& expVal) {
        if (!expVal.valid) return invalid();
        if (s == 0) return zero();
        if (expVal.sign == 0) return fromDouble(static_cast<double>(s));
        if (expVal.fitsInDouble()) {
            double const v = expVal.toDouble();
            if (std::abs(v) <= static_cast<double>(kMaxExp10)) {
                return fromLog10(s, v);
            }
            BigNum r;
            r.sign = s;
            r.tier = 1;
            r.tierVal = v;
            return r;
        }
        if (expVal.sign < 0) return zero(); // 10^(-huge) -> ~0
        BigNum r;
        r.sign = s;
        if (expVal.tier == 0) {
            r.tier = 2;
            r.tierVal = static_cast<double>(expVal.exp10) + std::log10(expVal.mantissa);
        } else {
            r.tier = expVal.tier + 1;
            r.tierVal = expVal.tierVal;
        }
        return r;
    }

    static BigNum add(BigNum const& a, BigNum const& b) {
        if (!a.valid || !b.valid) return invalid();
        if (a.sign == 0) return b;
        if (b.sign == 0) return a;
        if (a.tier > 0 || b.tier > 0) {
            int const cmp = a.compareAbs(b);
            if (cmp > 0) return a;
            if (cmp < 0) return b;
            if (a.sign != b.sign) return zero();
            if (a.tier == 1) {
                BigNum r = a;
                r.tierVal += std::log10(2.0);
                return r;
            }
            return a;
        }
        BigNum hi = a, lo = b;
        if (hi.compareAbs(lo) < 0) std::swap(hi, lo);
        int64_t const diff = hi.exp10 - lo.exp10;
        if (diff > 17) return hi;
        double const m = hi.sign * hi.mantissa + lo.sign * lo.mantissa * std::pow(10.0, -static_cast<double>(diff));
        if (m == 0.0) return zero();
        BigNum r;
        r.sign = (m < 0.0) ? -1 : 1;
        r.mantissa = std::abs(m);
        r.exp10 = hi.exp10;
        r.normalize();
        return r;
    }

    static BigNum sub(BigNum const& a, BigNum const& b) {
        BigNum nb = b;
        nb.sign = -nb.sign;
        return add(a, nb);
    }

    static BigNum mul(BigNum const& a, BigNum const& b) {
        if (!a.valid || !b.valid) return invalid();
        if (a.sign == 0 || b.sign == 0) return zero();
        int const s = a.sign * b.sign;
        if (a.tier == 0 && b.tier == 0) {
            if ((b.exp10 > 0 && a.exp10 > kMaxExp10 - b.exp10) || (b.exp10 < 0 && a.exp10 < -kMaxExp10 - b.exp10)) {
                double const logV = static_cast<double>(a.exp10) + static_cast<double>(b.exp10) + std::log10(a.mantissa) + std::log10(b.mantissa);
                return fromLog10(s, logV);
            }
            BigNum r;
            r.sign = s;
            r.mantissa = a.mantissa * b.mantissa;
            r.exp10 = a.exp10 + b.exp10;
            r.normalize();
            return r;
        }
        BigNum const& hi = (a.compareAbs(b) >= 0) ? a : b;
        BigNum const& lo = (a.compareAbs(b) >= 0) ? b : a;
        if (hi.tier == 1 && lo.tier == 0) {
            double const newLog = hi.tierVal + static_cast<double>(lo.exp10) + std::log10(lo.mantissa);
            return fromLog10(s, newLog);
        }
        if (hi.tier == 1 && lo.tier == 1) {
            double const newLog = hi.tierVal + lo.tierVal;
            if (!std::isfinite(newLog)) return invalid();
            BigNum r;
            r.sign = s;
            r.tier = 1;
            r.tierVal = newLog;
            return r;
        }
        BigNum r = hi;
        r.sign = s;
        return r;
    }

    static BigNum div(BigNum const& a, BigNum const& b) {
        if (!a.valid || !b.valid || b.sign == 0) return invalid();
        if (a.sign == 0) return zero();
        int const s = a.sign * b.sign;
        if (a.tier == 0 && b.tier == 0) {
            if ((-b.exp10 > 0 && a.exp10 > kMaxExp10 + b.exp10) || (-b.exp10 < 0 && a.exp10 < -kMaxExp10 + b.exp10)) {
                double const logV = static_cast<double>(a.exp10) - static_cast<double>(b.exp10) + std::log10(a.mantissa) - std::log10(b.mantissa);
                return fromLog10(s, logV);
            }
            BigNum r;
            r.sign = s;
            r.mantissa = a.mantissa / b.mantissa;
            r.exp10 = a.exp10 - b.exp10;
            r.normalize();
            return r;
        }
        if (a.tier == 1 && b.tier == 0) {
            double const newLog = a.tierVal - (static_cast<double>(b.exp10) + std::log10(b.mantissa));
            return fromLog10(s, newLog);
        }
        if (a.tier == 0 && b.tier == 1) {
            double const newLog = (static_cast<double>(a.exp10) + std::log10(a.mantissa)) - b.tierVal;
            return fromLog10(s, newLog);
        }
        if (a.tier == 1 && b.tier == 1) {
            return fromLog10(s, a.tierVal - b.tierVal);
        }
        int const cmp = a.compareAbs(b);
        if (cmp == 0) return fromDouble(static_cast<double>(s));
        if (cmp < 0) return zero();
        BigNum r = a;
        r.sign = s;
        return r;
    }

    static BigNum pow(BigNum const& a, BigNum const& b) {
        if (!a.valid || !b.valid) return invalid();
        if (b.sign == 0) return fromDouble(1.0);
        if (a.sign == 0) return b.sign > 0 ? zero() : invalid();
        int outSign = 1;
        if (a.sign < 0) {
            if (b.tier > 0 || b.exp10 > 15) return invalid();
            double const bv = b.toDouble();
            if (!std::isfinite(bv) || std::floor(bv) != bv) return invalid();
            if (std::fmod(std::abs(bv), 2.0) == 1.0) outSign = -1;
        }
        BigNum absA = a;
        absA.sign = 1;
        if (absA.tier == 0 && absA.exp10 == 0 && absA.mantissa == 1.0) {
            return fromDouble(static_cast<double>(outSign));
        }
        BigNum const logA = absA.log10AsBigNum();
        BigNum const newLog = mul(b, logA);
        return pow10WithSign(outSign, newLog);
    }

    std::string toDisplayString() const {
        if (!valid) return "Invalid";
        if (sign == 0) return "0";
        std::string prefix = (sign < 0) ? "-" : "";
        if (tier == 0) {
            if (exp10 >= 0 && exp10 < 15) {
                double const v = std::abs(toDouble());
                if (exp10 >= 6 || std::abs(v - std::round(v)) < 1e-6) {
                    return prefix + fmt::format("{:.0f}", v);
                }
                return prefix + fmt::format("{:.2f}", v);
            }
            if (exp10 >= 1'000'000) {
                return prefix + fmt::format("10^10^{:.16g}", std::log10(static_cast<double>(exp10) + std::log10(mantissa)));
            }
            return prefix + fmt::format("{:.6g}e{}{}", mantissa, exp10 >= 0 ? "+" : "", exp10);
        }
        if (tier == 1) {
            return prefix + fmt::format("10^({:.6g})", tierVal);
        }
        return prefix + fmt::format("10^^{}({:.6g})", tier, tierVal);
    }

    std::string serialize() const {
        if (!valid) return "";
        if (sign == 0) return "0";
        if (tier == 0) return fmt::format("0:{}:{:.17g}:{}", sign, mantissa, exp10);
        return fmt::format("{}:{}:{:.17g}", tier, sign, tierVal);
    }

    static bool deserialize(std::string const& s, BigNum& out) {
        if (s.empty()) return false;
        if (s == "0") { out = zero(); return true; }
        std::vector<std::string> parts;
        size_t start = 0;
        while (start <= s.size()) {
            size_t const colon = s.find(':', start);
            if (colon == std::string::npos) {
                parts.push_back(s.substr(start));
                break;
            }
            parts.push_back(s.substr(start, colon - start));
            start = colon + 1;
        }
        if (parts.size() == 4 && parts[0] == "0") {
            char* e1 = nullptr;
            char* e2 = nullptr;
            long const sg = std::strtol(parts[1].c_str(), &e1, 10);
            double const m = std::strtod(parts[2].c_str(), &e2);
            long long const ex = std::strtoll(parts[3].c_str(), nullptr, 10);
            if (!e1 || *e1 != '\0' || !e2 || *e2 != '\0' || (sg != -1 && sg != 1)) return false;
            out = BigNum{};
            out.tier = 0;
            out.sign = static_cast<int>(sg);
            out.mantissa = m;
            out.exp10 = static_cast<int64_t>(ex);
            out.normalize();
            return out.valid;
        }
        if (parts.size() == 3) {
            int const hy = static_cast<int>(std::strtol(parts[0].c_str(), nullptr, 10));
            int const sg = static_cast<int>(std::strtol(parts[1].c_str(), nullptr, 10));
            double const hv = std::strtod(parts[2].c_str(), nullptr);
            if (hy < 1 || (sg != -1 && sg != 1) || !std::isfinite(hv)) return false;
            out = BigNum{};
            out.tier = hy;
            out.sign = sg;
            out.tierVal = hv;
            return true;
        }
        return false;
    }
};

static std::string levelKeySuffix(GJGameLevel* level) {
    if (!level) return "unknown";
    std::string name = level->m_levelName;
    if (name.empty()) name = "unnamed";
    return name;
}

static std::string farEndKey(GJGameLevel* level) {
    return "far-end-x:" + levelKeySuffix(level);
}

static std::string farEndBigKey(GJGameLevel* level) {
    return "far-end-big:" + levelKeySuffix(level);
}

static std::string farEndSecKey(GJGameLevel* level) {
    return "far-end-sec:" + levelKeySuffix(level);
}

static double safePhysicalX(BigNum const& xBig) {
    if (!xBig.valid || xBig.sign <= 0) return 0.0;
    if (xBig.fitsInFloat()) {
        double const v = xBig.toDouble();
        if (std::isfinite(v) && v <= 1.0e35) return v;
    }
    return 1.0e35;
}

static bool getSavedFarEndBig(GJGameLevel* level, BigNum& outX) {
    if (!level) return false;
    std::string const serialized = Mod::get()->getSavedValue<std::string>(farEndBigKey(level), "");
    if (!serialized.empty() && BigNum::deserialize(serialized, outX) && outX.valid && outX.sign > 0) {
        return true;
    }
    double const legacy = Mod::get()->getSavedValue<double>(farEndKey(level), 0.0);
    if (legacy > 0.0 && std::isfinite(legacy)) {
        outX = BigNum::fromDouble(legacy);
        return outX.valid;
    }
    return false;
}

static bool getSavedFarEndSecBig(GJGameLevel* level, BigNum& outSec) {
    if (!level) return false;
    std::string const serialized = Mod::get()->getSavedValue<std::string>(farEndSecKey(level), "");
    if (!serialized.empty() && BigNum::deserialize(serialized, outSec) && outSec.valid && outSec.sign > 0) {
        return true;
    }
    BigNum xBig;
    if (getSavedFarEndBig(level, xBig)) {
        outSec = BigNum::div(xBig, BigNum::fromDouble(311.58));
        return outSec.valid && outSec.sign > 0;
    }
    return false;
}

static std::string formatUnlimitedHMS(BigNum const& secBig) {
    if (!secBig.valid || secBig.sign <= 0) return "0s";
    if (secBig.tier == 0 && secBig.exp10 < 15) {
        double const total = std::floor(secBig.toDouble());
        if (std::isfinite(total) && total <= 9.0e15) {
            uint64_t const s = static_cast<uint64_t>(total);
            uint64_t const h = s / 3600ULL;
            uint64_t const m = (s % 3600ULL) / 60ULL;
            uint64_t const rem = s % 60ULL;
            return fmt::format("{}h {}m {}s", h, m, rem);
        }
    }
    BigNum const hours = BigNum::div(secBig, BigNum::fromDouble(3600.0));
    return hours.toDisplayString() + "h";
}

static bool getActiveFarEndSecBig(LevelEditorLayer* editor, BigNum& outSec) {
    if (!editor) return false;
    if (getSavedFarEndSecBig(editor->m_level, outSec)) return true;
    double maxX = static_cast<double>(editor->m_levelLength);
    if (editor->m_objects) {
        for (auto object : CCArrayExt<GameObject*>(editor->m_objects)) {
            maxX = std::max(maxX, std::max(static_cast<double>(object->getPositionX()), object->m_positionX));
        }
    }
    if (maxX <= 311.58 * 2'147'483'647.0) return false;
    outSec = BigNum::div(BigNum::fromDouble(maxX), BigNum::fromDouble(311.58));
    return outSec.valid && outSec.sign > 0;
}

static bool hasOverflowLengthMarker(char const* rawText) {
    if (!rawText) return false;
    return std::strstr(rawText, "596523h") != nullptr ||
           std::strstr(rawText, "-2147483648 seconds") != nullptr ||
           std::strstr(rawText, "2147483648 seconds") != nullptr ||
           std::strstr(rawText, "2147483647 seconds") != nullptr;
}

static std::string replaceOverflowLengthText(char const* rawText, BigNum const& secBig) {
    if (!rawText) return "";
    std::string text(rawText);
    if (size_t pos = text.find("596523h"); pos != std::string::npos) {
        size_t endPos = text.find('s', pos + 7);
        if (endPos == std::string::npos) endPos = text.size();
        else ++endPos;
        if (pos > 0 && text[pos - 1] == '-') --pos;
        text.replace(pos, endPos - pos, formatUnlimitedHMS(secBig));
    }
    for (char const* marker : {"-2147483648 seconds", "2147483648 seconds", "2147483647 seconds"}) {
        if (size_t pos = text.find(marker); pos != std::string::npos) {
            text.replace(pos, std::strlen(marker), secBig.toDisplayString() + " seconds");
            if (size_t tinyPos = text.find("(Tiny)", pos); tinyPos != std::string::npos) {
                text.replace(tinyPos, 6, "(Unlimited)");
            }
            break;
        }
    }
    return text;
}

static void patchOverflowLengthLabels(cocos2d::CCNode* root, BigNum const& secBig) {
    if (!root) return;
    if (auto lp = dynamic_cast<cocos2d::CCLabelProtocol*>(root)) {
        char const* s = lp->getString();
        if (hasOverflowLengthMarker(s)) {
            lp->setString(replaceOverflowLengthText(s, secBig).c_str());
        }
    }
    if (auto children = root->getChildren()) {
        for (auto child : CCArrayExt<cocos2d::CCNode*>(children)) {
            patchOverflowLengthLabels(child, secBig);
        }
    }
}

class $modify(FarEndLabelBM, cocos2d::CCLabelBMFont) {
    void setString(char const* newString) {
        if (hasOverflowLengthMarker(newString)) {
            if (auto editor = LevelEditorLayer::get()) {
                BigNum secBig;
                if (getActiveFarEndSecBig(editor, secBig) &&
                    secBig.compareAbs(BigNum::fromDouble(2'147'483'647.0)) > 0) {
                    std::string const replaced = replaceOverflowLengthText(newString, secBig);
                    CCLabelBMFont::setString(replaced.c_str());
                    return;
                }
            }
        }
        CCLabelBMFont::setString(newString);
    }
};

class $modify(FarEndLabelTTF, cocos2d::CCLabelTTF) {
    void setString(char const* label) {
        if (hasOverflowLengthMarker(label)) {
            if (auto editor = LevelEditorLayer::get()) {
                BigNum secBig;
                if (getActiveFarEndSecBig(editor, secBig) &&
                    secBig.compareAbs(BigNum::fromDouble(2'147'483'647.0)) > 0) {
                    std::string const replaced = replaceOverflowLengthText(label, secBig);
                    CCLabelTTF::setString(replaced.c_str());
                    return;
                }
            }
        }
        CCLabelTTF::setString(label);
    }
};

static void saveFarEndData(GJGameLevel* level, BigNum const& xBig, BigNum const& secBig) {
    if (!level || !xBig.valid || xBig.sign <= 0) return;
    double const physX = safePhysicalX(xBig);
    Mod::get()->setSavedValue<double>(farEndKey(level), physX);
    Mod::get()->setSavedValue<std::string>(farEndBigKey(level), xBig.serialize());
    if (secBig.valid && secBig.sign > 0) {
        Mod::get()->setSavedValue<std::string>(farEndSecKey(level), secBig.serialize());
    }
    (void)Mod::get()->saveData();
}

// Game memotong posisi X di data level (~1e9, sekitar 891 jam). Nilai asli disimpan
// juga di sebuah text object supaya ikut ter-upload bersama level.
static constexpr char const* kFarEndMarker = "FXFAREND1|";

static TextGameObject* farEndMarker(GameObject* object) {
    if (!object || object->m_objectID != 914) return nullptr;
    auto text = static_cast<TextGameObject*>(object);
    std::string const value = text->m_text;
    return value.rfind(kFarEndMarker, 0) == 0 ? text : nullptr;
}

// panggil sebelum restoreFarEnd: salin nilai dari level ke penyimpanan mod
static void importFarEndMarker(CCArray* objects, GJGameLevel* level) {
    if (!objects || !level) return;
    for (auto object : CCArrayExt<GameObject*>(objects)) {
        auto marker = farEndMarker(object);
        if (!marker) continue;
        std::string const value = marker->m_text;
        BigNum x;
        if (!BigNum::deserialize(value.substr(std::strlen(kFarEndMarker)), x) || !x.valid || x.sign <= 0) continue;
        saveFarEndData(level, x, BigNum::div(x, BigNum::fromDouble(311.58)));
        return;
    }
}

static void writeFarEndMarker(LevelEditorLayer* editor) {
    TextGameObject* marker = nullptr;
    bool hasFarEnd = false;
    for (auto object : CCArrayExt<GameObject*>(editor->m_objects)) {
        if (auto found = farEndMarker(object)) marker = found;
        if (object->m_objectID == 3600 &&
            std::max(static_cast<double>(object->getPositionX()), object->m_positionX) >= 990'000'000.0) hasFarEnd = true;
    }
    BigNum x;
    if (!hasFarEnd || !getSavedFarEndBig(editor->m_level, x)) {
        // End Trigger jauh sudah dihapus / dipendekkan: buang penanda lama
        if (marker) editor->removeObject(marker, true);
        return;
    }
    if (!marker) {
        // ditaruh tinggi di atas area main supaya tidak terlihat
        auto object = editor->createObject(914, {15.f, 30000.f}, true);
        if (!object) {
            log::warn("far end marker could not be created");
            return;
        }
        marker = static_cast<TextGameObject*>(object);
    }
    marker->updateTextObject(std::string(kFarEndMarker) + x.serialize(), false);
}

static void restoreFarEnd(GameObject* object, GJGameLevel* level) {
    if (!object || !level || object->m_objectID != 3600) return;
    double const now = std::max(static_cast<double>(object->getPositionX()), object->m_positionX);
    if (now < 990'000'000.0) return;
    BigNum savedBig;
    if (!getSavedFarEndBig(level, savedBig)) return;
    double const physXDouble = safePhysicalX(savedBig);
    if (physXDouble <= now) return;
    float const physX = static_cast<float>(physXDouble);
    object->setStartPos({physX, object->getPositionY()});
    object->setPosition({physX, object->getPositionY()});
    object->m_positionX = physXDouble;
    log::info("far end restored: {} -> {}", now, savedBig.toDisplayString());
}

class $modify(FarEndEditor, LevelEditorLayer) {
    void onLengthSync(float) {
        BigNum secBig;
        if (!getSavedFarEndSecBig(m_level, secBig)) {
            double maxX = static_cast<double>(m_levelLength);
            if (m_objects) {
                for (auto object : CCArrayExt<GameObject*>(m_objects)) {
                    maxX = std::max(maxX, std::max(static_cast<double>(object->getPositionX()), object->m_positionX));
                }
            }
            if (maxX <= 311.58 * 2'147'483'647.0) return;
            secBig = BigNum::div(BigNum::fromDouble(maxX), BigNum::fromDouble(311.58));
        }
        if (secBig.compareAbs(BigNum::fromDouble(2'147'483'647.0)) <= 0) return;
        if (auto scene = cocos2d::CCDirector::sharedDirector()->getRunningScene()) {
            patchOverflowLengthLabels(scene, secBig);
        }
    }

    bool init(GJGameLevel* level, bool noUI) {
        if (!LevelEditorLayer::init(level, noUI)) return false;
        if (m_objects) {
            importFarEndMarker(m_objects, level);
            for (auto object : CCArrayExt<GameObject*>(m_objects)) {
                restoreFarEnd(object, level);
                if (object->m_objectID == 3600) m_levelLength = std::max(m_levelLength, object->getPositionX() + 30.f);
            }
        }
        this->schedule(schedule_selector(FarEndEditor::onLengthSync), 0.0f);
        return true;
    }
};

class $modify(FarEndSave, EditorPauseLayer) {
    static void persistBeforeSave() {
        auto editor = LevelEditorLayer::get();
        if (!editor || !editor->m_level || !editor->m_objects) return;
        double maxFound = 0.0;
        for (auto object : CCArrayExt<GameObject*>(editor->m_objects)) {
            if (object->m_objectID == 3600) {
                maxFound = std::max(maxFound, std::max(static_cast<double>(object->getPositionX()), object->m_positionX));
            }
        }
        BigNum existing;
        bool const hasExisting = getSavedFarEndBig(editor->m_level, existing);
        if (maxFound > 990'000'000.0) {
            BigNum foundBig = BigNum::fromDouble(maxFound);
            if (!hasExisting || foundBig.compareAbs(existing) > 0) {
                saveFarEndData(editor->m_level, foundBig, BigNum::div(foundBig, BigNum::fromDouble(311.58)));
            } else {
                (void)Mod::get()->saveData();
            }
        } else if (hasExisting) {
            (void)Mod::get()->saveData();
        }
        writeFarEndMarker(editor);
    }

    static void restoreAfterSave() {
        auto editor = LevelEditorLayer::get();
        if (!editor || !editor->m_level || !editor->m_objects) return;
        for (auto object : CCArrayExt<GameObject*>(editor->m_objects)) {
            restoreFarEnd(object, editor->m_level);
            if (object->m_objectID == 3600) editor->m_levelLength = std::max(editor->m_levelLength, object->getPositionX() + 30.f);
        }
    }

    void onSave(cocos2d::CCObject* sender) {
        persistBeforeSave();
        EditorPauseLayer::onSave(sender);
        restoreAfterSave();
    }

    void onSaveAndExit(cocos2d::CCObject* sender) {
        persistBeforeSave();
        EditorPauseLayer::onSaveAndExit(sender);
    }

    void onSaveAndPlay(cocos2d::CCObject* sender) {
        persistBeforeSave();
        EditorPauseLayer::onSaveAndPlay(sender);
    }
};

class $modify(FarEndPlay, PlayLayer) {
    void addObject(GameObject* object) {
        restoreFarEnd(object, m_level);
        PlayLayer::addObject(object);
    }

    void setupHasCompleted() {
        PlayLayer::setupHasCompleted();
        if (!m_objects) return;
        importFarEndMarker(m_objects, m_level);
        for (auto object : CCArrayExt<GameObject*>(m_objects)) {
            restoreFarEnd(object, m_level);
            if (object->m_objectID == 3600 && object->getPositionX() > 990'000'000.f) {
                m_levelLength = std::max(m_levelLength, object->getPositionX() + 30.f);
            }
        }
    }
};

class EditorPopup : public Popup {
public:
    GlassBackdrop* glass() const { return m_glass; }
private:
    GlassBackdrop* m_glass = nullptr;
    float m_openTime = 0.f;
    static constexpr float W = 280.f;
    static constexpr float H = 250.f;
    static constexpr float SIDE = 72.f;
    static constexpr float FULL = SIDE + W;
    CCNode* m_navBg[6] = {};
    CCLabelTTF* m_titleLabel = nullptr;
    enum Page { Tutorials, Guided, Builder, Live, Settings, Bypass };
    Page m_page = Tutorials;
    int m_selectedGuide = 0;
    int m_selectedBuilder = 0;
    CCNode* m_pages[6] = {};
    CCLabelTTF* m_modeLabels[3] = {};
    CCLabelTTF* m_status = nullptr;
    CCLabelTTF* m_liveStatus = nullptr;
    CCTextInputNode* m_duration = nullptr;
    CCTextInputNode* m_buildName = nullptr;
    CCTextInputNode* m_buildLayers = nullptr;
    CCTextInputNode* m_buildTarget = nullptr;
    CCTextInputNode* m_buildTime = nullptr;
    std::string m_buildNameValue = "PPLL-Start";
    std::string m_buildLayersValue = "2";
    std::string m_buildTargetValue = "232";
    std::string m_buildCageValue = "0";
    CCTextInputNode* m_promptCage = nullptr;
    CCTextInputNode* m_liveInputs[7] = {};
    std::string m_liveValues[7] = {"1", "1", "0", "0", "90", "90", "1"};
    geode::ScrollLayer* m_liveScroll = nullptr;
    geode::ScrollLayer* m_buildScroll = nullptr;
    std::unordered_map<int, bool> m_liveGroupStates;
    CCNode* m_tutorialList = nullptr;
    CCLabelTTF* m_tutorialDisabled = nullptr;
    geode::ScrollLayer* m_tutorialScroll = nullptr;
    CCTextInputNode* m_promptTime = nullptr;
    CCTextInputNode* m_limitTime = nullptr;
    CCLabelTTF* m_limitStatus = nullptr;
    CCLabelTTF* m_limitLength = nullptr;
    CCLabelTTF* m_limitResult = nullptr;
    CCLayerColor* m_buildPrompt = nullptr;
    bool m_dragging = false;
    std::string m_durationValue = "60";

    static CCNode* rect(float x, float y, float w, float h, GLubyte shade) {
        auto out = uiFace(w, h, shade);
        out->setPosition({x, y});
        return out;
    }

    static CCLabelTTF* label(char const* value, float x, float y, float size = 8.f, float width = W - 28.f) {
        auto out = CCLabelTTF::create(value, "Arial", size);
        out->setAnchorPoint({.5f, .5f});
        out->setPosition({x, y});
        float const current = out->getContentSize().width;
        if (current > width && current > 0.f) out->setScale(width / current);
        return out;
    }

    CCMenuItemSpriteExtra* button(CCNode* face, float width, float height, SEL_MenuHandler handler) {
        auto holder = CCNode::create();
        holder->setContentSize({width, height});
        holder->addChild(face);
        auto item = CCMenuItemSpriteExtra::create(holder, this, handler);
        item->m_scaleMultiplier = 1.f;
        return item;
    }

    // posForTime bisa mentok di durasi ekstrem; lanjutkan dengan kecepatan 1x dan dukung BigNum unlimited
    static cocos2d::CCPoint positionForSeconds(LevelEditorLayer* editor, float seconds) {
        auto p = editor->posForTime(seconds);
        if (!std::isfinite(p.x) || p.x < seconds * 246.f) p.x = seconds * 311.58f;
        if (!std::isfinite(p.y)) p.y = 90.f;
        return p;
    }

    static BigNum positionXForSecondsBig(LevelEditorLayer* editor, BigNum const& secondsBig) {
        if (!secondsBig.valid || secondsBig.sign <= 0) return BigNum::invalid();
        if (editor && secondsBig.fitsInFloat()) {
            double const secD = secondsBig.toDouble();
            if (secD <= 1'000'000.0) {
                auto const p = editor->posForTime(static_cast<float>(secD));
                if (std::isfinite(p.x) && p.x >= secD * 246.0) {
                    return BigNum::fromDouble(static_cast<double>(p.x));
                }
            }
        }
        return BigNum::mul(secondsBig, BigNum::fromDouble(311.58));
    }

    static bool modeEnabled(char const* key) {
        return Mod::get()->getSavedValue<bool>(key, std::string(key) == "editor-tutorials" || std::string(key) == "editor-guided" || std::string(key) == "editor-auto-build");
    }

    static char const* modeKey(int index) {
        static char const* keys[] = {"editor-tutorials", "editor-guided", "editor-auto-build"};
        return index >= 0 && index < 3 ? keys[index] : keys[0];
    }

    void setStatus(std::string const& value) {
        if (!m_status) return;
        m_status->setString(value.c_str());
        float const current = m_status->getContentSize().width;
        if (current > W - 32.f && current > 0.f) m_status->setScale((W - 32.f) / current);
    }

    void setLiveStatus(std::string const& value) {
        if (!m_liveStatus) return;
        m_liveStatus->setString(value.c_str());
        float const current = m_liveStatus->getContentSize().width;
        if (current > W - 28.f && current > 0.f) m_liveStatus->setScale((W - 28.f) / current);
    }

    void saveLiveInputs() {
        for (int i = 0; i < 7; ++i) {
            if (m_liveInputs[i]) m_liveValues[i] = m_liveInputs[i]->getString();
            Mod::get()->setSavedValue<std::string>(fmt::format("ppll-live-{}", i), m_liveValues[i]);
        }
    }

    static bool parseFloatValue(std::string const& value, float& result) {
        char* end = nullptr;
        double const parsed = std::strtod(value.c_str(), &end);
        if (value.empty() || end == value.c_str() || !end || *end != '\0' || !std::isfinite(parsed)) return false;
        result = static_cast<float>(parsed);
        return std::isfinite(result);
    }

    struct DurationExpression {
        std::string const& text;
        size_t at = 0;
        BigNum layers;
        BigNum target;

        void spaces() {
            while (at < text.size() && std::isspace(static_cast<unsigned char>(text[at]))) ++at;
        }

        bool take(char c) {
            spaces();
            if (at >= text.size() || text[at] != c) return false;
            ++at;
            return true;
        }

        bool expression(BigNum& out) {
            if (!term(out)) return false;
            for (;;) {
                if (take('+')) {
                    BigNum rhs;
                    if (!term(rhs)) return false;
                    out = BigNum::add(out, rhs);
                } else if (take('-')) {
                    BigNum rhs;
                    if (!term(rhs)) return false;
                    out = BigNum::sub(out, rhs);
                } else break;
                if (!out.valid) return false;
            }
            return true;
        }

        bool term(BigNum& out) {
            if (!unary(out)) return false;
            for (;;) {
                if (take('*')) {
                    BigNum rhs;
                    if (!unary(rhs)) return false;
                    out = BigNum::mul(out, rhs);
                } else if (take('/')) {
                    BigNum rhs;
                    if (!unary(rhs) || rhs.sign == 0) return false;
                    out = BigNum::div(out, rhs);
                } else {
                    spaces();
                    if (at < text.size() && (text[at] == '(' || text[at] == '[')) {
                        BigNum rhs;
                        if (!unary(rhs)) return false;
                        out = BigNum::mul(out, rhs);
                    } else break;
                }
                if (!out.valid) return false;
            }
            return true;
        }

        bool unary(BigNum& out) {
            if (take('+')) return unary(out);
            if (take('-')) {
                if (!unary(out)) return false;
                out.sign = -out.sign;
                return true;
            }
            return power(out);
        }

        bool power(BigNum& out) {
            if (!primary(out)) return false;
            if (take('^')) {
                BigNum rhs;
                if (!unary(rhs)) return false;
                out = BigNum::pow(out, rhs);
            }
            return out.valid;
        }

        bool primary(BigNum& out) {
            spaces();
            if (take('(')) {
                if (!expression(out) || !take(')')) return false;
                return true;
            }
            if (take('[')) {
                if (!expression(out) || !take(']')) return false;
                return true;
            }
            if (at < text.size() && (std::isdigit(static_cast<unsigned char>(text[at])) || text[at] == '.')) {
                size_t const start = at;
                bool sawDigit = false;
                while (at < text.size() && std::isdigit(static_cast<unsigned char>(text[at]))) {
                    sawDigit = true;
                    ++at;
                }
                if (at < text.size() && text[at] == '.') {
                    ++at;
                    while (at < text.size() && std::isdigit(static_cast<unsigned char>(text[at]))) {
                        sawDigit = true;
                        ++at;
                    }
                }
                if (!sawDigit) return false;
                if (at < text.size() && (text[at] == 'e' || text[at] == 'E')) {
                    size_t const expPos = at++;
                    if (at < text.size() && (text[at] == '+' || text[at] == '-')) ++at;
                    size_t const expDigitsStart = at;
                    while (at < text.size() && std::isdigit(static_cast<unsigned char>(text[at]))) ++at;
                    if (at == expDigitsStart) {
                        at = expPos; // 'e' is not scientific exponent (e.g. "2e" or similar)
                    }
                }
                std::string const numStr = text.substr(start, at - start);
                double const parsed = std::strtod(numStr.c_str(), nullptr);
                if (std::isfinite(parsed)) {
                    out = BigNum::fromDouble(parsed);
                    return out.valid;
                }
                // Number exceeded double (>1e308): parse mantissa and exponent directly
                size_t const ePos = numStr.find_first_of("eE");
                if (ePos == std::string::npos) return false;
                double const mant = std::strtod(numStr.substr(0, ePos).c_str(), nullptr);
                double const expVal = std::strtod(numStr.substr(ePos + 1).c_str(), nullptr);
                if (!std::isfinite(mant) || mant == 0.0 || !std::isfinite(expVal)) return false;
                out = BigNum::fromLog10(1, std::log10(std::abs(mant)) + expVal);
                return out.valid;
            }
            if (at < text.size() && (std::isalpha(static_cast<unsigned char>(text[at])) || text[at] == '_')) {
                auto const start = at;
                while (at < text.size() && (std::isalnum(static_cast<unsigned char>(text[at])) || text[at] == '_')) ++at;
                std::string name = text.substr(start, at - start);
                std::transform(name.begin(), name.end(), name.begin(), [](unsigned char ch) { return static_cast<char>(std::tolower(ch)); });
                if (name == "layers") out = layers;
                else if (name == "target") out = target;
                else if (name == "pi") out = BigNum::fromDouble(3.14159265358979323846);
                else if (name == "e") out = BigNum::fromDouble(2.71828182845904523536);
                else if (name == "power") {
                    char const closeCh = take('[') ? ']' : (take('(') ? ')' : '\0');
                    if (closeCh == '\0') return false;
                    BigNum base, exp;
                    if (!expression(base) || !take(',') || !expression(exp) || !take(closeCh)) return false;
                    out = BigNum::pow(base, exp);
                    return out.valid;
                }
                else return false;
                return true;
            }
            return false;
        }
    };

    static bool parseDurationExpressionBig(std::string const& value, int layers, int target, BigNum& result) {
        if (value.empty()) return false;
        DurationExpression parser{value, 0, BigNum::fromDouble(static_cast<double>(layers)), BigNum::fromDouble(static_cast<double>(target))};
        if (!parser.expression(result)) return false;
        parser.spaces();
        return parser.at == value.size() && result.valid && result.sign > 0;
    }

    static bool parseDurationExpression(std::string const& value, int layers, int target, double& result) {
        BigNum big;
        if (!parseDurationExpressionBig(value, layers, target, big)) return false;
        result = big.toDouble();
        return big.fitsInDouble() && std::isfinite(result) && result > 0.0;
    }

    static bool parsePositiveInt(std::string const& value, int& result) {
        char* end = nullptr;
        long const parsed = std::strtol(value.c_str(), &end, 10);
        if (value.empty() || end == value.c_str() || !end || *end != '\0' || parsed < 1 || parsed > 2147483647L) return false;
        result = static_cast<int>(parsed);
        return true;
    }

    void saveBuilderInputs() {
        if (m_buildName) m_buildNameValue = m_buildName->getString();
        if (m_buildLayers) m_buildLayersValue = m_buildLayers->getString();
        if (m_buildTarget) m_buildTargetValue = m_buildTarget->getString();
        if (m_buildTime) m_durationValue = m_buildTime->getString();
        Mod::get()->setSavedValue<std::string>("editor-build-name", m_buildNameValue);
        Mod::get()->setSavedValue<std::string>("editor-build-layers", m_buildLayersValue);
        Mod::get()->setSavedValue<std::string>("editor-build-target", m_buildTargetValue);
        Mod::get()->setSavedValue<std::string>("editor-end-seconds", m_durationValue);
    }

    static int resolveSymbolID(std::string const& value, uint32_t salt) {
        char* end = nullptr;
        long const numeric = std::strtol(value.c_str(), &end, 10);
        if (!value.empty() && end != value.c_str() && end && *end == '\0' && numeric > 0 && numeric <= 99999) {
            return static_cast<int>(numeric);
        }
        uint32_t hash = 2166136261u ^ salt;
        for (unsigned char character : value) {
            hash ^= character;
            hash *= 16777619u;
        }
        return static_cast<int>(hash % 99999u) + 1;
    }

    void showPage(Page page) {
        m_page = page;
        char const* titles[] = {"Tutorials", "Guide", "Build", "Live", "Settings", "Bypass"};
        if (m_titleLabel) m_titleLabel->setString(titles[static_cast<int>(page)]);
        for (int i = 0; i < 6; ++i) {
            if (m_pages[i]) m_pages[i]->setVisible(i == static_cast<int>(page));
            if (m_navBg[i]) m_navBg[i]->setVisible(i == static_cast<int>(page));
        }
        if (page == Tutorials && m_tutorialScroll) m_tutorialScroll->scrollToTop();
        if (page == Live && m_liveScroll) m_liveScroll->scrollToTop();
        if (page == Builder && m_buildScroll) m_buildScroll->scrollToTop();
    }

    void renderGuide() {
        auto page = m_pages[Guided];
        if (!page) return;
        unregisterCustomMenuTree(page);
        page->removeAllChildrenWithCleanup(true);
        bool const id = useIndonesian();
        if (!modeEnabled("editor-guided")) {
            page->addChild(label(id ? "Langkah panduan nonaktif di Settings." : "Guided steps are disabled in Settings.", W / 2.f, 120.f, 9.f));
            registerCustomMenuTree(page);
            return;
        }
        auto const& guide = EDITOR_GUIDES[m_selectedGuide];
        page->addChild(label(guide.name, W / 2.f, 183.f, 11.f));
        page->addChild(label(id ? guide.id : guide.en, W / 2.f, 159.f, 8.f));
        page->addChild(label(guideDifficulty(m_selectedGuide), W / 2.f, 139.f, 6.4f));
        if (m_selectedGuide == 0) {
            page->addChild(label(id ? "1. Masukkan durasi custom di Settings." : "1. Enter a custom duration in Settings.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Build menaruh End Trigger di posisi waktu itu." : "2. Build places an End Trigger at that time position.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Periksa posisi, lalu simpan level secara manual." : "3. Check the position, then save the level manually.", W / 2.f, 79.f, 8.f));
            page->addChild(label(id ? "Generator ini menaruh penanda akhir; bukan timer penahan pemain." : "This places an end marker; it does not gate or hold the player.", W / 2.f, 48.f, 7.f));
        } else if (m_selectedGuide == 1) {
            page->addChild(label(id ? "1. Pilih item ID khusus untuk counter." : "1. Choose a dedicated item ID for the counter.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Tambahkan state saat input wajib terjadi." : "2. Increment its state on each required input.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Bandingkan nilai dan hubungkan hasil ke finish." : "3. Compare the value and connect success to the finish.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 2) {
            page->addChild(label(id ? "1. Tentukan nilai awal dan jumlah pickup." : "1. Choose the initial value and pickup count.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Setel tiap pickup agar mengubah item yang sama." : "2. Configure pickups to update the intended item.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Uji urutan overlap dan hasil state." : "3. Test overlap order and resulting state.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 3) {
            page->addChild(label(id ? "1. Rencanakan lapisan collision dan kondisi tiap lapisan." : "1. Plan collision layers and each layer's condition.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Atur rute agar tiap lapisan memengaruhi hasil." : "2. Route the player so every layer affects the result.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Uji tiap lapisan sendiri lalu gabungkan." : "3. Test each layer alone, then combine them.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 4) {
            page->addChild(label(id ? "1. Buat trigger pickup yang menaikkan satu item ID." : "1. Make a pickup trigger increment one item ID.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Bandingkan item dengan target lalu naikkan tahap." : "2. Compare against a target and advance the stage.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Uji reset, carry, dan kondisi akhir." : "3. Test reset, carry, and the finish condition.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 5) {
            page->addChild(label(id ? "1. Buat jalur tertahan oleh dinding/group." : "1. Make a route blocked by a wall/group.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Pakai spawn delay untuk memicu perubahan counter." : "2. Use a spawn delay to advance the counter.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Atur reverse/reset agar jeda berulang." : "3. Set reverse/reset behavior for another wait.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 6) {
            page->addChild(label(id ? "1. Siapkan jalur kembali ke start position." : "1. Set up a route back to the start position.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Di finish, tambah counter dengan touch multi-activate." : "2. At the finish, increment a counter with a multi-touch trigger.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Ulangi sampai state target lalu akhiri level." : "3. Repeat until the target state, then end the level.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 7) {
            page->addChild(label(id ? "1. Gunakan collision stack X sebagai tahap utama." : "1. Use an X collision stack as the first stage.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Saat X penuh, naikkan Y dan reset X." : "2. When X fills, advance Y and reset X.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Saat X/Y penuh, carry ke blok berikutnya." : "3. When X/Y fill, carry into the next block.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 8 || m_selectedGuide == 9 || m_selectedGuide == 10) {
            page->addChild(label(id ? "1. Pisahkan modul state dan beri switch group." : "1. Separate state modules and assign a switch group.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Matikan modul lama sebelum menyalakan modul berikut." : "2. Disable the old module before enabling the next.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Delay atau urutan kiri-ke-kanan mengatur handoff." : "3. Use delay or left-to-right order for handoff.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide >= 11 && m_selectedGuide <= 14) {
            page->addChild(label(id ? "1. Tentukan urutan group yang dihitung tiap sequence." : "1. Define the group order each sequence counts.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Hubungkan tahap akhir ke sequence berikutnya." : "2. Connect each final stage to the next sequence.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Uji transisi, pengulangan, dan reset." : "3. Test transitions, repeats, and reset behavior.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide >= 15 && m_selectedGuide <= 19) {
            page->addChild(label(id ? "1. Catat representasi nilai dan state tiap bit." : "1. Write down the value representation and bit states.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Atur carry/update item tanpa melewatkan urutan." : "2. Configure item carry/update order without skipping a step.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Uji batas integer, overflow, dan state awal." : "3. Test integer boundaries, overflow, and initial state.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 20) {
            page->addChild(label(id ? "1. Tetapkan pasangan collision sebagai digit state." : "1. Treat each collision pair as a state digit.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Hubungkan hasil collision ke carry layer berikut." : "2. Route collision outcomes into the next layer's carry.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Uji tiap pasangan, urutan, dan kondisi akhir." : "3. Test each pair, ordering, and finish condition.", W / 2.f, 79.f, 8.f));
            page->addChild(label(id ? "Encoded Collision = 4 merah + 1 hijau di catatan PPLL; bukan bukti durasi terlama." : "Encoded Collision = 4 red + 1 green in the PPLL notes; not proof of the longest duration.", W / 2.f, 48.f, 6.4f));
            page->addChild(label(id ? "Model: base^bits; catatan menyebut base sampai 250 dengan group/object tetap." : "Model: base^bits; notes cite base up to 250 with fixed group/object usage.", W / 2.f, 34.f, 6.0f));
        } else if (m_selectedGuide >= 21 && m_selectedGuide <= 24) {
            page->addChild(label(id ? "1. Tulis tabel state dan periode setiap modul." : "1. Write a state table and period for each module.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Tentukan aturan carry/toggle dengan urutan eksplisit." : "2. Define carry/toggle rules in an explicit order.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Bandingkan hitungan teori dengan simulasi Practice." : "3. Compare theoretical counts with Practice simulation.", W / 2.f, 79.f, 8.f));
        } else if (m_selectedGuide == 25) {
            page->addChild(label(id ? "1. Catat seed awal dan urutan pemanggilan Random." : "1. Record the starting seed and Random call order.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Petakan tiap hasil ke cabang state yang berbeda." : "2. Map each result to a distinct state branch.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Uji seed ulang; urutannya deterministik, bukan acak sejati." : "3. Replay the seed; the sequence is deterministic, not truly random.", W / 2.f, 79.f, 7.f));
        } else if (m_selectedGuide == 31) {
            page->addChild(label(id ? "1. Jadikan posisi keyframe sebagai digit; tabulasikan tiap collision." : "1. Use keyframe position as a digit; table every collision state.", W / 2.f, 123.f, 7.f));
            page->addChild(label(id ? "2. Susun gerbang fase lalu carry mixed-radix antarlapisan." : "2. Chain phase gates and mixed-radix carry across layers.", W / 2.f, 101.f, 7.f));
            page->addChild(label(id ? "3. Buktikan tiap input mengubah state dan hanya state akhir membuka exit." : "3. Prove each input changes state and only the terminal state opens the exit.", W / 2.f, 79.f, 6.4f));
            page->addChild(label(id ? "Rancangan eksperimen; belum terbukti lebih sulit atau lebih lama." : "Experimental design; not proven harder or longer.", W / 2.f, 48.f, 6.6f));
        } else if (m_selectedGuide == 26) {
            page->addChild(label(id ? "1. Buat digit pickup terpisah dan tentukan carry tiap digit." : "1. Make separate pickup digits and define each carry.", W / 2.f, 123.f, 7.4f));
            page->addChild(label(id ? "2. Simpan hasil digit selesai ke group relay berikut." : "2. Relay each completed digit into the next saved group.", W / 2.f, 101.f, 7.4f));
            page->addChild(label(id ? "3. Pastikan hanya satu modul carry aktif setiap saat." : "3. Ensure only one carry module is active at a time.", W / 2.f, 79.f, 7.4f));
        } else if (m_selectedGuide == 27) {
            page->addChild(label(id ? "1. Beri tiap collision layer nomor fase dan state awal." : "1. Assign each collision layer a phase and initial state.", W / 2.f, 123.f, 7.4f));
            page->addChild(label(id ? "2. Gerbang fase menyalakan satu layer dan mematikan layer lama." : "2. Phase gates enable one layer and disable the previous one.", W / 2.f, 101.f, 7.1f));
            page->addChild(label(id ? "3. Uji urutan collision dan reset di salinan level." : "3. Test collision order and reset in a level copy.", W / 2.f, 79.f, 7.4f));
        } else if (m_selectedGuide == 28) {
            page->addChild(label(id ? "1. Pilih radix tiap digit; tulis nilai produk teorinya." : "1. Choose each digit radix; write the theoretical product.", W / 2.f, 123.f, 7.4f));
            page->addChild(label(id ? "2. Pickup menaikkan digit; collision memicu carry/reset." : "2. Pickups advance digits; collision triggers carry/reset.", W / 2.f, 101.f, 7.4f));
            page->addChild(label(id ? "3. Verifikasi carry, overflow, dan state akhir." : "3. Verify carry, overflow, and terminal state.", W / 2.f, 79.f, 7.4f));
        } else if (m_selectedGuide == 29) {
            page->addChild(label(id ? "1. Pecah mekanisme menjadi modul state bertingkat." : "1. Split the mechanism into nested state modules.", W / 2.f, 123.f, 7.4f));
            page->addChild(label(id ? "2. Jadwalkan group-save agar modul aktif bergantian." : "2. Schedule group-save so modules take turns.", W / 2.f, 101.f, 7.4f));
            page->addChild(label(id ? "3. Pastikan modul nonaktif tidak mengubah state lain." : "3. Ensure inactive modules cannot mutate other state.", W / 2.f, 79.f, 7.4f));
        } else if (m_selectedGuide == 30) {
            page->addChild(label(id ? "1. Tulis key simbolik dan hitung ID numerik deterministik." : "1. Write a symbolic key and derive a deterministic numeric ID.", W / 2.f, 123.f, 7.0f));
            page->addChild(label(id ? "2. Periksa tabrakan ID sebelum memakai banyak key." : "2. Check for ID collisions before using many keys.", W / 2.f, 101.f, 7.4f));
            page->addChild(label(id ? "3. Ini alat penamaan; bukan penyimpanan state GD sendiri." : "3. This is an ID naming aid, not GD state storage by itself.", W / 2.f, 79.f, 7.0f));
        } else {
            page->addChild(label(id ? "1. Tetapkan state, input, dan kondisi berhasil." : "1. Define state, input, and the success condition.", W / 2.f, 123.f, 8.f));
            page->addChild(label(id ? "2. Bangun trigger bertahap dan catat urutannya." : "2. Build triggers incrementally and record their order.", W / 2.f, 101.f, 8.f));
            page->addChild(label(id ? "3. Uji salinan level; periksa batas dan loop." : "3. Test a level copy; check limits and loops.", W / 2.f, 79.f, 8.f));
            page->addChild(label(id ? "Konsep eksperimen; belum dibuktikan lebih sulit dari PPLL." : "Experimental concept; not proven harder than PPLL records.", W / 2.f, 48.f, 7.f));
        }
        registerCustomMenuTree(page);
    }

    void renderSettings() {
        auto page = m_pages[Settings];
        if (!page) return;
        unregisterCustomMenuTree(page);
        page->removeAllChildrenWithCleanup(true);
        bool const id = useIndonesian();
        char const* en[] = {"Tutorial catalog", "Guided steps", "Auto build"};
        char const* in[] = {"Katalog tutorial", "Langkah panduan", "Build otomatis"};
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        page->addChild(menu);
        for (int i = 0; i < 3; ++i) {
            auto face = rect(0.f, 0.f, 220.f, 23.f, 48);
            auto item = button(face, 220.f, 23.f, menu_selector(EditorPopup::onModeToggle));
            item->setTag(i);
            m_modeLabels[i] = label("", 110.f, 11.5f, 8.f, 210.f);
            item->getNormalImage()->addChild(m_modeLabels[i]);
            item->setPosition({W / 2.f, 165.f - i * 31.f});
            menu->addChild(item);
        }
        page->addChild(label(id ? "Durasi End Trigger (detik; custom)" : "End Trigger time (seconds; custom)", W / 2.f, 58.f, 8.f));
        m_duration = CCTextInputNode::create(78.f, 20.f, id ? "detik" : "seconds", "chatFont.fnt", 512, "chatFont.fnt");
        m_duration->setMaxLabelScale(.45f);
        m_duration->setAllowedChars("0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ+-*/^()[],._ ");
        m_duration->setString(m_durationValue);
        m_duration->setPosition({W / 2.f, 36.f});
        uiPut(page, uiBox(m_duration->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            W / 2.f - m_duration->getContentSize().width / 2.f - 2.f, 36.f - 7.5f);
        page->addChild(m_duration, 1);
        page->addChild(label(id ? "Mode dapat diaktifkan terpisah." : "Modes can be enabled independently.", W / 2.f, 14.f, 7.f));
        this->refreshModeLabels();
        registerCustomMenuTree(page);
    }

    void refreshLimitStatus() {
        auto editor = LevelEditorLayer::get();
        if (!editor) {
            if (m_limitStatus) m_limitStatus->setString(useIndonesian() ? "Buka level di Editor untuk membaca batas." : "Open a level in the Editor to read its limits.");
            if (m_limitLength) m_limitLength->setString("");
            return;
        }
        unsigned int const count = editor->m_objects ? editor->m_objects->count() : 0u;
        std::string const countText = std::string(useIndonesian() ? "Objek: " : "Objects: ") + std::to_string(count) + " / 40,000 (angka yang tampil di Editor)";
        // diagnosa: posisi objek terjauh, dibandingkan sebelum dan sesudah save
        double farNode = 0.0, farStored = 0.0;
        if (editor->m_objects) {
            for (auto object : CCArrayExt<GameObject*>(editor->m_objects)) {
                farNode = std::max(farNode, static_cast<double>(object->getPositionX()));
                farStored = std::max(farStored, object->m_positionX);
            }
        }
        BigNum savedBig;
        bool const hasBig = getSavedFarEndBig(editor->m_level, savedBig);
        BigNum displayLen = BigNum::fromDouble(static_cast<double>(editor->m_levelLength));
        BigNum displayX = BigNum::fromDouble(farNode);
        BigNum displayX2 = BigNum::fromDouble(farStored);
        if (hasBig) {
            if (savedBig.compareAbs(displayX) > 0) displayX = savedBig;
            if (savedBig.compareAbs(displayX2) > 0) displayX2 = savedBig;
            if (savedBig.compareAbs(displayLen) > 0) displayLen = savedBig;
        }
        std::string const lengthText = fmt::format("Len {} | X {} | X2 {}",
            displayLen.toDisplayString(), displayX.toDisplayString(), displayX2.toDisplayString());
        log::info("limit-check: {}", lengthText);
        if (m_limitStatus) {
            m_limitStatus->setString(countText.c_str());
            float const width = m_limitStatus->getContentSize().width;
            if (width > W - 32.f && width > 0.f) m_limitStatus->setScale((W - 32.f) / width);
        }
        if (m_limitLength) {
            m_limitLength->setString(lengthText.c_str());
            float const width = m_limitLength->getContentSize().width;
            if (width > W - 32.f && width > 0.f) m_limitLength->setScale((W - 32.f) / width);
        }
    }

    void renderBypass() {
        auto page = m_pages[Bypass];
        if (!page) return;
        unregisterCustomMenuTree(page);
        page->removeAllChildrenWithCleanup(true);
        bool const id = useIndonesian();
        page->addChild(label(id ? "Limit Lab / Bypass" : "Limit Lab / Bypass", W / 2.f, 178.f, 10.f));
        m_limitStatus = label("", W / 2.f, 150.f, 7.f, W - 30.f);
        m_limitLength = label("", W / 2.f, 132.f, 7.f, W - 30.f);
        m_limitResult = label("", W / 2.f, 8.f, 6.f, W - 30.f);
        page->addChild(m_limitStatus);
        page->addChild(m_limitLength);
        page->addChild(m_limitResult);
        page->addChild(label(id ? "Durasi ekspresi: angka, + - * / ^, tanda kurung, layers, target, pi, e" : "Duration expression: numbers, + - * / ^, parentheses, layers, target, pi, e", W / 2.f, 106.f, 6.0f, W - 28.f));
        m_limitTime = CCTextInputNode::create(142.f, 20.f, id ? "durasi" : "duration", "chatFont.fnt", 512, "chatFont.fnt");
        m_limitTime->setMaxLabelScale(.45f);
        m_limitTime->setAllowedChars("0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ+-*/^()[],._ ");
        m_limitTime->setString(m_durationValue);
        m_limitTime->setPosition({W / 2.f, 84.f});
        uiPut(page, uiBox(m_limitTime->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            W / 2.f - m_limitTime->getContentSize().width / 2.f - 2.f, 84.f - 7.5f);
        page->addChild(m_limitTime, 1);
        page->addChild(label(id ? "Unlimited tanpa batas dari mod; tersimpan saat Save." : "Unlimited mod duration; persisted across Save & Exit.", W / 2.f, 61.f, 5.8f, W - 30.f));
        page->addChild(label(id ? "Nilai di atas batas float GD disimpan secara logis oleh mod." : "Values beyond GD float range are tracked logically by the mod.", W / 2.f, 48.f, 5.9f, W - 30.f));
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        page->addChild(menu);
        char const* namesEn[] = {"Refresh", "Check time", "Extend"};
        char const* namesId[] = {"Segarkan", "Cek waktu", "Extend"};
        float const xs[] = {49.f, 140.f, 231.f};
        float const widths[] = {74.f, 80.f, 74.f};
        for (int i = 0; i < 3; ++i) {
            auto item = button(rect(0.f, 0.f, widths[i], 20.f, 54), widths[i], 20.f, menu_selector(EditorPopup::onBypassAction));
            item->setTag(i);
            item->getNormalImage()->addChild(label(id ? namesId[i] : namesEn[i], widths[i] / 2.f, 10.f, 6.2f, widths[i] - 4.f));
            item->setPosition({xs[i], 23.f});
            menu->addChild(item);
        }
        refreshLimitStatus();
        registerCustomMenuTree(page);
    }

    void renderLive() {
        auto page = m_pages[Live];
        if (!page) return;
        unregisterCustomMenuTree(page);
        page->removeAllChildrenWithCleanup(true);
        bool const id = useIndonesian();
        auto scroll = geode::ScrollLayer::create({W - 24.f, H - 72.f}, true, true);
        scroll->setAnchorPoint({0.f, 0.f});
        scroll->setPosition({4.f, 4.f});
        scroll->m_contentLayer->setContentSize({W - 24.f, 380.f});
        page->addChild(scroll);
        m_liveScroll = scroll;
        auto content = scroll->m_contentLayer;
        content->addChild(label(id ? "Kontrol PPLL melalui Geode" : "PPLL controls through Geode", W / 2.f, 360.f, 9.f));
        char const* titlesEn[] = {"Item ID / name", "Group ID / name", "Level time (s)", "Click index", "Player X", "Player Y", "Speedhack"};
        char const* titlesId[] = {"ID / nama item", "ID / nama group", "Waktu level (d) ", "Jumlah klik", "Posisi X", "Posisi Y", "Speedhack"};
        float const xs[] = {76.f, 204.f, 76.f, 204.f, 76.f, 204.f, 140.f};
        float const titleYs[] = {330.f, 330.f, 294.f, 294.f, 258.f, 258.f, 222.f};
        float const inputYs[] = {311.f, 311.f, 275.f, 275.f, 239.f, 239.f, 203.f};
        for (int i = 0; i < 7; ++i) {
            content->addChild(label(id ? titlesId[i] : titlesEn[i], xs[i], titleYs[i], 7.f, 112.f));
            auto input = CCTextInputNode::create(76.f, 18.f, "", "chatFont.fnt", 64, "chatFont.fnt");
            input->setMaxLabelScale(.45f);
            input->setMaxLabelWidth(72.f);
            input->setString(m_liveValues[i]);
            input->setPosition({xs[i], inputYs[i]});
            uiPut(content, uiBox(input->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
                xs[i] - input->getContentSize().width / 2.f - 2.f, inputYs[i] - 7.5f);
            content->addChild(input, 1);
            m_liveInputs[i] = input;
        }
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        content->addChild(menu);
        char const* buttonNamesEn[] = {"Read item", "Set time", "Set clicks", "Set speed", "Toggle group", "Move P1", "Move P2", "Move both"};
        char const* buttonNamesId[] = {"Baca item", "Atur waktu", "Atur klik", "Atur speed", "Toggle group", "Pindah P1", "Pindah P2", "Pindah dua"};
        for (int i = 0; i < 8; ++i) {
            auto face = rect(0.f, 0.f, 55.f, 17.f, 50);
            auto item = button(face, 55.f, 17.f, menu_selector(EditorPopup::onLiveAction));
            item->setTag(i);
            item->getNormalImage()->addChild(label(id ? buttonNamesId[i] : buttonNamesEn[i], 27.5f, 8.5f, 6.2f, 53.f));
            item->setPosition({40.f + (i % 4) * 66.f, i < 4 ? 76.f : 52.f});
            menu->addChild(item);
        }
        m_liveStatus = label("", W / 2.f, 25.f, 6.2f, W - 26.f);
        content->addChild(m_liveStatus);
        setLiveStatus(id ? "Live perlu gameplay aktif; untuk editor buka tab Build." : "Live needs active gameplay; use the Build tab in the Editor.");
        registerCustomMenuTree(page);
    }

    void renderBuilder() {
        auto page = m_pages[Builder];
        if (!page) return;
        unregisterCustomMenuTree(page);
        page->removeAllChildrenWithCleanup(true);
        bool const id = useIndonesian();
        auto scroll = geode::ScrollLayer::create({W - 24.f, H - 146.f}, true, true);
        scroll->setAnchorPoint({0.f, 0.f});
        scroll->setPosition({4.f, 78.f});
        float const contentHeight = std::max(H - 146.f, 23.f + static_cast<float>(std::size(EDITOR_GUIDES)) * 19.f);
        scroll->m_contentLayer->setContentSize({W - 24.f, contentHeight});
        auto list = CCMenu::create();
        list->setPosition({0.f, 0.f});
        list->setContentSize({W - 24.f, contentHeight});
        scroll->m_contentLayer->addChild(list);
        page->addChild(scroll);
        m_buildScroll = scroll;
        for (int i = 0; i < static_cast<int>(std::size(EDITOR_GUIDES)); ++i) {
            auto const& guide = EDITOR_GUIDES[i];
            auto face = rect(0.f, 0.f, W - 40.f, 17.f, i == m_selectedBuilder ? 70 : 48);
            auto item = button(face, W - 40.f, 17.f, menu_selector(EditorPopup::onBuilderSelect));
            item->setTag(i);
            item->getNormalImage()->addChild(label(guide.name, (W - 40.f) / 2.f, 8.5f, 7.f, W - 48.f));
            item->setPosition({(W - 24.f) / 2.f, contentHeight - 11.f - i * 19.f});
            list->addChild(item);
        }
        auto labelName = label(id ? "Nama key" : "Symbolic key", 40.f, 69.f, 6.2f, 62.f);
        auto labelLayers = label("Layers", 105.f, 69.f, 6.2f, 46.f);
        auto labelTarget = label("Target", 164.f, 69.f, 6.2f, 46.f);
        auto labelTime = label(id ? "Detik" : "Seconds", 230.f, 69.f, 6.2f, 60.f);
        page->addChild(labelName);
        page->addChild(labelLayers);
        page->addChild(labelTarget);
        page->addChild(labelTime);
        m_buildName = CCTextInputNode::create(64.f, 18.f, "PPLL-Start", "chatFont.fnt", 64, "chatFont.fnt");
        m_buildName->setMaxLabelScale(.45f);
        m_buildName->setMaxLabelWidth(60.f);
        m_buildName->setString(m_buildNameValue);
        m_buildName->setPosition({40.f, 52.f});
        uiPut(page, uiBox(m_buildName->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            40.f - m_buildName->getContentSize().width / 2.f - 2.f, 52.f - 7.5f);
        page->addChild(m_buildName, 1);
        m_buildLayers = CCTextInputNode::create(48.f, 18.f, "2", "chatFont.fnt", 10, "chatFont.fnt");
        m_buildLayers->setMaxLabelScale(.45f);
        m_buildLayers->setAllowedChars("0123456789");
        m_buildLayers->setString(m_buildLayersValue);
        m_buildLayers->setPosition({105.f, 52.f});
        uiPut(page, uiBox(m_buildLayers->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            105.f - m_buildLayers->getContentSize().width / 2.f - 2.f, 52.f - 7.5f);
        page->addChild(m_buildLayers, 1);
        m_buildTarget = CCTextInputNode::create(48.f, 18.f, "232", "chatFont.fnt", 10, "chatFont.fnt");
        m_buildTarget->setMaxLabelScale(.45f);
        m_buildTarget->setAllowedChars("0123456789");
        m_buildTarget->setString(m_buildTargetValue);
        m_buildTarget->setPosition({164.f, 52.f});
        uiPut(page, uiBox(m_buildTarget->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            164.f - m_buildTarget->getContentSize().width / 2.f - 2.f, 52.f - 7.5f);
        page->addChild(m_buildTarget, 1);
        m_buildTime = CCTextInputNode::create(60.f, 18.f, "60", "chatFont.fnt", 512, "chatFont.fnt");
        m_buildTime->setMaxLabelScale(.45f);
        m_buildTime->setAllowedChars("0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ+-*/^()[],._ ");
        m_buildTime->setString(m_durationValue);
        m_buildTime->setPosition({230.f, 52.f});
        uiPut(page, uiBox(m_buildTime->getContentSize().width + 4.f, 15.f, {255, 255, 255}, 26),
            230.f - m_buildTime->getContentSize().width / 2.f - 2.f, 52.f - 7.5f);
        page->addChild(m_buildTime, 1);
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        page->addChild(menu);
        auto buildFace = rect(0.f, 0.f, 150.f, 22.f, 67);
        auto build = button(buildFace, 150.f, 22.f, menu_selector(EditorPopup::onBuild));
        build->getNormalImage()->addChild(label(id ? "Buat scaffold pilihan" : "Build selected scaffold", 75.f, 11.f, 8.f, 142.f));
        build->setPosition({W / 2.f, 25.f});
        menu->addChild(build);
        m_status = label("", W / 2.f, 7.f, 6.2f, W - 30.f);
        page->addChild(m_status);
        this->setStatus(id ? "Auto-build membuat starter; atur trigger lanjutan lewat Guide." : "Auto-build creates a starter scaffold; finish trigger wiring from Guide.");
        scroll->scrollToTop();
        registerCustomMenuTree(page);
    }

    void refreshModeLabels() {
        bool const id = useIndonesian();
        char const* en[] = {"Tutorial catalog", "Guided steps", "Auto build"};
        char const* in[] = {"Katalog tutorial", "Langkah panduan", "Build otomatis"};
        for (int i = 0; i < 3; ++i) if (m_modeLabels[i]) {
            bool const enabled = modeEnabled(modeKey(i));
            std::string textValue = std::string(id ? in[i] : en[i]) + (enabled ? (id ? " : AKTIF" : " : ON") : (id ? " : MATI" : " : OFF"));
            m_modeLabels[i]->setString(textValue.c_str());
        }
        if (m_tutorialList) m_tutorialList->setVisible(modeEnabled("editor-tutorials"));
        if (m_tutorialDisabled) m_tutorialDisabled->setVisible(!modeEnabled("editor-tutorials"));
    }

    bool init() override {
        if (!Popup::init(FULL, H, "square02_001.png")) return false;
        m_durationValue = Mod::get()->getSavedValue<std::string>("editor-end-seconds", "60");
        m_buildNameValue = Mod::get()->getSavedValue<std::string>("editor-build-name", "PPLL-Start");
        m_buildLayersValue = Mod::get()->getSavedValue<std::string>("editor-build-layers", "2");
        m_buildTargetValue = Mod::get()->getSavedValue<std::string>("editor-build-target", "232");
        m_buildCageValue = Mod::get()->getSavedValue<std::string>("editor-build-cage", "0");
        for (int i = 0; i < 7; ++i) {
            m_liveValues[i] = Mod::get()->getSavedValue<std::string>(fmt::format("ppll-live-{}", i), m_liveValues[i]);
        }
        m_bgSprite->setVisible(false);
        m_closeBtn->setVisible(false);
        m_closeBtn->setEnabled(false);
        auto win = CCDirector::get()->getWinSize();
        float const savedX = Mod::get()->getSavedValue<float>("editor-window-x", win.width / 2.f);
        float const savedY = Mod::get()->getSavedValue<float>("editor-window-y", win.height / 2.f);
        m_mainLayer->setPosition({std::clamp(savedX, FULL / 2.f, win.width - FULL / 2.f), std::clamp(savedY, H / 2.f, win.height - H / 2.f)});
        uiWindow(m_mainLayer, FULL, H, SIDE);
        uiText(m_mainLayer, "Mechanism", SIDE / 2.f, H - 13.f, 8.f, .5f);
        uiText(m_mainLayer, "Editor", SIDE / 2.f, H - 22.f, 6.f, .5f, 0.f, {168, 172, 180});
        uiLine(m_mainLayer, 9.f, H - 30.f, SIDE - 16.f);
        m_titleLabel = uiText(m_mainLayer, "Tutorials", SIDE + 12.f, H - 15.f, 10.f);
        uiLine(m_mainLayer, SIDE + 12.f, H - 28.f, W - 20.f);
        char const* tabs[] = {"Tutorials", "Guide", "Build", "Live", "Settings", "Bypass"};
        auto nav = CCMenu::create();
        nav->setPosition({0.f, 0.f});
        m_mainLayer->addChild(nav);
        for (int i = 0; i < 6; ++i) {
            float const navW = SIDE - 12.f;
            auto holder = CCNode::create();
            holder->setContentSize({navW, 16.f});
            m_navBg[i] = uiFace(navW, 16.f, 62);
            uiPut(holder, m_navBg[i], 0.f, 0.f);
            uiText(holder, tabs[i], 9.f, 8.f, 6.2f, 0.f, navW - 12.f);
            auto item = CCMenuItemSpriteExtra::create(holder, this, menu_selector(EditorPopup::onPage));
            item->m_scaleMultiplier = 1.f;
            item->setTag(i);
            item->setPosition({SIDE / 2.f + 1.f, H - 44.f - i * 19.f});
            nav->addChild(item);
        }
        auto closeFace = rect(0.f, 0.f, 12.f, 12.f, 55);
        auto close = button(closeFace, 12.f, 12.f, menu_selector(EditorPopup::onClose));
        close->getNormalImage()->addChild(label("x", 6.f, 6.f, 7.f, 10.f));
        close->setPosition({FULL - 11.f, H - 12.f});
        nav->addChild(close);

        for (int i = 0; i < 6; ++i) {
            m_pages[i] = CCNode::create();
            uiPut(m_mainLayer, m_pages[i], SIDE + 8.f, 8.f);
        }
        auto scroll = geode::ScrollLayer::create({W - 24.f, H - 72.f}, true, true);
        scroll->setAnchorPoint({0.f, 0.f});
        scroll->setPosition({4.f, 4.f});
        m_tutorialScroll = scroll;
        scroll->m_contentLayer->setContentSize({W - 24.f, std::max(H - 72.f, 25.f + static_cast<float>(std::size(EDITOR_GUIDES)) * 21.f)});
        auto list = CCMenu::create();
        list->setPosition({0.f, 0.f});
        list->setContentSize(scroll->m_contentLayer->getContentSize());
        scroll->m_contentLayer->addChild(list);
        for (int i = 0; i < static_cast<int>(std::size(EDITOR_GUIDES)); ++i) {
            auto face = rect(0.f, 0.f, W - 35.f, 18.f, 48);
            auto item = button(face, W - 35.f, 18.f, menu_selector(EditorPopup::onGuideSelect));
            item->setTag(i);
            item->getNormalImage()->addChild(label(EDITOR_GUIDES[i].name, (W - 35.f) / 2.f, 9.f, 7.5f, W - 43.f));
            item->setPosition({(W - 24.f) / 2.f + 4.f, scroll->m_contentLayer->getContentHeight() - 13.f - i * 21.f});
            list->addChild(item);
        }
        m_pages[Tutorials]->addChild(scroll);
        m_tutorialList = scroll;
        m_tutorialDisabled = label(useIndonesian() ? "Katalog tutorial nonaktif di Settings." : "Tutorial catalog is disabled in Settings.", W / 2.f, 90.f, 9.f);
        m_pages[Tutorials]->addChild(m_tutorialDisabled);
        renderGuide();
        renderBuilder();
        renderLive();
        renderSettings();
        renderBypass();
        showPage(Tutorials);
        if ((m_glass = GlassBackdrop::create(m_mainLayer))) {
            this->addChild(m_glass, 0);
            this->reorderChild(m_mainLayer, 1);
        }
        if (potato()) m_openTime = 1.f;
        m_mainLayer->setScale(potato() ? .92f : .86f);
        if (m_glass) m_glass->follow(0.f);
        registerCustomMenuTree(this);
        refreshModeLabels();
        return true;
    }

public:
    bool m_firstTick = true;
    void update(float dt) override {
        if (m_firstTick) { m_firstTick = false; return; }
        if (m_openTime < 1.f) {
            m_openTime = std::min(1.f, m_openTime + std::clamp(dt, 0.f, .05f) / .34f);
            m_mainLayer->setScale(.86f + .06f * easeOutQuint(m_openTime));
        }
        // tiap frame supaya blur ikut saat jendela digeser
        if (m_glass) m_glass->follow(easeOutQuint(m_openTime));
    }

    bool ccTouchBegan(CCTouch* touch, CCEvent*) override {
        if (!m_mainLayer || !touch) return false;
        auto const point = m_mainLayer->convertToNodeSpace(touch->getLocation());
        bool const inside = point.x >= 0.f && point.x <= FULL && point.y >= 0.f && point.y <= H;
        m_dragging = inside && point.y >= H - 26.f && point.x < FULL - 22.f;
        return inside;
    }

    void ccTouchMoved(CCTouch* touch, CCEvent*) override {
        if (!m_dragging || !m_mainLayer || !touch) return;
        auto const win = CCDirector::get()->getWinSize();
        auto position = m_mainLayer->getPosition() + touch->getDelta();
        position.x = std::clamp(position.x, FULL / 2.f, win.width - FULL / 2.f);
        position.y = std::clamp(position.y, H / 2.f, win.height - H / 2.f);
        m_mainLayer->setPosition(position);
    }

    void ccTouchEnded(CCTouch*, CCEvent*) override {
        m_dragging = false;
        if (!m_mainLayer) return;
        auto const position = m_mainLayer->getPosition();
        Mod::get()->setSavedValue<float>("editor-window-x", position.x);
        Mod::get()->setSavedValue<float>("editor-window-y", position.y);
    }

    void ccTouchCancelled(CCTouch*, CCEvent*) override {
        m_dragging = false;
    }

    void onPage(CCObject* sender) {
        int const page = static_cast<CCNode*>(sender)->getTag();
        if (page < 0 || page > 5) return;
        if (m_page == Settings && m_duration) {
            m_durationValue = m_duration->getString();
            Mod::get()->setSavedValue<std::string>("editor-end-seconds", m_durationValue);
        }
        if (m_page == Bypass && m_limitTime) {
            m_durationValue = m_limitTime->getString();
            Mod::get()->setSavedValue<std::string>("editor-end-seconds", m_durationValue);
        }
        if (m_page == Builder) saveBuilderInputs();
        if (m_page == Live) saveLiveInputs();
        if (m_page == Builder && page != Builder) hideBuildPrompt();
        showPage(static_cast<Page>(page));
        if (page == Guided) renderGuide();
        if (page == Builder) renderBuilder();
        if (page == Live) renderLive();
        if (page == Settings) renderSettings();
        if (page == Bypass) renderBypass();
    }

    void onGuideSelect(CCObject* sender) {
        if (!modeEnabled("editor-tutorials") || !modeEnabled("editor-guided")) return;
        int const selected = static_cast<CCNode*>(sender)->getTag();
        if (selected < 0 || selected >= static_cast<int>(std::size(EDITOR_GUIDES))) return;
        m_selectedGuide = selected;
        renderGuide();
        showPage(Guided);
    }

    void onModeToggle(CCObject* sender) {
        int const index = static_cast<CCNode*>(sender)->getTag();
        if (index < 0 || index >= 3) return;
        auto const key = modeKey(index);
        setFlag(key, !modeEnabled(key));
        refreshModeLabels();
        if (index == 1 && m_page == Guided) renderGuide();
    }

    void onBuilderSelect(CCObject* sender) {
        saveBuilderInputs();
        m_selectedBuilder = static_cast<CCNode*>(sender)->getTag();
        renderBuilder();
    }

    void onLiveAction(CCObject* sender) {
        saveLiveInputs();
        int const action = static_cast<CCNode*>(sender)->getTag();
        int const itemID = resolveSymbolID(m_liveValues[0], 0x11223344u);
        int const groupID = resolveSymbolID(m_liveValues[1], 0x55667788u);
        float time = 0.f, x = 0.f, y = 0.f, speed = 0.f, clickValue = 0.f;
        bool const timeOK = parseFloatValue(m_liveValues[2], time);
        bool const clickOK = parseFloatValue(m_liveValues[3], clickValue);
        bool const xOK = parseFloatValue(m_liveValues[4], x);
        bool const yOK = parseFloatValue(m_liveValues[5], y);
        bool const speedOK = parseFloatValue(m_liveValues[6], speed);
        auto layer = PlayLayer::get();
        if (!layer) {
        setLiveStatus(useIndonesian() ? "Live perlu level sedang dimainkan; di Editor gunakan Build." : "Live needs an active play run; use Build in the Editor.");
            return;
        }
        switch (action) {
            case 0: {
                double const value = layer->getItemValue(0, itemID);
                setLiveStatus((useIndonesian() ? "Item " : "Item ") + std::to_string(itemID) + " = " + std::to_string(value));
                break;
            }
            case 1:
                if (!timeOK || time < 0.f) { setLiveStatus(useIndonesian() ? "Waktu harus angka positif." : "Time must be a non-negative number."); return; }
                layer->m_gameState.m_levelTime = time;
                setLiveStatus(useIndonesian() ? "Waktu internal level diubah." : "Internal level time changed.");
                break;
            case 2:
                if (!clickOK || clickValue < 0.f || clickValue > 2147483000.f || std::floor(clickValue) != clickValue) {
                    setLiveStatus(useIndonesian() ? "Click index harus bilangan bulat." : "Click index must be a whole number."); return;
                }
                layer->m_clickIndex = static_cast<int>(clickValue);
                setLiveStatus(useIndonesian() ? "Click index internal diubah." : "Internal click index changed.");
                break;
            case 3:
                if (!speedOK) { setLiveStatus(useIndonesian() ? "Speed harus angka terbatas." : "Speed must be a finite number."); return; }
                layer->m_speedhack = speed;
                setLiveStatus(useIndonesian() ? "Nilai speedhack layer diubah." : "Layer speedhack value changed.");
                break;
            case 4: {
                bool& active = m_liveGroupStates[groupID];
                active = !active;
                layer->toggleGroup(groupID, active);
                setLiveStatus(std::string(useIndonesian() ? "Group " : "Group ") + std::to_string(groupID) + (active ? " ON" : " OFF"));
                break;
            }
            case 5:
            case 6:
            case 7:
                if (!xOK || !yOK) { setLiveStatus(useIndonesian() ? "Koordinat player harus angka terbatas." : "Player coordinates must be finite numbers."); return; }
                if (action == 5 || action == 7) {
                    if (layer->m_player1) layer->m_player1->setPosition({x, y});
                }
                if (action == 6 || action == 7) {
                    if (layer->m_player2) layer->m_player2->setPosition({x, y});
                }
                setLiveStatus(useIndonesian() ? "Posisi player diubah." : "Player position changed.");
                break;
            default: break;
        }
    }

    void onBuild(CCObject*) {
        saveBuilderInputs();
        if (m_buildPrompt) return;
        auto layer = CCLayerColor::create({0, 0, 0, 190}, W - 16.f, H - 58.f);
        if (!layer) return;
        layer->setPosition({0.f, 0.f});
        m_buildPrompt = layer;
        m_pages[Builder]->addChild(layer, 20);
        layer->addChild(rect(18.f, 44.f, W - 52.f, 112.f, 38));
        layer->addChild(label(useIndonesian() ? "Durasi sebelum Auto Build" : "Duration for Auto Build", (W - 16.f) / 2.f, 139.f, 8.f, W - 60.f));
        layer->addChild(label(useIndonesian() ? "Pakai angka/operator atau layers, target, pi, e." : "Use numbers/operators or layers, target, pi, e.", (W - 16.f) / 2.f, 126.f, 6.2f, W - 56.f));
        m_promptTime = CCTextInputNode::create(166.f, 20.f, "seconds expression", "chatFont.fnt", 512, "chatFont.fnt");
        m_promptTime->setMaxLabelScale(.45f);
        m_promptTime->setAllowedChars("0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ+-*/^()[],._ ");
        m_promptTime->setString(m_durationValue);
        m_promptTime->setPosition({(W - 16.f) / 2.f, 108.f});
        uiPut(layer, uiBox(170.f, 15.f, {255, 255, 255}, 30), (W - 16.f) / 2.f - 85.f, 100.5f);
        layer->addChild(m_promptTime, 1);
        layer->addChild(label(useIndonesian() ? "Grup cage (0 = tanpa cage), khusus timer" : "Cage group (0 = no cage), timers only", (W - 16.f) / 2.f, 91.f, 6.2f, W - 56.f));
        m_promptCage = CCTextInputNode::create(60.f, 18.f, "0", "chatFont.fnt", 4, "chatFont.fnt");
        m_promptCage->setMaxLabelScale(.45f);
        m_promptCage->setAllowedChars("0123456789");
        m_promptCage->setString(m_buildCageValue);
        m_promptCage->setPosition({(W - 16.f) / 2.f, 78.f});
        uiPut(layer, uiBox(64.f, 15.f, {255, 255, 255}, 30), (W - 16.f) / 2.f - 32.f, 70.5f);
        layer->addChild(m_promptCage, 1);
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        layer->addChild(menu);
        auto cancel = button(rect(0.f, 0.f, 72.f, 20.f, 52), 72.f, 20.f, menu_selector(EditorPopup::onBuildPromptCancel));
        cancel->getNormalImage()->addChild(label(useIndonesian() ? "Batal" : "Cancel", 36.f, 10.f, 6.8f, 68.f));
        cancel->setPosition({82.f, 55.f});
        menu->addChild(cancel);
        auto confirm = button(rect(0.f, 0.f, 84.f, 20.f, 66), 84.f, 20.f, menu_selector(EditorPopup::onBuildPromptConfirm));
        confirm->getNormalImage()->addChild(label(useIndonesian() ? "Lanjut Build" : "Build", 42.f, 10.f, 6.8f, 80.f));
        confirm->setPosition({182.f, 55.f});
        menu->addChild(confirm);
        registerCustomMenuTree(layer);
    }

    void hideBuildPrompt() {
        if (!m_buildPrompt) return;
        unregisterCustomMenuTree(m_buildPrompt);
        m_buildPrompt->removeFromParentAndCleanup(true);
        m_buildPrompt = nullptr;
        m_promptTime = nullptr;
        m_promptCage = nullptr;
    }

    void onBuildPromptCancel(CCObject*) { hideBuildPrompt(); }

    void onBuildPromptConfirm(CCObject*) {
        if (m_promptTime) m_durationValue = m_promptTime->getString();
        if (m_promptCage) m_buildCageValue = m_promptCage->getString();
        Mod::get()->setSavedValue<std::string>("editor-build-cage", m_buildCageValue);
        if (m_buildTime) m_buildTime->setString(m_durationValue);
        Mod::get()->setSavedValue<std::string>("editor-end-seconds", m_durationValue);
        hideBuildPrompt();
        buildSelected();
    }

    void onBypassAction(CCObject* sender) {
        int const action = static_cast<CCNode*>(sender)->getTag();
        if (action == 0) {
            refreshLimitStatus();
            if (m_limitResult) m_limitResult->setString("");
            return;
        }
        if (!m_limitTime) return;
        m_durationValue = m_limitTime->getString();
        Mod::get()->setSavedValue<std::string>("editor-end-seconds", m_durationValue);
        int expressionLayers = 1, expressionTarget = 1;
        parsePositiveInt(m_buildLayersValue, expressionLayers);
        parsePositiveInt(m_buildTargetValue, expressionTarget);
        BigNum secondsBig;
        if (!parseDurationExpressionBig(m_durationValue, expressionLayers, expressionTarget, secondsBig)) {
            if (m_limitResult) m_limitResult->setString(useIndonesian() ? "Ekspresi durasi tidak valid." : "Invalid duration expression.");
            return;
        }
        auto editor = LevelEditorLayer::get();
        if (!editor) {
            if (m_limitResult) m_limitResult->setString(useIndonesian() ? "Buka level di Editor terlebih dahulu." : "Open a level in the Editor first.");
            return;
        }
        BigNum const xBig = positionXForSecondsBig(editor, secondsBig);
        if (!xBig.valid || xBig.sign <= 0) {
            if (m_limitResult) m_limitResult->setString(useIndonesian() ? "Ekspresi durasi tidak valid." : "Invalid duration expression.");
            return;
        }
        if (action == 1) {
            std::string const result = (useIndonesian() ? "Valid (Unlimited); X=" : "Valid (Unlimited); X=") + xBig.toDisplayString();
            if (m_limitResult) m_limitResult->setString(result.c_str());
            return;
        }
        if (action == 2) {
            double const physXDouble = safePhysicalX(xBig);
            float const physX = static_cast<float>(physXDouble);
            cocos2d::CCPoint const position{physX, 90.f};
            auto endTrigger = editor->createObject(3600, position, false);
            if (!endTrigger || !typeinfo_cast<EndTriggerGameObject*>(endTrigger)) {
                if (endTrigger) editor->removeObject(endTrigger, false);
                if (m_limitResult) m_limitResult->setString(useIndonesian() ? "End Trigger gagal; panjang tidak diubah." : "End Trigger failed; editor length was not changed.");
                return;
            }
            endTrigger->setStartPos(position);
            endTrigger->setPosition(position);
            endTrigger->m_positionX = physXDouble;
            editor->m_levelLength = std::max(editor->m_levelLength, physX + 30.f);
            saveFarEndData(editor->m_level, xBig, secondsBig);
            if (secondsBig.compareAbs(BigNum::fromDouble(2'147'483'647.0)) > 0) {
                if (auto scene = cocos2d::CCDirector::sharedDirector()->getRunningScene()) {
                    patchOverflowLengthLabels(scene, secondsBig);
                }
            }
            refreshLimitStatus();
            if (m_limitResult) {
                std::string const xStr = xBig.toDisplayString();
                std::string const msg = useIndonesian()
                    ? fmt::format("End Trigger dibuat (X={}); tersimpan.", xStr)
                    : fmt::format("End Trigger placed (X={}); saved.", xStr);
                m_limitResult->setString(msg.c_str());
            }
        }
    }

    void buildSelected() {
        bool const id = useIndonesian();
        saveBuilderInputs();
        if (!modeEnabled("editor-auto-build")) {
            setStatus(id ? "Aktifkan Auto build di Settings terlebih dahulu." : "Enable Auto build in Settings first.");
            return;
        }
        std::string const raw = m_durationValue;
        int expressionLayers = 1, expressionTarget = 1;
        parsePositiveInt(m_buildLayersValue, expressionLayers);
        parsePositiveInt(m_buildTargetValue, expressionTarget);
        BigNum parsedSecondsBig;
        bool const expressionOK = parseDurationExpressionBig(raw, expressionLayers, expressionTarget, parsedSecondsBig);
        if (!expressionOK || !parsedSecondsBig.valid || parsedSecondsBig.sign <= 0) {
            setStatus(id ? "Masukkan ekspresi durasi positif, contoh 60, 5*60, layers^target." : "Enter a positive duration expression, for example 60, 5*60, layers^target.");
            return;
        }
        std::string const builderName = EDITOR_GUIDES[m_selectedBuilder].name;
        if (builderName == "Vanilla Timer" || builderName == "Simulated Binary") {
            auto timerEditor = LevelEditorLayer::get();
            if (!timerEditor) {
                setStatus(id ? "Buka level di editor Geometry Dash dahulu." : "Open a level in the Geometry Dash editor first.");
                return;
            }
            buildVanillaTimer(timerEditor, parsedSecondsBig, raw, builderName == "Simulated Binary" ? 2 : 10);
            return;
        }
        int target = 0;
        int layers = 0;
        if (m_selectedBuilder != 0 && (!parsePositiveInt(m_buildTargetValue, target) || !parsePositiveInt(m_buildLayersValue, layers) || layers > (m_selectedBuilder == 3 ? 4900 : 9900))) {
            setStatus(id ? "Target harus positif. Layers maks 9900 (collision 4900) karena batas group GD." : "Target must be positive. Max layers 9900 (collision 4900) due to GD group limit.");
            return;
        }
        auto editor = LevelEditorLayer::get();
        if (!editor) {
            setStatus(id ? "Buka level di editor Geometry Dash dahulu." : "Open a level in the Geometry Dash editor first.");
            return;
        }
        BigNum const xBig = positionXForSecondsBig(editor, parsedSecondsBig);
        if (!xBig.valid || xBig.sign <= 0) {
            setStatus(id ? "Ekspresi durasi tidak valid." : "Invalid duration expression.");
            return;
        }
        if (m_selectedBuilder == 0) {
            double const physXDouble = safePhysicalX(xBig);
            float const physX = static_cast<float>(physXDouble);
            cocos2d::CCPoint const position{physX, 90.f};
            auto endTrigger = editor->createObject(3600, position, false);
            if (!endTrigger || !typeinfo_cast<EndTriggerGameObject*>(endTrigger)) {
                if (endTrigger) editor->removeObject(endTrigger, false);
                setStatus(id ? "Geode gagal menambahkan End Trigger." : "The editor could not add the End Trigger.");
                return;
            }
            endTrigger->setStartPos(position);
            endTrigger->setPosition(position);
            endTrigger->m_positionX = physXDouble;
            editor->m_levelLength = std::max(editor->m_levelLength, physX + 30.f);
            Mod::get()->setSavedValue<std::string>("editor-end-seconds", raw);
            saveFarEndData(editor->m_level, xBig, parsedSecondsBig);
            if (parsedSecondsBig.compareAbs(BigNum::fromDouble(2'147'483'647.0)) > 0) {
                if (auto scene = cocos2d::CCDirector::sharedDirector()->getRunningScene()) {
                    patchOverflowLengthLabels(scene, parsedSecondsBig);
                }
            }
            BigNum const hoursBig = BigNum::div(parsedSecondsBig, BigNum::fromDouble(3600.0));
            setStatus(fmt::format("End Trigger: X={} (~{} {})", xBig.toDisplayString(), hoursBig.toDisplayString(), id ? "jam di 1x" : "hours at 1x"));
            return;
        }

        // 1 Click Counter, 2 Pickup Stacking, 3 Collision Stacking, 4 Incrementing Counter
        if (m_selectedBuilder > 4) {
            setStatus(id ? "Belum ada auto build untuk mekanisme ini; ikuti tab Guide." : "No auto build for this mechanism yet; follow the Guide tab.");
            return;
        }
        bool const collisionMode = m_selectedBuilder == 3;
        if (m_selectedBuilder == 1 || m_selectedBuilder == 4) layers = 1;

        // GD: group dan item maksimal 9999
        int const seed = resolveSymbolID(m_buildNameValue, 0x55667788u);
        auto group = [seed](int offset) { return (seed + offset) % 9999 + 1; };
        int const clickGroup = group(0);
        int const wallGroup = group(1);

        std::vector<GameObject*> made;
        bool failed = false;
        auto add = [&](int key, float x, float y) -> EffectGameObject* {
            auto object = editor->createObject(key, {x, y}, false);
            if (object) made.push_back(object);
            auto effect = typeinfo_cast<EffectGameObject*>(object);
            if (!effect) failed = true;
            return effect;
        };
        // trigger yang dijalankan oleh group, boleh berkali-kali
        auto spawned = [&](EffectGameObject* t, int inGroup) {
            t->m_isSpawnTriggered = true;
            t->m_isMultiTriggered = true;
            editor->addObjectToGroup(t, inGroup);
        };

        // tembok penahan
        for (int k = 0; k < 10; ++k) {
            auto block = editor->createObject(1, {1215.f, 15.f + k * 30.f}, false);
            if (!block) { failed = true; break; }
            made.push_back(block);
            editor->addObjectToGroup(block, wallGroup);
        }
        // klik pemain -> spawn clickGroup
        if (auto touch = add(1595, 105.f, 315.f)) {
            touch->m_targetGroupID = clickGroup;
            touch->m_touchToggleMode = TouchTriggerType::ToggleOn;
        }

        for (int i = 0; i < layers && !failed; ++i) {
            int const carryGroup = group(2 + i);
            bool const last = i == layers - 1;
            float const x = 135.f + i * 30.f;

            if (!collisionMode) {
                int const item = (seed + i) % 9999 + 1;
                auto pickup = [&](int itemID, int amount, int inGroup, float py) {
                    auto t = typeinfo_cast<CountTriggerGameObject*>(add(1817, x, py));
                    if (!t) { failed = true; return; }
                    t->m_itemID = itemID;
                    t->m_pickupCount = amount;
                    spawned(t, inGroup);
                };
                if (i == 0) pickup(item, 1, clickGroup, 345.f);
                auto count = typeinfo_cast<CountTriggerGameObject*>(add(1611, x, 375.f));
                if (!count) { failed = true; break; }
                count->m_itemID = item;
                count->m_pickupCount = target;
                count->m_targetGroupID = carryGroup;
                count->m_activateGroup = true;
                count->m_multiActivate = true;
                pickup(item, -target, carryGroup, 405.f);  // reset layer ini
                if (!last) pickup((seed + i + 1) % 9999 + 1, 1, carryGroup, 435.f);
            } else {
                int const movingGroup = group(5000 + i);
                int const blockA = (seed + i * 2) % 9999 + 1;
                int const blockB = (seed + i * 2 + 1) % 9999 + 1;
                float const y = 1215.f + i * 60.f;
                auto moving = add(1816, 1215.f, y);
                auto fixed = add(1816, 1215.f + 30.f * target + 15.f, y);
                auto collision = add(1815, x, 345.f);
                if (!moving || !fixed || !collision) break;
                moving->m_itemID = blockA;
                moving->m_isDynamicBlock = true;
                editor->addObjectToGroup(moving, movingGroup);
                fixed->m_itemID = blockB;
                collision->m_itemID = blockA;
                collision->m_itemID2 = blockB;
                collision->m_targetGroupID = carryGroup;
                collision->m_activateGroup = true;

                auto move = [&](int movedGroup, float dx, int inGroup, float py) {
                    auto t = add(901, x, py);
                    if (!t) return;
                    t->m_targetGroupID = movedGroup;
                    t->m_moveOffset = cocos2d::CCPoint(dx, 0.f);
                    t->m_duration = 0.f;
                    spawned(t, inGroup);
                };
                if (i == 0) move(movingGroup, 30.f, clickGroup, 375.f);
                move(movingGroup, -30.f * target, carryGroup, 405.f);
                if (!last) move(group(5000 + i + 1), 30.f, carryGroup, 435.f);
            }

            if (last) {
                if (auto off = add(1049, x, 465.f)) {
                    off->m_targetGroupID = wallGroup;
                    off->m_activateGroup = false;
                    spawned(off, carryGroup);
                }
            }
        }

        if (failed) {
            for (auto it = made.rbegin(); it != made.rend(); ++it) editor->removeObject(*it, false);
            setStatus(id ? "Gagal membuat objek; hasil parsial dihapus." : "Object creation failed; partial objects were removed.");
            return;
        }
        Mod::get()->setSavedValue<std::string>("editor-end-seconds", raw);
        setStatus(fmt::format("{} {} {}", id ? "Dibuat" : "Created", made.size(), id ? "objek. Tes di Practice dulu." : "objects. Test in Practice first."));
    }

    // Counter desimal: nilai awal 10^n - T, +1 tiap detik, carry terakhir = selesai.
    // Hanya trigger bawaan GD, jadi jalan tanpa mod. Level harus mode Platformer.
    void buildVanillaTimer(LevelEditorLayer* editor, BigNum const& secondsBig, std::string const& raw, int base) {
        bool const id = useIndonesian();
        double const value = secondsBig.tier == 0 ? std::round(secondsBig.toDouble()) : 0.0;
        // di atas 1e12: tiap counter menghitung sampai 1e9, maksimal 32 counter (~100 objek, 10^288 detik)
        constexpr int kMaxDigits = 33;
        int topPreload = 0;
        double shownLog10 = 0.0;
        bool const huge = secondsBig.tier > 0 || secondsBig.exp10 >= 12;
        if (secondsBig.sign <= 0 || (!huge && !(value >= 1.0))) {
            setStatus(id ? "Timer: isi minimal 1 detik." : "Timer: enter at least 1 second.");
            return;
        }
        int digits = 1;
        int64_t start = 0;
        if (huge) {
            double const log10Seconds = secondsBig.tier == 0
                ? static_cast<double>(secondsBig.exp10) + std::log10(secondsBig.mantissa)
                : (secondsBig.tier == 1 ? secondsBig.tierVal : static_cast<double>(kMaxDigits) * 10.0);
            base = 1'000'000'000;
            shownLog10 = std::min(log10Seconds, 9.0 * kMaxDigits);
            digits = static_cast<int>(std::ceil(shownLog10 / 9.0 - 1e-9));
            double const top = std::round(std::pow(10.0, shownLog10 - 9.0 * (digits - 1)));
            topPreload = base - static_cast<int>(std::min(top, static_cast<double>(base)));
        } else {
            int64_t const whole = static_cast<int64_t>(value);
            int64_t capacity = base;
            while (capacity < whole) { capacity *= base; ++digits; }
            start = capacity - whole;
        }

        int const seed = resolveSymbolID(m_buildNameValue, 0x55667788u);
        auto group = [seed](int offset) { return (seed + offset) % 9999 + 1; };
        auto item = [seed](int offset) { return (seed + offset) % 9999 + 1; };
        int const tickGroup = group(0);
        int const initGroup = group(1);
        int const endGroup = group(2 + digits);

        int cageGroup = 0;
        parsePositiveInt(m_buildCageValue, cageGroup);
        if (cageGroup > 9999) {
            setStatus(id ? "Grup cage maksimal 9999." : "Cage group max is 9999.");
            return;
        }
        for (int i = 0; cageGroup && i <= 2 + digits; ++i) {
            if (group(i) == cageGroup) {
                setStatus(id ? "Grup cage bentrok dengan grup timer; pilih angka lain." : "Cage group collides with a timer group; pick another.");
                return;
            }
        }

        // mode normal: cage = dua Gameplay Rotation Trigger milik pembuat (setting arah dipertahankan)
        bool const normal = !editor->m_levelSettings->m_platformerMode;
        std::vector<EffectGameObject*> arrows;
        if (normal && cageGroup) {
            for (auto object : CCArrayExt<GameObject*>(editor->m_objects)) {
                if (object->m_objectID == 2900) arrows.push_back(static_cast<EffectGameObject*>(object));
            }
            if (arrows.size() != 2) {
                setStatus(id ? "Mode normal: taruh tepat 2 Rotation Trigger (kanan di depan, kiri di belakang)."
                             : "Normal mode: place exactly 2 Rotation Triggers (right one first, left one after).");
                return;
            }
            std::sort(arrows.begin(), arrows.end(), [](auto a, auto b) { return a->getPositionX() < b->getPositionX(); });
        }

        std::vector<GameObject*> made;
        bool failed = false;
        auto add = [&](int key, float x, float y) -> EffectGameObject* {
            auto object = editor->createObject(key, {x, y}, false);
            if (object) made.push_back(object);
            auto effect = typeinfo_cast<EffectGameObject*>(object);
            if (!effect) failed = true;
            return effect;
        };
        auto spawned = [&](EffectGameObject* t, int inGroup) {
            t->m_isSpawnTriggered = true;
            t->m_isMultiTriggered = true;
            editor->addObjectToGroup(t, inGroup);
        };
        auto pickup = [&](int itemID, int amount, int inGroup, float x, float y) {
            auto t = typeinfo_cast<CountTriggerGameObject*>(add(1817, x, y));
            if (!t) { failed = true; return; }
            t->m_itemID = itemID;
            t->m_pickupCount = amount;
            spawned(t, inGroup);
        };
        auto spawn = [&](int targetGroup, float delay, float x, float y) -> EffectGameObject* {
            auto t = typeinfo_cast<SpawnTriggerGameObject*>(add(1268, x, y));
            if (!t) { failed = true; return nullptr; }
            t->m_targetGroupID = targetGroup;
            t->m_spawnDelay = delay;
            return t;
        };

        // jalan sekali di awal level
        spawn(initGroup, 0.f, 0.f, 345.f);
        spawn(tickGroup, 1.f, 0.f, 375.f);
        // loop 1 detik
        pickup(item(0), 1, tickGroup, 60.f, 405.f);
        if (auto loop = spawn(tickGroup, 1.f, 60.f, 435.f)) spawned(loop, tickGroup);

        for (int i = 0; i < digits && !failed; ++i) {
            float const x = 120.f + i * 30.f;
            int const carryGroup = i == digits - 1 ? endGroup : group(2 + i);
            auto count = typeinfo_cast<CountTriggerGameObject*>(add(1611, x, 465.f));
            if (!count) { failed = true; break; }
            count->m_itemID = item(i);
            count->m_pickupCount = base;
            count->m_targetGroupID = carryGroup;
            count->m_activateGroup = true;
            count->m_multiActivate = true;
            spawned(count, initGroup);
            int const digit = (huge && i == digits - 1) ? topPreload : static_cast<int>(start % base);
            start /= base;
            if (digit) pickup(item(i), digit, initGroup, x, 495.f);
            if (i < digits - 1) {
                pickup(item(i), -base, carryGroup, x, 525.f);
                pickup(item(i + 1), 1, carryGroup, x, 555.f);
            }
        }
        if (!failed) {
            if (!cageGroup || normal) {
                if (auto end = add(3600, 600.f, 105.f)) spawned(end, endGroup);
            } else {
                // dinding kiri, kanan, dan atap di sekitar titik start platformer
                auto wall = [&](float wx, float wy) {
                    auto block = editor->createObject(1, {wx, wy}, false);
                    if (!block) { failed = true; return; }
                    made.push_back(block);
                    editor->addObjectToGroup(block, cageGroup);
                };
                for (int k = 0; k < 4; ++k) {
                    wall(-45.f, 15.f + k * 30.f);
                    wall(75.f, 15.f + k * 30.f);
                }
                for (int k = 0; k < 3; ++k) wall(-15.f + k * 30.f, 105.f);
                if (auto open = add(1049, 600.f, 135.f)) {
                    open->m_targetGroupID = cageGroup;
                    open->m_activateGroup = false;
                    spawned(open, endGroup);
                }
                // End Trigger posisi: aktif saat pemain keluar cage dan melewatinya
                add(3600, 300.f, 105.f);
            }
        }

        if (failed) {
            for (auto it = made.rbegin(); it != made.rend(); ++it) editor->removeObject(*it, false);
            setStatus(id ? "Gagal membuat timer; hasil parsial dihapus." : "Timer creation failed; partial objects removed.");
            return;
        }
        for (size_t i = 0; i < arrows.size(); ++i) {
            auto arrow = arrows[i];
            arrow->m_isMultiTriggered = true;
            CCPoint const target{i == 0 ? 150.f : 750.f, 105.f};
            editor->m_editorUI->moveObject(arrow, target - arrow->getPosition());
        }
        Mod::get()->setSavedValue<std::string>("editor-end-seconds", raw);
        std::string const total = huge
            ? fmt::format("10^{:.6g}", shownLog10)
            : fmt::format("{}", static_cast<int64_t>(value));
        setStatus(fmt::format("Timer {}s: {} {}", total, made.size(),
            normal ? (id ? "objek (mode normal)." : "objects (normal mode).") : (id ? "objek (platformer)." : "objects (platformer).")));
    }

    void onClose(CCObject*) { this->removeFromParentAndCleanup(true); }

    void onExit() override {
        unregisterCustomMenuTree(this);
        Popup::onExit();
    }

    static EditorPopup* create() {
        auto popup = new EditorPopup();
        if (popup->init()) {
            popup->autorelease();
            return popup;
        }
        delete popup;
        return nullptr;
    }
};

static void openEditorPopup() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene) return;
    if (scene->getChildByID("mechanism-editor-popup"_spr)) return;
    auto popup = EditorPopup::create();
    if (!popup) return;
    popup->setID("mechanism-editor-popup"_spr);
    popup->show();
}

static void toggleMenu() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene) return;
    if (auto old = scene->getChildByID("fx-popup"_spr)) {
        static_cast<FxPopup*>(old)->closeMenu();
        return;
    }
    loadTheme();
    auto popup = FxPopup::create();
    popup->setID("fx-popup"_spr);
    popup->show();
    popup->beginCustomOpen();
}

// tombol pembuka: gaya tombol bulat Geometry Dash agar serasi dengan ikon kiri/kanan
static void addUtilsButton(CCNode* layer, char const* menuId, CCObject* target, SEL_MenuHandler handler) {
    // samakan ukuran dengan tombol lain di menu yang sama (median)
    float size = 32.f;
    if (auto menu = layer->getChildByID(menuId)) {
        std::vector<float> sizes;
        if (auto children = menu->getChildren()) {
            for (unsigned int i = 0; i < children->count(); ++i) {
                auto child = static_cast<CCNode*>(children->objectAtIndex(i));
                if (!child->isVisible()) continue;
                auto const s = child->getScaledContentSize();
                if (s.width > 0.f && s.height > 0.f) sizes.push_back(std::max(s.width, s.height));
            }
        }
        if (!sizes.empty()) {
            std::sort(sizes.begin(), sizes.end());
            size = std::clamp(sizes[sizes.size() / 2], 24.f, 50.f);
        }
    }

    // alas bulat bawaan GD, supaya ikut warna texture pack
    auto face = CCNode::create();
    face->setContentSize({size, size});
    auto base = CCSprite::createWithSpriteFrameName("GJ_plainBtn_001.png");
    if (base) {
        auto const s = base->getContentSize();
        base->setScale(size / std::max(s.width, s.height));
        uiPut(face, base, size / 2.f, size / 2.f);
    } else {
        uiPut(face, uiRound(size, size, {94, 234, 212}), 0.f, 0.f);
    }
    if (auto logo = CCSprite::create("utils-logo.png"_spr)) {
        auto const s = logo->getContentSize();
        if (s.width > 0.f) {
            logo->setScale(size * .62f / std::max(s.width, s.height));
            uiPut(face, logo, size / 2.f, size / 2.f, 1);
        }
    }

    auto item = CCMenuItemSpriteExtra::create(face, target, handler);
    item->setID("utils-button"_spr);

    if (auto menu = typeinfo_cast<CCMenu*>(layer->getChildByID(menuId))) {
        menu->addChild(item);
        if (menu->getLayout()) {
            menu->updateLayout();
        } else {
            float minY = 99999.f;
            float avgX = 0.f;
            int count = 0;
            if (auto children = menu->getChildren()) {
                for (unsigned int i = 0; i < children->count(); ++i) {
                    auto child = typeinfo_cast<CCNode*>(children->objectAtIndex(i));
                    if (!child || child == item) continue;
                    minY = std::min(minY, child->getPositionY());
                    avgX += child->getPositionX();
                    ++count;
                }
            }
            if (count > 0) {
                item->setPosition({avgX / count, minY - 38.f});
            }
        }
        return;
    }

    // tanpa Node IDs: cari deretan tombol kanan yang ada agar tidak pernah bertabrakan
    auto const screen = CCDirector::get()->getWinSize();
    float colX = screen.width - 28.f;
    float minY = screen.height;
    bool foundRightCol = false;
    if (auto children = layer->getChildren()) {
        for (unsigned int i = 0; i < children->count(); ++i) {
            auto existingMenu = typeinfo_cast<CCMenu*>(children->objectAtIndex(i));
            if (!existingMenu || !existingMenu->isVisible()) continue;
            auto items = existingMenu->getChildren();
            if (!items) continue;
            for (unsigned int j = 0; j < items->count(); ++j) {
                auto btn = typeinfo_cast<CCNode*>(items->objectAtIndex(j));
                if (!btn || !btn->isVisible()) continue;
                auto const worldPos = existingMenu->convertToWorldSpace(btn->getPosition());
                if (worldPos.x >= screen.width * 0.78f) {
                    foundRightCol = true;
                    colX = worldPos.x;
                    minY = std::min(minY, worldPos.y);
                }
            }
        }
    }

    CCPoint pos = {screen.width - 28.f, screen.height / 2.f - 70.f};
    if (foundRightCol) {
        pos = (minY - 38.f >= 26.f)
            ? CCPoint{colX, minY - 38.f}
            : CCPoint{colX - 38.f, screen.height - 28.f};
    }
    auto menu = CCMenu::createWithItem(item);
    menu->setPosition(pos);
    layer->addChild(menu, 100);
}

static void hideGameFlashNode() {
    if (auto gameLayer = GJBaseGameLayer::get()) {
        if (gameLayer->m_flashNode) {
            gameLayer->m_flashNode->setVisible(false);
        }
    }
}

static void restoreGameFlashNode() {
    if (off("flash")) return;
    if (auto gameLayer = GJBaseGameLayer::get()) {
        if (gameLayer->m_flashNode) {
            gameLayer->m_flashNode->setVisible(true);
        }
    }
}

static bool playerFrameOff(PlayerObject* player) {
    bool modeOff = player->m_isShip ? off("player-ship-frame") :
        player->m_isBird ? off("player-ufo-frame") : player->m_isBall ? off("player-ball-frame") :
        player->m_isDart ? off("player-wave-frame") : player->m_isRobot ? off("player-robot-frame") :
        player->m_isSpider ? off("player-spider-frame") : player->m_isSwing ? off("player-swing-frame") :
        off("player-cube-frame");
    return playerAllVisualsOff() || modeOff || playerTargetOptionOff(player, "p1-frame", "p2-frame");
}

static PlayerObject* playerForSprite(cocos2d::CCNode* node) {
    if (!plausibleNodePointer(node)) return nullptr;
    return typeinfo_cast<PlayerObject*>(node);
}

static bool isLevelObjectSprite(cocos2d::CCNode* node) {
    if (!plausibleNodePointer(node) || typeinfo_cast<PlayerObject*>(node)) return false;
    return typeinfo_cast<GameObject*>(node) != nullptr;
}

static bool playerRotationOff(PlayerObject* player) {
    bool modeOff = player->m_isShip ? off("player-ship-rotation") :
        player->m_isBird ? off("player-ufo-rotation") : player->m_isBall ? off("player-ball-rotation") :
        player->m_isDart ? off("player-wave-rotation") : player->m_isRobot ? off("player-robot-rotation") :
        player->m_isSpider ? off("player-spider-rotation") : player->m_isSwing ? off("player-swing-rotation") :
        off("player-cube-rotation");
    return playerAllVisualsOff() || modeOff || playerTargetOptionOff(player, "p1-rotation", "p2-rotation");
}

// F (PC) membuka panel di layar mana saja
$on_mod(Loaded) {
    loadTheme();
    listenForKeybindSettingPresses("open-menu", [](Keybind const&, bool down, bool repeat, double) {
        if (down && !repeat) toggleMenu();
    });
}


// Keep the stock pause menu and clear an active full-screen flash while paused.
class $modify(FxMenuLayer, MenuLayer) {
    static void onModify(auto& self) {
        (void)self.setHookPriorityAfterPost("MenuLayer::init", "geode.node-ids");
    }

    bool init() {
        if (!MenuLayer::init()) return false;
        addUtilsButton(this, "bottom-menu", this, menu_selector(FxMenuLayer::onUtils));
        return true;
    }
    void onUtils(CCObject*) { toggleMenu(); }
};

class $modify(FxPauseLayer, PauseLayer) {
    static void onModify(auto& self) {
        (void)self.setHookPriorityAfterPost("PauseLayer::customSetup", "geode.node-ids");
    }

    void customSetup() {
        PauseLayer::customSetup();
        hideGameFlashNode();
        addUtilsButton(this, "right-button-menu", this, menu_selector(FxPauseLayer::onUtils));
    }
    void onUtils(CCObject*) { toggleMenu(); }
    void onResume(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onResume(sender);
    }
    void onPracticeMode(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onPracticeMode(sender);
    }
    void onNormalMode(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onNormalMode(sender);
    }
    void onTryEdit(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onTryEdit(sender);
    }
    void tryQuit(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::tryQuit(sender);
    }
    void onQuit(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onQuit(sender);
    }
    void onRestart(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onRestart(sender);
    }
    void onRestartFull(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onRestartFull(sender);
    }
};

class $modify(CCParticleSystemQuad) {
    void draw() {
        bool playerOwned = false;
        bool const specificPlayerOff = playerParticleOff(this, &playerOwned);
        if (!off("particle") && !(off("world-particles") && !playerOwned) && !specificPlayerOff) {
            CCParticleSystemQuad::draw();
        }
    }
};

class $modify(CCMotionStreak) {
    void draw() {
        bool playerOwned = false;
        bool specificTrailOff = false;
        if (auto layer = GJBaseGameLayer::get()) {
            PlayerObject* players[] = {layer->m_player1, layer->m_player2};
            for (auto player : players) {
                if (!player) continue;
                if (this == player->m_regularTrail) {
                    playerOwned = true;
                    specificTrailOff = playerAllVisualsOff() ||
                        playerTargetOptionOff(player, "p1-trails", "p2-trails") ||
                        playerTargetOptionOff(player, "p1-streak", "p2-streak") ||
                        playerModeEffectsOff(player) || off("player-regular-streak") ||
                        (player->m_isDart && off("player-wave-trail"));
                    break;
                }
                if (this == player->m_shipStreak) {
                    playerOwned = true;
                    specificTrailOff = playerAllVisualsOff() ||
                        playerTargetOptionOff(player, "p1-trails", "p2-trails") ||
                        playerTargetOptionOff(player, "p1-streak", "p2-streak") ||
                        playerModeEffectsOff(player) || off("player-ship-streak");
                    break;
                }
            }
        }
        if (!off("trail") && !(off("world-trails") && !playerOwned) &&
            !(playerOwned && (playerAllVisualsOff() || off("player-streak") || specificTrailOff))) {
            CCMotionStreak::draw();
        }
    }
};

class $modify(HardStreak) {
    void updateStroke(float dt) {
        bool modeOff = false;
        if (auto layer = GJBaseGameLayer::get()) {
            PlayerObject* players[] = {layer->m_player1, layer->m_player2};
            for (auto player : players) {
                if (player && player->m_waveTrail == this && playerModeEffectsOff(player)) {
                    modeOff = true;
                    break;
                }
            }
        }
        bool targetTrailOff = false;
        if (auto layer = GJBaseGameLayer::get()) {
            if (layer->m_player1 && layer->m_player1->m_waveTrail == this) {
                targetTrailOff = playerTargetOptionOff(layer->m_player1, "p1-trails", "p2-trails") ||
                    playerTargetOptionOff(layer->m_player1, "p1-streak", "p2-streak");
            } else if (layer->m_player2 && layer->m_player2->m_waveTrail == this) {
                targetTrailOff = playerTargetOptionOff(layer->m_player2, "p1-trails", "p2-trails") ||
                    playerTargetOptionOff(layer->m_player2, "p1-streak", "p2-streak");
            }
        }
        if (off("wave") || off("player-wave-trail") || modeOff || playerAllVisualsOff() || targetTrailOff) {
            this->setVisible(false);
            return;
        }
        this->setVisible(true);
        HardStreak::updateStroke(dt);
    }
};

class $modify(CCCircleWave) {
    void draw() {
        if (!off("circle") && !off("portal")) CCCircleWave::draw();
    }
};

class $modify(CCLightning) {
    void draw() { if (!off("flash")) CCLightning::draw(); }
};

class $modify(CCLightFlash) {
    void playEffect(cocos2d::CCPoint position, cocos2d::ccColor3B color,
                    float startWidth, float startWidthVariation,
                    float endWidth, float endWidthVariation,
                    float endHeight, float stripDuration,
                    float stripDurationVariance, float stripInterval,
                    float stripStartDelay, float stripStartDelayVariation,
                    float stripRotation, float stripRotationVariation,
                    float stripOpacity, float stripOpacityVariation,
                    int stripCount, bool circleRotation, bool showScreenFlash,
                    float delay) {
        if (!off("light-flash")) {
            CCLightFlash::playEffect(position, color, startWidth, startWidthVariation,
                endWidth, endWidthVariation, endHeight, stripDuration,
                stripDurationVariance, stripInterval, stripStartDelay,
                stripStartDelayVariation, stripRotation, stripRotationVariation,
                stripOpacity, stripOpacityVariation, stripCount, circleRotation,
                showScreenFlash, delay);
        }
    }
};

class $modify(FxAudioEngine, FMODAudioEngine) {
    struct Fields {
        bool effectsMuted = false;
        bool musicMuted = false;
    };

    void update(float dt) {
        bool const muteEffects = off("audio-sfx");
        bool const muteMusic = off("audio-music");
        if (muteEffects && !m_fields->effectsMuted) this->stopAllEffects();
        if (muteMusic && !m_fields->musicMuted) this->stopAllMusic(true);
        m_fields->effectsMuted = muteEffects;
        m_fields->musicMuted = muteMusic;
        FMODAudioEngine::update(dt);
    }

    int playEffect(std::string path) {
        if (off("audio-sfx")) return -1;
        return FMODAudioEngine::playEffect(path);
    }

    int playEffect(std::string path, float speed, float unknown, float volume) {
        if (off("audio-sfx")) return -1;
        return FMODAudioEngine::playEffect(path, speed, unknown, volume);
    }

#ifndef GEODE_IS_IOS
    int queuePlayEffect(std::string audioFilename, float speed, float unknown, float volume,
                        float pitch, bool fastFourierTransform, bool reverb, int start, int end,
                        int fadeIn, int fadeOut, bool loop, int effectID, bool replaceExisting,
                        int uniqueID, float minInterval, int group) {
        if (off("audio-sfx")) return -1;
        return FMODAudioEngine::queuePlayEffect(audioFilename, speed, unknown, volume,
            pitch, fastFourierTransform, reverb, start, end, fadeIn, fadeOut, loop,
            effectID, replaceExisting, uniqueID, minInterval, group);
    }
#endif

    void playMusic(std::string path, bool shouldLoop, float fadeInTime, int channel) {
        if (!off("audio-music")) FMODAudioEngine::playMusic(path, shouldLoop, fadeInTime, channel);
    }

    void loadAndPlayMusic(std::string path, unsigned int time, int musicID) {
        if (!off("audio-music")) FMODAudioEngine::loadAndPlayMusic(path, time, musicID);
    }

#ifndef GEODE_IS_IOS
    void startMusic(int start, int end, int fadeIn, int fadeOut, bool loop,
                    int musicID, bool noResume, bool dontReset) {
        if (!off("audio-music")) {
            FMODAudioEngine::startMusic(start, end, fadeIn, fadeOut, loop,
                musicID, noResume, dontReset);
        }
    }
#endif

#ifndef GEODE_IS_IOS
    void activateQueuedMusic(int channel) {
        if (!off("audio-music")) FMODAudioEngine::activateQueuedMusic(channel);
    }
#endif

    void queueStartMusic(std::string audioFilename, float pitch, float unknown, float volume,
                         bool loop, int start, int end, int fadeIn, int fadeOut, int musicID,
                         bool p10, int channelID, bool noPrepare, bool dontReset) {
        if (!off("audio-music")) {
            FMODAudioEngine::queueStartMusic(audioFilename, pitch, unknown, volume, loop,
                start, end, fadeIn, fadeOut, musicID, p10, channelID, noPrepare, dontReset);
        }
    }

    void resumeAllMusic() {
        if (!off("audio-music")) FMODAudioEngine::resumeAllMusic();
    }

};

class $modify(CCNode) {
    void setVisible(bool visible) override {
        bool frozenVisibility = visible;
        if (frozenBackgroundVisibility(this, frozenVisibility)) {
            CCNode::setVisible(frozenVisibility);
            return;
        }
        if (off("object-visibility") && isLevelObjectSprite(this)) return;
        CCNode::setVisible(visible);
    }

    void setRotation(float rotation) override {
        float frozenRotation = rotation;
        if (frozenBackgroundRotation(this, frozenRotation)) {
            CCNode::setRotation(frozenRotation);
            return;
        }
        CCNode::setRotation(rotation);
    }

    void setPosition(cocos2d::CCPoint const& position) override {
        cocos2d::CCPoint frozen;
        if (frozenObjectPosition(this, frozen)) {
            CCNode::setPosition(frozen);
            return;
        }
        if (frozenBackgroundPosition(this, frozen)) {
            CCNode::setPosition(frozen);
            return;
        }
        CCNode::setPosition(position);
    }

    void setPosition(float x, float y) override {
        cocos2d::CCPoint frozen;
        if (frozenObjectPosition(this, frozen)) {
            CCNode::setPosition(frozen);
            return;
        }
        if (frozenBackgroundPosition(this, frozen)) {
            CCNode::setPosition(frozen);
            return;
        }
        CCNode::setPosition(x, y);
    }
};


class $modify(GJBaseGameLayer) {
    void update(float dt) {
        if (!gdPhysicsAllowed()) {
            GJBaseGameLayer::update(dt);
            return;
        }
        double const stepScale = Mod::get()->getSavedValue<double>("gd-physics-step", 1.0);
        double const scaledDt = static_cast<double>(dt) * stepScale;
        if (!std::isfinite(stepScale) || stepScale < 0.0 || !std::isfinite(scaledDt)) {
            GJBaseGameLayer::update(dt);
            return;
        }
        double const maxFloat = static_cast<double>(std::numeric_limits<float>::max());
        float const stepDt = static_cast<float>(std::clamp(scaledDt, 0.0, maxFloat));
        GJBaseGameLayer::update(stepDt);
    }

    void toggleFlipped(bool flip, bool noEffects) {
        GJBaseGameLayer::toggleFlipped(flip, noEffects || off("mirror-transition"));
    }

    void updateAudioVisualizer() {
        if (!off("audio-visualizer")) GJBaseGameLayer::updateAudioVisualizer();
    }

    void shakeCamera(float a, float b, float c) {
        if (!off("shake")) GJBaseGameLayer::shakeCamera(a, b, c);
    }

    // Stop shader commands before they reach ShaderLayer. Keeping the normal
    // ShaderLayer::visit path avoids the blank/white pause screen.
    void triggerShaderCommand(ShaderGameObject* object) {
        if (off("shader")) return;
        GJBaseGameLayer::triggerShaderCommand(object);
    }

    void lightningFlash(cocos2d::CCPoint from, cocos2d::CCPoint to,
                        cocos2d::ccColor3B color, float lineWidth,
                        float duration, int displacement, bool flash,
                        float opacity) {
        if (off("flash")) return;
        if (m_flashNode) m_flashNode->setVisible(true);
        GJBaseGameLayer::lightningFlash(from, to, color, lineWidth, duration,
                                        displacement, flash, opacity);
    }

    void updateColor(cocos2d::ccColor3B& color, float fadeTime, int colorID,
                     bool blending, float opacity, cocos2d::ccHSVValue& copyHSV,
                     int colorIDToCopy, bool copyOpacity,
                     EffectGameObject* callerObject, int unk1, int unk2) {
        if (!off("color")) {
            GJBaseGameLayer::updateColor(color, fadeTime, colorID, blending,
                opacity, copyHSV, colorIDToCopy, copyOpacity, callerObject,
                unk1, unk2);
        }
    }

#ifndef GEODE_IS_IOS
    void drawHitboxTrail(std::vector<PlayerTrailState>& trail, int offset,
                         cocos2d::CCRect const& cullRect, float borderWidth) {
        if (!off("trail") && !off("hitbox-trail")) {
            GJBaseGameLayer::drawHitboxTrail(trail, offset, cullRect, borderWidth);
        }
    }
#endif

    cocos2d::CCParticleSystemQuad* spawnParticle(
        char const* plist, int zOrder, cocos2d::tCCPositionType positionType,
        cocos2d::CCPoint position
    ) {
        return GJBaseGameLayer::spawnParticle(plist, zOrder, positionType, position);
    }

    void spawnParticleTrigger(
        int particleID, cocos2d::CCPoint position, float rotation, float scale
    ) {
        if (off("particle")) return;
        static char const* const particleKeys[] = {
            "particle-trigger-1", "particle-trigger-2", "particle-trigger-3", "particle-trigger-4",
            "particle-trigger-5", "particle-trigger-6", "particle-trigger-7", "particle-trigger-8",
            "particle-trigger-9", "particle-trigger-10", "particle-trigger-11", "particle-trigger-12",
            "particle-trigger-13", "particle-trigger-14", "particle-trigger-15", "particle-trigger-16",
            "particle-trigger-17", "particle-trigger-18", "particle-trigger-19", "particle-trigger-20"
        };
        if (particleID >= 1 && particleID <= static_cast<int>(std::size(particleKeys)) &&
            off(particleKeys[particleID - 1])) return;
        GJBaseGameLayer::spawnParticleTrigger(particleID, position, rotation, scale);
    }

    void processAreaEffects(std::vector<EnterEffectInstance>* effects,
                            GJAreaActionType type, float dt, bool visibleFrame) {
        bool const block =
            (type == GJAreaActionType::Move && off("area-move")) ||
            (type == GJAreaActionType::Rotate && off("area-rotate")) ||
            (type == GJAreaActionType::Scale && off("area-scale")) ||
            (type == GJAreaActionType::Fade && off("area-fade")) ||
            (type == GJAreaActionType::Tint && off("area-tint"));
        if (!block) GJBaseGameLayer::processAreaEffects(effects, type, dt, visibleFrame);
    }

    void playKeyframeAnimation(KeyframeAnimTriggerObject* object,
                               std::vector<int> const& remapKeys) {
        if (!off("keyframe")) GJBaseGameLayer::playKeyframeAnimation(object, remapKeys);
    }

    void processFollowActions() {
        if (!off("follow-trigger") && !off("object-follow-trigger")) {
            GJBaseGameLayer::processFollowActions();
        }
    }

    void processPlayerFollowActions(float dt) {
        if (!off("follow-trigger") && !off("player-follow-trigger")) {
            GJBaseGameLayer::processPlayerFollowActions(dt);
        }
    }

    void processAdvancedFollowActions(float dt) {
        if (!off("advanced-follow")) GJBaseGameLayer::processAdvancedFollowActions(dt);
    }

    void triggerGradientCommand(GradientTriggerObject* object) {
        if (!off("gradient-trigger")) GJBaseGameLayer::triggerGradientCommand(object);
    }

    void updateTimeWarp(float timeWarp) {
        if (!off("timewarp")) GJBaseGameLayer::updateTimeWarp(timeWarp);
    }

    void animateInDualGroundNew(GameObject* object, float height,
                                bool instant, float duration) {
        if (off("ground-transition")) {
            GJBaseGameLayer::animateInDualGroundNew(object, height, true, 0.f);
            return;
        }
        GJBaseGameLayer::animateInDualGroundNew(object, height, instant, duration);
    }

    void playExitDualEffect(PlayerObject* player) {
        if (!off("portal")) GJBaseGameLayer::playExitDualEffect(player);
    }

    void activateSFXTrigger(SFXTriggerGameObject* object) {
        if (!off("triggers") && !off("audio-triggers") && !off("trigger-sfx-activate")) {
            GJBaseGameLayer::activateSFXTrigger(object);
        }
    }

    void activateSFXEditTrigger(SFXTriggerGameObject* object) {
        if (!off("triggers") && !off("audio-triggers") && !off("trigger-sfx-edit")) {
            GJBaseGameLayer::activateSFXEditTrigger(object);
        }
    }

    void activateSongTrigger(SongTriggerGameObject* object) {
        if (!off("triggers") && !off("audio-triggers") && !off("trigger-song-activate")) {
            GJBaseGameLayer::activateSongTrigger(object);
        }
    }

    void activateSongEditTrigger(SongTriggerGameObject* object) {
        if (!off("triggers") && !off("audio-triggers") && !off("trigger-song-edit")) {
            GJBaseGameLayer::activateSongEditTrigger(object);
        }
    }

    void activateEventTrigger(EventLinkTrigger* object,
                              std::vector<int> const& remapKeys) {
        if (!off("triggers") && !off("trigger-event")) {
            GJBaseGameLayer::activateEventTrigger(object, remapKeys);
        }
    }

    void activateItemCompareTrigger(ItemTriggerGameObject* object,
                                    std::vector<int> const& remapKeys) {
        if (!off("triggers") && !off("trigger-item-compare")) {
            GJBaseGameLayer::activateItemCompareTrigger(object, remapKeys);
        }
    }

    void activateItemEditTrigger(ItemTriggerGameObject* object) {
        if (!off("triggers") && !off("trigger-item-edit")) {
            GJBaseGameLayer::activateItemEditTrigger(object);
        }
    }

    void activatePersistentItemTrigger(ItemTriggerGameObject* object) {
        if (!off("triggers") && !off("trigger-persistent-item")) {
            GJBaseGameLayer::activatePersistentItemTrigger(object);
        }
    }

    void activatePlayerControlTrigger(PlayerControlGameObject* object) {
        if (!off("triggers") && !off("trigger-player-control")) {
            GJBaseGameLayer::activatePlayerControlTrigger(object);
        }
    }

    void activateTimerTrigger(TimerTriggerGameObject* object,
                              std::vector<int> const& remapKeys) {
        if (!off("triggers") && !off("trigger-timer")) {
            GJBaseGameLayer::activateTimerTrigger(object, remapKeys);
        }
    }

    void processOptionsTrigger(GameOptionsTrigger* object) {
        if (!off("triggers") && !off("trigger-options")) {
            GJBaseGameLayer::processOptionsTrigger(object);
        }
    }

    void processActivatedAudioTriggers(float levelTime) {
        if (!off("triggers") && !off("audio-triggers") && !off("trigger-audio-active")) {
            GJBaseGameLayer::processActivatedAudioTriggers(levelTime);
        }
    }

    void processQueuedAudioTriggers() {
        if (!off("triggers") && !off("audio-triggers") && !off("trigger-audio-queue")) {
            GJBaseGameLayer::processQueuedAudioTriggers();
        }
    }

    void applyTimeWarp(float timeWarp) {
        if (!off("timewarp")) GJBaseGameLayer::applyTimeWarp(timeWarp);
    }

    void updateCameraOffsetX(float offsetX, float duration, int easingType,
                             float easingRate, int uniqueID, int controlID) {
        if (!off("camera-trigger") && !off("camera-offset-x")) GJBaseGameLayer::updateCameraOffsetX(
            offsetX, duration, easingType, easingRate, uniqueID, controlID);
    }

    void updateCameraOffsetY(float offsetY, float duration, int easingType,
                             float easingRate, int uniqueID, int controlID) {
        if (!off("camera-trigger") && !off("camera-offset-y")) GJBaseGameLayer::updateCameraOffsetY(
            offsetY, duration, easingType, easingRate, uniqueID, controlID);
    }

    void updateZoom(float zoom, float duration, int easing, float rate,
                    int uniqueID, int controlID) {
        if (!off("camera-trigger") && !off("camera-zoom")) GJBaseGameLayer::updateZoom(
            zoom, duration, easing, rate, uniqueID, controlID);
    }

    void updateCameraBGArt(cocos2d::CCPoint position, float zoom) {
        if (!off("camera-trigger") && !off("camera-bg-art")) {
            GJBaseGameLayer::updateCameraBGArt(position, zoom);
        }
    }

    void updateStaticCameraPos(cocos2d::CCPoint pos, bool staticX, bool staticY,
                               bool followOrSmoothEase, float time, int easingType,
                               float easingRate) {
        if (!off("camera-trigger") && !off("camera-static")) GJBaseGameLayer::updateStaticCameraPos(
            pos, staticX, staticY, followOrSmoothEase, time, easingType, easingRate);
    }

    void updateStaticCameraPosToGroup(int centerID, bool updateX, bool updateY,
                                      bool followObject, float followEase, float duration,
                                      int easingType, float easingRate,
                                      bool smoothVelocity, float velocityMod) {
        if (!off("camera-trigger") && !off("camera-group")) GJBaseGameLayer::updateStaticCameraPosToGroup(
            centerID, updateX, updateY, followObject, followEase, duration,
            easingType, easingRate, smoothVelocity, velocityMod);
    }

    void updateScreenRotation(float rotation, bool add, bool convert,
                              float duration, int easingType, float easingRate,
                              int uniqueID, int controlID) {
        if (!off("screen-rotation")) {
            GJBaseGameLayer::updateScreenRotation(rotation, add, convert, duration,
                easingType, easingRate, uniqueID, controlID);
        }
    }

    void exitStaticCamera(bool exitX, bool exitY, float time, int easingType,
                          float easingRate, bool smoothVelocity,
                          float smoothVelocityMod, bool exitInstant) {
        if (!off("camera-trigger") && !off("camera-static-exit")) GJBaseGameLayer::exitStaticCamera(
            exitX, exitY, time, easingType, easingRate,
            smoothVelocity, smoothVelocityMod, exitInstant);
    }

    void processMoveActions() {
        if (!off("level-transforms") && !off("move-pipeline")) GJBaseGameLayer::processMoveActions();
    }

    void processMoveActionsStep(float dt, bool visibleFrame) {
        if (!off("level-transforms") && !off("move-step")) {
            GJBaseGameLayer::processMoveActionsStep(dt, visibleFrame);
        }
    }

    void processTransformActions(bool visibleFrame) {
        if (!off("level-transforms") && !off("transform-pipeline")) {
            GJBaseGameLayer::processTransformActions(visibleFrame);
        }
    }

    void processAreaActions(float dt, bool visibleFrame) {
        if (!off("level-transforms") && !off("area-pipeline")) {
            GJBaseGameLayer::processAreaActions(dt, visibleFrame);
        }
    }
};

class $modify(PlayerObject) {
    struct Fields {
        struct SpriteFlipState {
            cocos2d::CCSprite* sprite = nullptr;
            bool hasX = false;
            bool originalX = false;
            bool hasY = false;
            bool originalY = false;
        };
        bool hasFrozenOrientation = false;
        float frozenOrientation = 0.f;
        bool backJumpActive = false;
        bool yBreakActive = false;
        float yBreakOffset = 0.f;
        std::chrono::steady_clock::time_point yBreakStarted{};
        SpriteFlipState spriteFlipStates[11] = {};
    };

    void applySpriteFlips(bool forceX, bool forceY) {
        cocos2d::CCSprite* sprites[] = {
            m_iconSprite, m_iconSpriteSecondary, m_iconSpriteWhitener, m_iconGlow,
            m_vehicleSprite, m_vehicleSpriteSecondary, m_birdVehicle,
            m_vehicleSpriteWhitener, m_vehicleGlow,
            static_cast<cocos2d::CCSprite*>(m_robotSprite),
            static_cast<cocos2d::CCSprite*>(m_spiderSprite)
        };

        for (auto& state : m_fields->spriteFlipStates) {
            if (!state.sprite) continue;
            bool present = false;
            for (auto sprite : sprites) {
                if (sprite == state.sprite) { present = true; break; }
            }
            if (!present) state = {};
        }

        for (auto sprite : sprites) {
            if (!sprite) continue;
            auto state = static_cast<Fields::SpriteFlipState*>(nullptr);
            for (auto& candidate : m_fields->spriteFlipStates) {
                if (candidate.sprite == sprite) { state = &candidate; break; }
            }
            if ((forceX || forceY) && !state) {
                for (auto& candidate : m_fields->spriteFlipStates) {
                    if (!candidate.sprite) {
                        candidate.sprite = sprite;
                        state = &candidate;
                        break;
                    }
                }
            }
            if (!state) continue;

            if (forceX) {
                if (!state->hasX) {
                    state->originalX = sprite->isFlipX();
                    state->hasX = true;
                }
                sprite->setFlipX(true);
            } else if (state->hasX) {
                sprite->setFlipX(state->originalX);
                state->hasX = false;
            }

            if (forceY) {
                if (!state->hasY) {
                    state->originalY = sprite->isFlipY();
                    state->hasY = true;
                }
                sprite->setFlipY(true);
            } else if (state->hasY) {
                sprite->setFlipY(state->originalY);
                state->hasY = false;
            }

            if (!state->hasX && !state->hasY) state->sprite = nullptr;
        }
    }

    void update(float dt) override {
        bool const freezeZero = (off("player-freeze") && playerTargetMatches(this, "freeze-zero-target")) ||
            playerTargetOptionOff(this, "p1-freeze-zero", "p2-freeze-zero");
        bool const freezeCurrent = (off("player-freeze-current") &&
            playerTargetMatches(this, "freeze-current-target")) ||
            playerTargetOptionOff(this, "p1-freeze-angle", "p2-freeze-angle");
        if (freezeZero) {
            m_fields->hasFrozenOrientation = false;
        } else if (freezeCurrent) {
            if (!m_fields->hasFrozenOrientation) {
                m_fields->frozenOrientation = this->getRotation();
                m_fields->hasFrozenOrientation = true;
            }
        } else {
            m_fields->hasFrozenOrientation = false;
        }

        bool const physicsTarget = customPhysicsAllowed() && playerTargetMatches(this, "physics-target");
        float const playerSpeed = static_cast<float>(std::clamp(
            autoPhysicsValue(1, Mod::get()->getSavedValue<double>("physics-speed", 1.0)), 0.0, 1000.0));
        float const gravityScale = static_cast<float>(std::clamp(
            autoPhysicsValue(2, Mod::get()->getSavedValue<double>("physics-gravity", 1.0)), 0.0, 1000.0));
        bool const livePhysicsTarget = gdPhysicsAllowed() && playerTargetMatches(this, "gd-live-target");
        int const forcedGravity = std::clamp(
            Mod::get()->getSavedValue<int>("gd-live-gravity", -1), -1, 1);
        if (livePhysicsTarget && forcedGravity >= 0 && m_isUpsideDown != (forcedGravity == 1))
            this->flipGravity(forcedGravity == 1, true);
        bool const reverseJump = physicsTarget &&
            Mod::get()->getSavedValue<bool>("physics-back-jump", false);
        if (reverseJump && (m_isRising || m_jumpBuffered)) m_fields->backJumpActive = true;
        double const originalGravity = m_gravity;
        if (physicsTarget && gravityScale != 1.f) m_gravity = originalGravity * gravityScale;
        bool const gdPhysics = gdPhysicsAllowed();
        double const gdGravity = Mod::get()->getSavedValue<double>("gd-physics-gravity", 1.0);
        if (gdPhysics && std::isfinite(gdGravity)) {
            double const adjustedGravity = m_gravity * gdGravity;
            if (std::isfinite(adjustedGravity)) m_gravity = adjustedGravity;
        }
        PlayerObject::update(physicsTarget ? dt * playerSpeed : dt);
        m_gravity = originalGravity;
        if (gdPhysics) {
            double const verticalResponse = Mod::get()->getSavedValue<double>("gd-physics-vertical", 1.0);
            double const adjustedVelocity = m_yVelocity * verticalResponse;
            if (std::isfinite(adjustedVelocity)) m_yVelocity = adjustedVelocity;
        }
        if (livePhysicsTarget && Mod::get()->getSavedValue<bool>("gd-live-speed-lock", false)) {
            double const speed = Mod::get()->getSavedValue<double>("gd-live-speed", 1.0);
            if (std::isfinite(speed) && speed >= 0.0 &&
                speed <= static_cast<double>(std::numeric_limits<float>::max()))
                m_playerSpeed = static_cast<float>(speed);
        }
        if (!reverseJump || ((m_isOnGround || m_touchingGround) && !m_isRising && !m_jumpBuffered)) {
            m_fields->backJumpActive = false;
        }

        bool const breakY = physicsTarget &&
            Mod::get()->getSavedValue<bool>("physics-y-break", false) &&
            playerMatchesYBreakMode(this, Mod::get()->getSavedValue<int>("physics-y-mode", 0));
        if (breakY) {
            if (!m_fields->yBreakActive) {
                m_fields->yBreakActive = true;
                m_fields->yBreakStarted = std::chrono::steady_clock::now();
                m_fields->yBreakOffset = 0.f;
            }
            float const elapsed = std::chrono::duration<float>(
                std::chrono::steady_clock::now() - m_fields->yBreakStarted).count();
            float const amount = static_cast<float>(std::clamp(
                Mod::get()->getSavedValue<double>("physics-y-amount", 12.0), 0.0, 1000.0));
            float const nextOffset = std::sin(elapsed * 8.f) * amount;
            this->setPositionY(this->getPositionY() + nextOffset - m_fields->yBreakOffset);
            m_fields->yBreakOffset = nextOffset;
        } else if (m_fields->yBreakActive) {
            this->setPositionY(this->getPositionY() - m_fields->yBreakOffset);
            m_fields->yBreakActive = false;
            m_fields->yBreakOffset = 0.f;
        }

        bool const breakX = physicsTarget &&
            Mod::get()->getSavedValue<bool>("physics-x-break", false) &&
            playerMatchesYBreakMode(this, Mod::get()->getSavedValue<int>("physics-y-mode", 0));
        if (breakX) {
            std::string const rawThreshold = Mod::get()->getSavedValue<std::string>(
                "physics-x-limit", "33554432");
            char* end = nullptr;
            float const threshold = std::strtof(rawThreshold.c_str(), &end);
            bool const validThreshold = end != rawThreshold.c_str() && end && *end == '\0' &&
                std::isfinite(threshold) && std::abs(static_cast<double>(threshold)) <= 1.0e20;
            if (validThreshold) {
                float const currentX = this->getPositionX();
                bool const belowPositiveThreshold = threshold >= 0.f && currentX < threshold;
                bool const aboveNegativeThreshold = threshold < 0.f && currentX > threshold;
                if (belowPositiveThreshold || aboveNegativeThreshold) {
                    this->setPositionX(threshold);
                }
            }
        }

        float motionRotation = 0.f;
        if (playerMotionRotation(this, motionRotation)) {
            PlayerObject::setRotation(motionRotation);
        } else if (freezeZero) {
            this->setRotation(0.f);
        } else if (freezeCurrent) {
            this->setRotation(m_fields->frozenOrientation);
        }
        if (livePhysicsTarget && Mod::get()->getSavedValue<bool>("gd-live-rotation-lock", false)) {
            double const rotation = Mod::get()->getSavedValue<double>("gd-live-rotation", 0.0);
            if (std::isfinite(rotation) &&
                std::abs(rotation) <= static_cast<double>(std::numeric_limits<float>::max()))
                this->setRotation(static_cast<float>(rotation));
        }

        bool const forceFlipX = (off("player-flip-horizontal") &&
            playerTargetMatches(this, "flip-horizontal-target")) ||
            playerTargetOptionOff(this, "p1-flip-h", "p2-flip-h");
        bool const forceFlipY = (off("player-flip-vertical") &&
            playerTargetMatches(this, "flip-vertical-target")) ||
            playerTargetOptionOff(this, "p1-flip-v", "p2-flip-v");
        this->applySpriteFlips(forceFlipX || m_fields->backJumpActive, forceFlipY);

        bool const targetTrailOff = playerAllVisualsOff() || off("player-streak") ||
            playerTargetOptionOff(this, "p1-trails", "p2-trails") ||
            playerTargetOptionOff(this, "p1-streak", "p2-streak");
        if (m_ghostTrail) m_ghostTrail->setVisible(!playerAllVisualsOff() && !off("player-ghost") &&
            !playerTargetOptionOff(this, "p1-ghost", "p2-ghost"));
        if (m_regularTrail) {
            bool const modeTrailOff = m_isDart && off("player-wave-trail");
            m_regularTrail->setVisible(!targetTrailOff && !off("player-regular-streak") &&
                !modeTrailOff && !playerModeEffectsOff(this) && !off("trail"));
        }
        if (m_shipStreak) {
            m_shipStreak->setVisible(!targetTrailOff && !off("player-ship-streak") &&
                !playerModeEffectsOff(this) && !off("trail"));
        }
        if (m_waveTrail) {
            m_waveTrail->setVisible(!targetTrailOff && !off("trail") && !off("wave") &&
                !off("player-wave-trail") && !playerModeEffectsOff(this));
        }
    }

    void updateJump(float dt) {
        bool const customJump = customPhysicsAllowed() && playerTargetMatches(this, "physics-target");
        bool const gdJumpEnabled = gdPhysicsAllowed();
        if (!customJump && !gdJumpEnabled) {
            PlayerObject::updateJump(dt);
            return;
        }
        double const originalYStart = m_yStart;
        double jumpMultiplier = 1.0;
        if (customJump) {
            double const jumpPercent = std::clamp(
                autoPhysicsValue(0, Mod::get()->getSavedValue<double>("physics-jump", 100.0)), 0.0, 1000.0);
            jumpMultiplier *= jumpPercent / 100.0;
        }
        if (gdPhysicsEnabled() && gdPhysicsAllowed()) {
            double const gdJump = Mod::get()->getSavedValue<double>("gd-physics-jump", 1.0);
            if (std::isfinite(gdJump)) jumpMultiplier *= gdJump;
        }
        double const adjustedYStart = originalYStart * jumpMultiplier;
        if (std::isfinite(adjustedYStart)) m_yStart = adjustedYStart;
        PlayerObject::updateJump(dt);
        m_yStart = originalYStart;
    }

    void updatePlayerFrame(int frame) {
        if (!playerFrameOff(this)) PlayerObject::updatePlayerFrame(frame);
    }
    void updatePlayerGlow() {
        if (!off("glow") && !off("player-glow") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-glow", "p2-glow")) {
            PlayerObject::updatePlayerGlow();
            return;
        }
        if (m_iconGlow) m_iconGlow->setVisible(false);
        if (m_vehicleGlow) m_vehicleGlow->setVisible(false);
    }
    void updateGlowColor() {
        if (!off("glow") && !off("player-glow") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-glow", "p2-glow")) {
            PlayerObject::updateGlowColor();
            return;
        }
        if (m_iconGlow) m_iconGlow->setVisible(false);
        if (m_vehicleGlow) m_vehicleGlow->setVisible(false);
    }
    void toggleGhostEffect(GhostType type) {
        if (!off("player-ghost") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-ghost", "p2-ghost")) PlayerObject::toggleGhostEffect(type);
    }
    void activateStreak() {
        if (!off("player-streak") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-streak", "p2-streak")) PlayerObject::activateStreak();
    }
    void fadeOutStreak2(float duration) {
        if (!off("player-streak") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-streak", "p2-streak")) PlayerObject::fadeOutStreak2(duration);
    }
    void updatePlayerSpriteExtra(std::string frameName) {
        if (!playerFrameOff(this)) PlayerObject::updatePlayerSpriteExtra(frameName);
    }
    void updatePlayerShipFrame(int frame) {
        if (!playerFrameOff(this)) PlayerObject::updatePlayerShipFrame(frame);
    }
    void updatePlayerBirdFrame(int frame) {
        if (!playerFrameOff(this)) PlayerObject::updatePlayerBirdFrame(frame);
    }
    void updatePlayerRollFrame(int frame) {
        if (!playerFrameOff(this)) PlayerObject::updatePlayerRollFrame(frame);
    }
    void updatePlayerDartFrame(int frame) {
        if (!playerFrameOff(this)) PlayerObject::updatePlayerDartFrame(frame);
    }
    void updatePlayerSwingFrame(int frame) {
        if (!playerFrameOff(this)) PlayerObject::updatePlayerSwingFrame(frame);
    }
    void updatePlayerJetpackFrame(int frame) {
        if (!playerFrameOff(this) && !off("player-jetpack-frame")) {
            PlayerObject::updatePlayerJetpackFrame(frame);
        }
    }

    void updateRotation(float dt) {
        if (!off("player-rotation") && !playerRotationOff(this)) PlayerObject::updateRotation(dt);
    }
    void updateRotation(float dt, float rotation) {
        if (!off("player-rotation") && !playerRotationOff(this)) PlayerObject::updateRotation(dt, rotation);
    }
    void updateShipRotation(float dt) {
        if (!off("player-rotation") && !playerRotationOff(this)) PlayerObject::updateShipRotation(dt);
    }
    void updateDashAnimation() {
        if (!off("dash-animation") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-dash", "p2-dash")) PlayerObject::updateDashAnimation();
    }
    void updateDashArt() {
        if (!off("dash-animation") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-dash", "p2-dash")) PlayerObject::updateDashArt();
    }
#ifndef GEODE_IS_IOS
    void updatePlayerScale() {
        if (!off("player-scale") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-scale", "p2-scale")) PlayerObject::updatePlayerScale();
    }
#endif
    void updateSwingFire() {
        if (!off("swing-fire") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-swing-fire", "p2-swing-fire")) PlayerObject::updateSwingFire();
    }

    void setRotation(float rotation) override {
        if (off("player-freeze") && playerTargetMatches(this, "freeze-zero-target")) {
            PlayerObject::setRotation(0.f);
        } else if (off("player-freeze-current") &&
                   playerTargetMatches(this, "freeze-current-target") && m_fields->hasFrozenOrientation) {
            PlayerObject::setRotation(m_fields->frozenOrientation);
        } else {
            PlayerObject::setRotation(rotation);
        }
    }

    void playDeathEffect() {
        if (!off("death") && !off("player-death-effect") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-death", "p2-death")) PlayerObject::playDeathEffect();
    }
    void playBumpEffect(int objectType, GameObject* player) {
        if (!off("player-impact") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-impact", "p2-impact")) PlayerObject::playBumpEffect(objectType, player);
    }
    void playSpawnEffect() {
        if (!off("death") && !off("player-spawn-effect") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-spawn", "p2-spawn")) PlayerObject::playSpawnEffect();
    }
    void playCompleteEffect(bool noEffects, bool instant) {
        if (!off("complete") && !off("player-completion") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-completion", "p2-completion")) {
            PlayerObject::playCompleteEffect(noEffects, instant);
        }
    }
    void playSpiderDashEffect(cocos2d::CCPoint from, cocos2d::CCPoint to) {
        if (!off("portal") && !off("player-spider-dash") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-portal", "p2-portal")) {
            PlayerObject::playSpiderDashEffect(from, to);
        }
    }
    void spawnCircle() {
        if (!off("portal") && !off("player-portal-circle") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-portal", "p2-portal")) {
            PlayerObject::spawnCircle();
        }
    }
    void spawnDualCircle() {
        if (!off("portal") && !off("player-dual-circle") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-portal", "p2-portal")) PlayerObject::spawnDualCircle();
    }
    void spawnScaleCircle() {
        if (!off("portal") && !off("player-scale-circle") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-portal", "p2-portal")) PlayerObject::spawnScaleCircle();
    }
    void spawnPortalCircle(cocos2d::ccColor3B color, float startRadius) {
        if (!off("portal") && !off("player-colored-circle") && !playerAllVisualsOff() &&
            !playerTargetOptionOff(this, "p1-portal", "p2-portal")) {
            PlayerObject::spawnPortalCircle(color, startRadius);
        }
    }
};

class $modify(CCSprite) {
    void setDisplayFrame(cocos2d::CCSpriteFrame* frame) override {
        auto player = playerForSprite(this);
        if (player && playerFrameOff(player)) return;
        CCSprite::setDisplayFrame(frame);
    }

    void setDisplayFrameWithAnimationName(char const* animationName, int frameIndex) override {
        auto player = playerForSprite(this);
        if (player && playerFrameOff(player)) return;
        CCSprite::setDisplayFrameWithAnimationName(animationName, frameIndex);
    }

    void setColor(cocos2d::ccColor3B const& color) override {
        if (isLevelObjectSprite(this)) {
            if (off("color")) return;
            cocos2d::ccColor3B adjusted = color;
            cocos2d::ccColor3B const current = this->getColor();
            if (off("object-color-red")) adjusted.r = current.r;
            if (off("object-color-green")) adjusted.g = current.g;
            if (off("object-color-blue")) adjusted.b = current.b;
            CCSprite::setColor(adjusted);
            return;
        }
        CCSprite::setColor(color);
    }

    void setOpacity(unsigned char opacity) override {
        if (off("object-opacity") && isLevelObjectSprite(this)) return;
        CCSprite::setOpacity(opacity);
    }
};

class $modify(PlayLayer) {
    bool init(GJGameLevel* level, bool dontCreateObjects) {
        stopPlayerMotion();
        g_objectPositions.clear();
        g_backgroundPositions.clear();
        g_backgroundVisibility.clear();
        g_backgroundRotations.clear();
        return PlayLayer::init(level, dontCreateObjects);
    }

    void spawnFirework() {
        if (!off("complete")) PlayLayer::spawnFirework();
    }

    void updateColor(cocos2d::ccColor3B& color, float fadeTime, int colorID,
                     bool blending, float opacity, cocos2d::ccHSVValue& copyHSV,
                     int colorIDToCopy, bool copyOpacity,
                     EffectGameObject* callerObject, int unk1, int unk2) {
        if (!off("color")) {
            PlayLayer::updateColor(color, fadeTime, colorID, blending, opacity,
                copyHSV, colorIDToCopy, copyOpacity, callerObject, unk1, unk2);
        }
    }

    void showCompleteEffect() {
        if (!off("complete")) PlayLayer::showCompleteEffect();
    }

    void showCompleteText() {
        if (!off("complete")) PlayLayer::showCompleteText();
    }

    void playEndAnimationToPos(cocos2d::CCPoint position) {
        if (!off("complete")) PlayLayer::playEndAnimationToPos(position);
    }

    void playPlatformerEndAnimationToPos(cocos2d::CCPoint position, bool instant) {
        if (!off("complete")) PlayLayer::playPlatformerEndAnimationToPos(position, instant);
    }
};

class $modify(GameObject) {
    struct Fields {
        bool hasFrozenRotation = false;
        float frozenRotation = 0.f;
        bool hasFrozenScaleX = false;
        bool hasFrozenScaleY = false;
        float frozenScaleX = 1.f;
        float frozenScaleY = 1.f;
        bool hasFrozenFlipX = false;
        bool hasFrozenFlipY = false;
        bool frozenFlipX = false;
        bool frozenFlipY = false;
        bool hasFrozenOpacity = false;
        unsigned char frozenOpacity = 255;
        bool hasFrozenVisibility = false;
        bool frozenVisibility = true;
    };

    void setScale(float scale) override {
        if (typeinfo_cast<PlayerObject*>(this)) {
            m_fields->hasFrozenScaleX = false;
            m_fields->hasFrozenScaleY = false;
            GameObject::setScale(scale);
            return;
        }
        bool const freezeX = off("object-scale") || off("object-scale-x");
        bool const freezeY = off("object-scale") || off("object-scale-y");
        if (!freezeX && !freezeY) {
            m_fields->hasFrozenScaleX = false;
            m_fields->hasFrozenScaleY = false;
            GameObject::setScale(scale);
            return;
        }
        if (freezeX && !m_fields->hasFrozenScaleX) {
            m_fields->frozenScaleX = this->getScaleX();
            m_fields->hasFrozenScaleX = true;
        }
        if (freezeY && !m_fields->hasFrozenScaleY) {
            m_fields->frozenScaleY = this->getScaleY();
            m_fields->hasFrozenScaleY = true;
        }
        GameObject::setScaleX(freezeX ? m_fields->frozenScaleX : scale);
        GameObject::setScaleY(freezeY ? m_fields->frozenScaleY : scale);
    }

    void setScaleX(float scale) override {
        if (typeinfo_cast<PlayerObject*>(this)) {
            m_fields->hasFrozenScaleX = false;
            GameObject::setScaleX(scale);
            return;
        }
        if (!off("object-scale") && !off("object-scale-x")) {
            m_fields->hasFrozenScaleX = false;
            GameObject::setScaleX(scale);
            return;
        }
        if (!m_fields->hasFrozenScaleX) {
            m_fields->frozenScaleX = this->getScaleX();
            m_fields->hasFrozenScaleX = true;
        }
        GameObject::setScaleX(m_fields->frozenScaleX);
    }

    void setScaleY(float scale) override {
        if (typeinfo_cast<PlayerObject*>(this)) {
            m_fields->hasFrozenScaleY = false;
            GameObject::setScaleY(scale);
            return;
        }
        if (!off("object-scale") && !off("object-scale-y")) {
            m_fields->hasFrozenScaleY = false;
            GameObject::setScaleY(scale);
            return;
        }
        if (!m_fields->hasFrozenScaleY) {
            m_fields->frozenScaleY = this->getScaleY();
            m_fields->hasFrozenScaleY = true;
        }
        GameObject::setScaleY(m_fields->frozenScaleY);
    }

    void setOpacity(unsigned char opacity) override {
        if (typeinfo_cast<PlayerObject*>(this) || !off("object-opacity")) {
            m_fields->hasFrozenOpacity = false;
            GameObject::setOpacity(opacity);
            return;
        }
        if (!m_fields->hasFrozenOpacity) {
            m_fields->frozenOpacity = this->getOpacity();
            m_fields->hasFrozenOpacity = true;
        }
        GameObject::setOpacity(m_fields->frozenOpacity);
    }

    void setVisible(bool visible) override {
        if (typeinfo_cast<PlayerObject*>(this) || !off("object-visibility")) {
            m_fields->hasFrozenVisibility = false;
            GameObject::setVisible(visible);
            return;
        }
        if (!m_fields->hasFrozenVisibility) {
            m_fields->frozenVisibility = this->isVisible();
            m_fields->hasFrozenVisibility = true;
        }
        GameObject::setVisible(m_fields->frozenVisibility);
    }

    void setRotation(float rotation) override {
        if (typeinfo_cast<PlayerObject*>(this) || !off("object-rotation")) {
            m_fields->hasFrozenRotation = false;
            GameObject::setRotation(rotation);
            return;
        }
        if (!m_fields->hasFrozenRotation) {
            m_fields->frozenRotation = rotation;
            m_fields->hasFrozenRotation = true;
        }
        GameObject::setRotation(m_fields->frozenRotation);
    }

    void setFlipX(bool flipX) override {
        if (typeinfo_cast<PlayerObject*>(this) || !off("object-flip-x")) {
            m_fields->hasFrozenFlipX = false;
            GameObject::setFlipX(flipX);
            return;
        }
        if (!m_fields->hasFrozenFlipX) {
            m_fields->frozenFlipX = this->isFlipX();
            m_fields->hasFrozenFlipX = true;
        }
        GameObject::setFlipX(m_fields->frozenFlipX);
    }

    void setFlipY(bool flipY) override {
        if (typeinfo_cast<PlayerObject*>(this) || !off("object-flip-y")) {
            m_fields->hasFrozenFlipY = false;
            GameObject::setFlipY(flipY);
            return;
        }
        if (!m_fields->hasFrozenFlipY) {
            m_fields->frozenFlipY = this->isFlipY();
            m_fields->hasFrozenFlipY = true;
        }
        GameObject::setFlipY(m_fields->frozenFlipY);
    }

    void setRRotation(float rotation) override {
        if (!typeinfo_cast<PlayerObject*>(this) && off("object-rotation")) {
            GameObject::setRRotation(m_fields->hasFrozenRotation ? m_fields->frozenRotation : rotation);
            return;
        }
        m_fields->hasFrozenRotation = false;
        GameObject::setRRotation(rotation);
    }

#ifndef GEODE_IS_IOS
    void addRotation(float rotation) {
        if (typeinfo_cast<PlayerObject*>(this) || !off("object-rotation")) GameObject::addRotation(rotation);
    }
#endif

    void playShineEffect() {
        if (!off("shine")) GameObject::playShineEffect();
    }

    void playDestroyObjectAnim(GJBaseGameLayer* layer) {
        if (!off("object-destroy")) GameObject::playDestroyObjectAnim(layer);
    }

#ifndef GEODE_IS_IOS
    void playPickupAnimation(cocos2d::CCSprite* target, float offset,
                             float duration, float randomValue1,
                             float randomValue2) {
        if (!off("pickup-animation")) {
            GameObject::playPickupAnimation(target, offset, duration,
                                             randomValue1, randomValue2);
        }
    }
#endif

#ifndef GEODE_IS_IOS
    void playPickupAnimation(cocos2d::CCSprite* target, float xOffset,
                             float yOffset, float controlYOffset1,
                             float controlYOffset2, float endYOffset,
                             float duration, float fadeDelay, float fadeDuration,
                             bool rotate, float randomValue1, float randomValue2) {
        if (!off("pickup-animation")) {
            GameObject::playPickupAnimation(target, xOffset, yOffset,
                controlYOffset1, controlYOffset2, endYOffset, duration,
                fadeDelay, fadeDuration, rotate, randomValue1, randomValue2);
        }
    }
#endif

};

// kedipan
// Selesaikan animasi Cocos dalam satu frame; callback tetap jalan.
// Loop (RepeatForever) dilewati supaya callback tidak terpanggil tiap frame.
class $modify(CCActionInterval) {
    void step(float dt) {
        CCActionInterval::step(dt);
        // Hanya di dalam level: menu & transisi scene tidak disentuh.
        if (g_loopActionDepth > 0 || !PlayLayer::get() || !off("instant-actions")) return;
        auto target = this->getTarget();
        if (!target || isCustomMenuNode(target) || this->isDone()) return;
        CCActionInterval::step(this->getDuration());
    }
};

class $modify(CCTransitionScene) {
    bool initWithDuration(float duration, cocos2d::CCScene* scene) {
        return CCTransitionScene::initWithDuration(off("screen-transition") ? std::min(duration, .01f) : duration, scene);
    }
};

#ifndef GEODE_IS_IOS
class $modify(PlayLayer) {
    void applyEnterEffect(GameObject* object, int enterType, bool isRight) {
        if (!off("enter-effects")) PlayLayer::applyEnterEffect(object, enterType, isRight);
    }
};
#endif

class $modify(CCBlink) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), !off("blink"), "ui-visibility")) {
            CCBlink::update(t);
            return;
        }
        if (auto target = this->getTarget()) target->setVisible(true);
    }
};

// frame animations and rotation actions keep their current frame/angle while off
class $modify(CCAnimate) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), !off("frame"), "ui-frames")) CCAnimate::update(t);
    }
};

class $modify(CCRotateBy) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), (!off("rotation") && !off("rotate-by")), "ui-rotation")) CCRotateBy::update(t);
    }
};

class $modify(CCRotateTo) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), (!off("rotation") && !off("rotate-to")), "ui-rotation")) CCRotateTo::update(t);
    }
};

class $modify(CCMoveBy) {
    void update(float t) {
        bool const moveTo = typeinfo_cast<CCMoveTo*>(this) != nullptr;
        bool const blocked = off("move") || (moveTo ? off("move-to") : off("move-by"));
        if (shouldRunVisualAction(this->getTarget(), !blocked, "ui-move")) CCMoveBy::update(t);
    }
};

#ifndef GEODE_IS_IOS
class $modify(CCJumpBy) {
    void update(float t) {
        bool const jumpTo = typeinfo_cast<CCJumpTo*>(this) != nullptr;
        bool const blocked = off("jump") || (jumpTo ? off("jump-to") : off("jump-by"));
        if (shouldRunVisualAction(this->getTarget(), !blocked, "ui-move")) CCJumpBy::update(t);
    }
};
#endif

class $modify(CCBezierBy) {
    void update(float t) {
        bool const bezierTo = typeinfo_cast<CCBezierTo*>(this) != nullptr;
        bool const blocked = off("path") || (bezierTo ? off("bezier-to") : off("bezier-by"));
        if (shouldRunVisualAction(this->getTarget(), !blocked, "ui-move")) CCBezierBy::update(t);
    }
};

#ifndef GEODE_IS_IOS
class $modify(CCOrbitCamera) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), !off("orbit"), "ui-move")) CCOrbitCamera::update(t);
    }
};
#endif

class $modify(CCFadeTo) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), (!off("fade") && !off("fade-to")), "ui-fade")) CCFadeTo::update(t);
    }
};

class $modify(CCFadeIn) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), (!off("fade") && !off("fade-in")), "ui-fade")) CCFadeIn::update(t);
    }
};

class $modify(CCFadeOut) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), (!off("fade") && !off("fade-out")), "ui-fade")) CCFadeOut::update(t);
    }
};

class $modify(CCScaleTo) {
    void update(float t) {
        bool const scaleBy = typeinfo_cast<CCScaleBy*>(this) != nullptr;
        bool const blocked = off("scale") || (scaleBy ? off("scale-by") : off("scale-to"));
        if (shouldRunVisualAction(this->getTarget(), !blocked, "ui-scale")) CCScaleTo::update(t);
    }
};

class $modify(CCTintTo) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), (!off("tint") && !off("tint-to")), "ui-color")) CCTintTo::update(t);
    }
};

#ifndef GEODE_IS_IOS
class $modify(CCTintBy) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), (!off("tint") && !off("tint-by")), "ui-color")) CCTintBy::update(t);
    }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCSkewTo) {
    void update(float t) {
        bool const skewBy = typeinfo_cast<CCSkewBy*>(this) != nullptr;
        bool const blocked = skewBy ? off("skew-by") : off("skew-to");
        if (shouldRunVisualAction(this->getTarget(), !blocked, "ui-rotation")) CCSkewTo::update(t);
    }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCFlipX) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), !off("flip-x"), "ui-rotation")) CCFlipX::update(t);
    }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCFlipY) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), !off("flip-y"), "ui-rotation")) CCFlipY::update(t);
    }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCFlipX3D) {
    void update(float t) {
        bool const flipY = typeinfo_cast<CCFlipY3D*>(this) != nullptr;
        bool const blocked = flipY ? off("flip-y-3d") : off("flip-x-3d");
        if (shouldRunVisualAction(this->getTarget(), !blocked, "ui-rotation")) CCFlipX3D::update(t);
    }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCWaves3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-waves-3d"))) CCWaves3D::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCShaky3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-shaky-3d"))) CCShaky3D::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCLens3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-lens-3d"))) CCLens3D::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCRipple3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-ripple-3d"))) CCRipple3D::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCLiquid) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-liquid"))) CCLiquid::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCWaves) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-waves"))) CCWaves::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCTwirl) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-twirl"))) CCTwirl::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCPageTurn3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-page-turn"))) CCPageTurn3D::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCShakyTiles3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-shaky-tiles"))) CCShakyTiles3D::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCWavesTiles3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("grid-waves-tiles"))) CCWavesTiles3D::update(t); }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCFadeOutTRTiles) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), (!off("fade") && !off("fade-tiles")), "ui-frames")) CCFadeOutTRTiles::update(t); }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCFadeOutBLTiles) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), !off("fade") && !off("fade-tiles") &&
            !off("fade-tiles-bl"), "ui-frames")) CCFadeOutBLTiles::update(t);
    }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCFadeOutDownTiles) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), !off("fade") && !off("fade-tiles") &&
            !off("fade-tiles-down"), "ui-frames")) CCFadeOutDownTiles::update(t);
    }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCFadeOutUpTiles) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), !off("fade") && !off("fade-tiles") &&
            !off("fade-tiles-up"), "ui-frames")) CCFadeOutUpTiles::update(t);
    }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCShatteredTiles3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("tiles-shatter"))) CCShatteredTiles3D::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCShuffleTiles) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("tiles-shuffle"))) CCShuffleTiles::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCTurnOffTiles) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("tiles-turn-off"))) CCTurnOffTiles::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCJumpTiles3D) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("tiles-jump"))) CCJumpTiles3D::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCSplitRows) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("tiles-split-rows"))) CCSplitRows::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCSplitCols) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("tiles-split-cols"))) CCSplitCols::update(t); }
};
#endif

class $modify(CCShow) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("visibility-show"), "ui-visibility")) CCShow::update(t); }
};
class $modify(CCHide) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("visibility-hide"), "ui-visibility")) CCHide::update(t); }
};
#ifndef GEODE_IS_IOS
class $modify(CCToggleVisibility) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("visibility-toggle"), "ui-visibility")) CCToggleVisibility::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCPlace) {
    void update(float t) {
        if (shouldRunVisualAction(this->getTarget(), (!off("move") && !off("place-action")), "ui-move")) CCPlace::update(t);
    }
};
#endif

class $modify(CCActionTween) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("action-tween"), "ui-progress")) CCActionTween::update(t); }
};
#ifndef GEODE_IS_IOS
class $modify(CCProgressTo) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("progress-to"), "ui-progress")) CCProgressTo::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCProgressFromTo) {
    void update(float t) { if (shouldRunVisualAction(this->getTarget(), !off("progress-from-to"), "ui-progress")) CCProgressFromTo::update(t); }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCCardinalSplineTo) {
    void update(float t) {
        bool blocked = off("cardinal-spline-to");
        if (typeinfo_cast<CCCardinalSplineBy*>(this)) blocked = blocked || off("cardinal-spline-by");
        if (typeinfo_cast<CCCatmullRomTo*>(this)) blocked = blocked || off("catmull-rom-to");
        if (typeinfo_cast<CCCatmullRomBy*>(this)) blocked = blocked || off("catmull-rom-by");
        if (shouldRunVisualAction(this->getTarget(), !off("path") && !blocked)) {
            CCCardinalSplineTo::update(t);
        }
    }
};
#endif

#ifndef GEODE_IS_IOS
class $modify(CCFollow) {
    void step(float dt) {
        if (shouldRunVisualAction(this->m_pobFollowedNode, !off("camera-follow-action"))) {
            CCFollow::step(dt);
        }
    }
};
#endif

// Keep action containers running so timing and callbacks finish. Selected wrapper and
// easing options suppress visual child updates only during the container's update.
class $modify(CCSequence) {
    void update(float t) {
        if (!plausibleObjectPointer(this)) return;
        ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "wrapper-sequence"));
        CCSequence::update(t);
    }
};
class $modify(CCSpawn) {
    void update(float t) {
        if (!plausibleObjectPointer(this)) return;
        ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "wrapper-spawn"));
        CCSpawn::update(t);
    }
};
#ifndef GEODE_IS_IOS
class $modify(CCRepeat) {
    void update(float t) {
        if (!plausibleObjectPointer(this)) return;
        ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "wrapper-repeat"));
        CCRepeat::update(t);
    }
};
#endif
class $modify(CCRepeatForever) {
    void step(float dt) {
        if (!plausibleObjectPointer(this)) return;
        ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "wrapper-repeat-forever"));
        ++g_loopActionDepth;
        CCRepeatForever::step(dt);
        --g_loopActionDepth;
    }
};
class $modify(CCDelayTime) {
    void update(float t) {
        if (!plausibleObjectPointer(this)) return;
        ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "wrapper-delay"));
        CCDelayTime::update(t);
    }
};
#ifndef GEODE_IS_IOS
class $modify(CCSpeed) {
    void step(float dt) {
        if (!plausibleObjectPointer(this)) return;
        ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "wrapper-speed"));
        CCSpeed::step(dt);
    }
};
#endif

class $modify(CCEaseIn) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-rate")); CCEaseIn::update(t); }
};
class $modify(CCEaseOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-rate")); CCEaseOut::update(t); }
};
class $modify(CCEaseInOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-rate")); CCEaseInOut::update(t); }
};
#ifndef GEODE_IS_IOS
class $modify(CCEaseSineIn) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-sine")); CCEaseSineIn::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCEaseSineOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-sine")); CCEaseSineOut::update(t); }
};
#endif
#ifndef GEODE_IS_IOS
class $modify(CCEaseSineInOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-sine")); CCEaseSineInOut::update(t); }
};
#endif
class $modify(CCEaseExponentialIn) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-exponential")); CCEaseExponentialIn::update(t); }
};
class $modify(CCEaseExponentialOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-exponential")); CCEaseExponentialOut::update(t); }
};
#ifndef GEODE_IS_IOS
class $modify(CCEaseExponentialInOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-exponential")); CCEaseExponentialInOut::update(t); }
};
#endif
class $modify(CCEaseBounceIn) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-bounce")); CCEaseBounceIn::update(t); }
};
class $modify(CCEaseBounceOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-bounce")); CCEaseBounceOut::update(t); }
};
#ifndef GEODE_IS_IOS
class $modify(CCEaseBounceInOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-bounce")); CCEaseBounceInOut::update(t); }
};
#endif
class $modify(CCEaseElasticIn) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-elastic")); CCEaseElasticIn::update(t); }
};
class $modify(CCEaseElasticOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-elastic")); CCEaseElasticOut::update(t); }
};
#ifndef GEODE_IS_IOS
class $modify(CCEaseElasticInOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-elastic")); CCEaseElasticInOut::update(t); }
};
#endif
class $modify(CCEaseBackIn) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-back")); CCEaseBackIn::update(t); }
};
class $modify(CCEaseBackOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-back")); CCEaseBackOut::update(t); }
};
#ifndef GEODE_IS_IOS
class $modify(CCEaseBackInOut) {
    void update(float t) { ScopedVisualActionSuppression suppress(suppressChildVisualActions(this->getTarget(), "ease-back")); CCEaseBackInOut::update(t); }
};
#endif

// glow objek, berlaku saat level dimuat ulang
class $modify(PlayLayer) {
    void addObject(GameObject* object) {
        if (object && (off("glow") || off("object-glow"))) object->m_hasNoGlow = true;
        PlayLayer::addObject(object);
        if (object) g_objectPositions[object] = object->getPosition();
    }
};

// pulse: warna dikembalikan tanpa campuran pulse
class $modify(GJEffectManager) {
    cocos2d::ccColor3B colorForPulseEffect(cocos2d::ccColor3B const& color, PulseEffectAction* action) {
        if (off("pulse")) return color;
        return GJEffectManager::colorForPulseEffect(color, action);
    }

#ifndef GEODE_IS_IOS
    void processCopyColorPulseActions() {
        if (!off("copy-color-pulse")) GJEffectManager::processCopyColorPulseActions();
    }
#endif

};

// trigger warna dan pulse tidak dijalankan
class $modify(EffectGameObject) {
    void playTriggerEffect() {
        if (!off("triggers") && !off("trigger-effects")) EffectGameObject::playTriggerEffect();
    }

    void triggerObject(GJBaseGameLayer* layer, int uniqueID, std::vector<int> const* remapKeys) {
        // This list item intentionally blocks every EffectGameObject trigger.
        if (off("triggers")) return;
        static std::set<int> const colorIDs = {29, 30, 104, 105, 221, 717, 718, 743, 744, 899, 900, 915};
        if (off("color") && colorIDs.count(m_objectID)) return;
        if (off("pulse") && m_objectID == 1006) return;
        EffectGameObject::triggerObject(layer, uniqueID, remapKeys);
    }
};


// ===== Animasi GUI tetap jalan saat frame advance =====
// Frame advance membekukan CCScheduler, tetapi layar tetap digambar.
// Jadi popup mod ini digerakkan dari drawScene memakai jam asli.
#include <Geode/modify/CCDirector.hpp>

// kumpulkan posisi semua tombol yang terlihat di kolom paling kanan
static void collectRightButtons(CCNode* node, CCNode* ignore, float minX, std::vector<CCPoint>& out) {
    if (!node || node == ignore || !node->isVisible()) return;
    if (typeinfo_cast<CCMenuItem*>(node) && node->getParent()) {
        auto const pos = node->getParent()->convertToWorldSpace(node->getPosition());
        if (pos.x >= minX) out.push_back(pos);
    }
    if (auto children = node->getChildren()) {
        for (unsigned int i = 0; i < children->count(); ++i)
            collectRightButtons(static_cast<CCNode*>(children->objectAtIndex(i)), ignore, minX, out);
    }
}

// taruh FY tepat di bawah tombol terakhir kolom kanan, termasuk tombol dari mod lain
static void alignPauseButton(CCNode* pause) {
    auto button = pause->getChildByIDRecursive("utils-button"_spr);
    if (!button || !button->getParent()) return;
    auto const win = CCDirector::get()->getWinSize();
    std::vector<CCPoint> found;
    collectRightButtons(pause, button, win.width * .85f, found);
    if (found.empty()) return;

    // tombol paling bawah menentukan kolomnya
    auto lowest = *std::min_element(found.begin(), found.end(),
        [](CCPoint const& a, CCPoint const& b) { return a.y < b.y; });
    std::vector<float> ys;
    for (auto const& p : found) if (std::abs(p.x - lowest.x) < 12.f) ys.push_back(p.y);
    std::sort(ys.begin(), ys.end());
    std::vector<float> gaps;
    for (size_t i = 1; i < ys.size(); ++i) if (ys[i] - ys[i - 1] > 10.f) gaps.push_back(ys[i] - ys[i - 1]);
    float gap = 34.f;
    if (!gaps.empty()) {
        std::sort(gaps.begin(), gaps.end());
        gap = gaps[gaps.size() / 2];
    }

    // kalau sudah tidak muat di bawah, taruh di atas tombol teratas
    float y = lowest.y - gap;
    if (y < 18.f) y = ys.back() + gap;
    button->setPosition(button->getParent()->convertToNodeSpace({lowest.x, y}));
}

class $modify(FxGuiClock, CCDirector) {
    void drawScene() {
        using Clock = std::chrono::steady_clock;
        static auto last = Clock::now();
        static float sinceAlign = 0.f;
        static CCPoint lastPlayer = {0.f, 0.f};

        auto const now = Clock::now();
        float const dt = std::min(1.f / 30.f, std::chrono::duration<float>(now - last).count());
        last = now;
        sinceAlign += dt;

        bool moved = false;
        if (auto play = PlayLayer::get(); play && play->m_player1) {
            auto const pos = play->m_player1->getPosition();
            moved = pos.x != lastPlayer.x || pos.y != lastPlayer.y;
            lastPlayer = pos;
        }
        bool const align = sinceAlign >= .25f;
        if (align) sinceAlign = 0.f;

        if (auto scene = this->getRunningScene(); scene && scene->getChildren()) {
            // salin dulu: update() bisa menutup popup dan mengubah daftar anak
            std::vector<Ref<CCNode>> popups;
            for (unsigned int i = 0; i < scene->getChildrenCount(); ++i) {
                auto node = static_cast<CCNode*>(scene->getChildren()->objectAtIndex(i));
                if (dynamic_cast<FxPopup*>(node) || dynamic_cast<AnimatedPlayerPopup*>(node) ||
                    dynamic_cast<EditorPopup*>(node)) popups.emplace_back(node);
            }
            for (auto const& ref : popups) {
                CCNode* node = ref.data();
                if (!node->getParent()) continue;
                if (PlayLayer::get()) {
                    GlassBackdrop* glass = nullptr;
                    if (auto p = dynamic_cast<FxPopup*>(node)) glass = p->glass();
                    else if (auto p = dynamic_cast<AnimatedPlayerPopup*>(node)) glass = p->glass();
                    else if (auto p = dynamic_cast<EditorPopup*>(node)) glass = p->glass();
                    if (glass) glass->step(node, dt, moved);
                }
                node->update(dt);
            }
            // dicek tiap frame karena mod lain bisa menambah tombol belakangan
            for (unsigned int i = 0; align && i < scene->getChildrenCount(); ++i) {
                if (auto pause = typeinfo_cast<PauseLayer*>(scene->getChildren()->objectAtIndex(i)))
                    alignPauseButton(pause);
            }
        }
        CCDirector::drawScene();
    }
};
