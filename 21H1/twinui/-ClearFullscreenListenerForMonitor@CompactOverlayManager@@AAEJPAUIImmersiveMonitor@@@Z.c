/*
 * XREFs of ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101E97C1
 * Callers:
 *     wil::details::ScopeExitFn__lambda_30fe24c8c239d048d4f31a7119646322___::_ScopeExitFn__lambda_30fe24c8c239d048d4f31a7119646322___ @ 0x101E91EE (wil--details--ScopeExitFn__lambda_30fe24c8c239d048d4f31a7119646322___--_ScopeExitFn__lambda_30fe.c)
 *     ?DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101E9820 (-DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 *     ?MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101E9A90 (-MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?erase@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x101E9ECC (-erase@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

int __thiscall CompactOverlayManager::ClearFullscreenListenerForMonitor(CompactOverlayManager *this, int **a2)
{
  _DWORD *v2; // ebx
  _DWORD *v3; // edi
  _DWORD *i; // esi
  int v5; // edi
  _BYTE v7[4]; // [esp+Ch] [ebp-4h] BYREF

  v2 = (_DWORD *)((char *)this + 448);
  v3 = (_DWORD *)*((_DWORD *)this + 112);
  for ( i = (_DWORD *)*v3; i != v3 && !SHIsSameObject(*(int ***)(i[2] + 20), a2); i = (_DWORD *)*i )
    ;
  if ( i != (_DWORD *)*v2 )
  {
    v5 = i[2];
    SmartCookie::Unregister((SmartCookie *)(v5 + 32));
    SmartCookie::Unregister((SmartCookie *)(v5 + 112));
    std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::erase(v7, i);
  }
  return 0;
}
