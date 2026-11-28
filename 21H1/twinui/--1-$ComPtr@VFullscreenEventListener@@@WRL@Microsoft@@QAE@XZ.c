/*
 * XREFs of ??1?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QAE@XZ @ 0x101E9183
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EEC26 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManager@@@Details@WRL@Microsoft@@YGJPAPAVFullscreenEventListener@@AAPAUIImmersiveMonitor@@$$QAPAVCompactOverlayManager@@@Z @ 0x100EED19 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManag.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<FullscreenEventListener>::~ComPtr<FullscreenEventListener>(
        unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release(result);
  }
  return result;
}
