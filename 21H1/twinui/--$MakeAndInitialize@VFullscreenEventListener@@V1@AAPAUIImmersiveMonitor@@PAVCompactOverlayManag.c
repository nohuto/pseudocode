/*
 * XREFs of ??$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManager@@@Details@WRL@Microsoft@@YGJPAPAVFullscreenEventListener@@AAPAUIImmersiveMonitor@@$$QAPAVCompactOverlayManager@@@Z @ 0x100EED19
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EEC26 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QAEJPAUIImmersiveMonitor@@PAVCompactOverlayManager@@@Z @ 0x100EED97 (-RuntimeClassInitialize@FullscreenEventListener@@QAEJPAUIImmersiveMonitor@@PAVCompactOverlayMana.c)
 *     ??0FullscreenEventListener@@QAE@XZ @ 0x100EEFC7 (--0FullscreenEventListener@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
        FullscreenEventListener **a1,
        IUnknown **a2,
        struct CompactOverlayManager **a3)
{
  FullscreenEventListener *v5; // eax
  int v6; // edi
  FullscreenEventListener *v7; // esi

  *a1 = 0;
  v5 = (FullscreenEventListener *)operator new(0xC8u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v5 )
    return -2147024882;
  v7 = FullscreenEventListener::FullscreenEventListener(v5);
  v6 = FullscreenEventListener::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef(v7);
    *a1 = v7;
    v6 = 0;
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release((int)v7);
  return v6;
}
