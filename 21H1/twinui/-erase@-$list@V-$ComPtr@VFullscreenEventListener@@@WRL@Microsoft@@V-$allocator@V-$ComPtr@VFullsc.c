/*
 * XREFs of ?erase@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x101E9ECC
 * Callers:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101E97C1 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 */

_DWORD *__thiscall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::erase(void **this, _DWORD *a2, void *a3)
{
  _DWORD *v5; // eax
  int v6; // eax
  _DWORD *v8; // [esp+14h] [ebp+Ch]

  v5 = *(_DWORD **)a3;
  v8 = *(_DWORD **)a3;
  if ( a3 != *this )
  {
    **((_DWORD **)a3 + 1) = *(_DWORD *)a3;
    *(_DWORD *)(*(_DWORD *)a3 + 4) = *((_DWORD *)a3 + 1);
    v6 = *((_DWORD *)a3 + 2);
    if ( v6 )
    {
      *((_DWORD *)a3 + 2) = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release(v6);
    }
    operator delete(a3);
    this[1] = (char *)this[1] - 1;
    v5 = v8;
  }
  *a2 = v5;
  return a2;
}
