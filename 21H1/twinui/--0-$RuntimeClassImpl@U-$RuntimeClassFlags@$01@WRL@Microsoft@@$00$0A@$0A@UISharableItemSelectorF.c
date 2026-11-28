/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AD213
 * Callers:
 *     ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x100FBAA7 (--$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     ??$Make@VCShellHookNotificationHolder@@AA_KAAPAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AA_KAAPAUIImmersiveShellHookNotification@@@Z @ 0x1010025F (--$Make@VCShellHookNotificationHolder@@AA_KAAPAUIImmersiveShellHookNotification@@@Details@WRL@Mi.c)
 *     ??0CSharableItemSelectorFlyout@@QAE@XZ @ 0x1037CD90 (--0CSharableItemSelectorFlyout@@QAE@XZ.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IRudeWindowManagerEvents *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>(
        IRudeWindowManagerEvents *this)
{
  IRudeWindowManagerEvents *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &IComponentUIHostedActivationManager::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
