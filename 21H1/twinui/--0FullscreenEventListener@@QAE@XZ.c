/*
 * XREFs of ??0FullscreenEventListener@@QAE@XZ @ 0x100EEFC7
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManager@@@Details@WRL@Microsoft@@YGJPAPAVFullscreenEventListener@@AAPAUIImmersiveMonitor@@$$QAPAVCompactOverlayManager@@@Z @ 0x100EED19 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManag.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@WRL@Microsoft@@QAE@XZ @ 0x100EF005 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIFullScreenPositionerNotification@@UI.c)
 */

FullscreenEventListener *__thiscall FullscreenEventListener::FullscreenEventListener(FullscreenEventListener *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>();
  *(_DWORD *)this = &FullscreenEventListener::`vftable'{for `IFullScreenPositionerNotification'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 1) = &FullscreenEventListener::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>'};
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 192) = 0;
  return this;
}
