/*
 * XREFs of ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180024634
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180024230 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180191F60 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1800246AC (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x1800247B4 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D3E0 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        CompactOverlayManager *this,
        struct IImmersiveMonitor *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  struct IImmersiveMonitor *v6; // [rsp+48h] [rbp+10h] BYREF
  CompactOverlayManager *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a2;
  v5 = 0LL;
  v7 = this;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
         &v5,
         &v6,
         &v7);
  if ( v3 >= 0 )
  {
    std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back((char *)this + 760, &v5);
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v5);
  return (unsigned int)v3;
}
