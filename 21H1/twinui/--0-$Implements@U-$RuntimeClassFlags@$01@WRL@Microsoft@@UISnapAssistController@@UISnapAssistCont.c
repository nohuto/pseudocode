/*
 * XREFs of ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISnapAssistController@@UISnapAssistControllerPrivate@@UISnapAssistCallback@@UITabletModePositionerManagerNotification@@@WRL@Microsoft@@QAE@XZ @ 0x100AE5DA
 * Callers:
 *     ??0CSnapAssistControllerBase@@QAE@XZ @ 0x100FEF21 (--0CSnapAssistControllerBase@@QAE@XZ.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ISnapAssistController,ISnapAssistControllerPrivate,ISnapAssistCallback,ITabletModePositionerManagerNotification>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ISnapAssistController,ISnapAssistControllerPrivate,ISnapAssistCallback,ITabletModePositionerManagerNotification>(
        int this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)this);
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 4));
  *(_DWORD *)(this + 4) = &IComponentUIHostedActivationManager::`vftable';
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 8));
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 12));
  return this;
}
