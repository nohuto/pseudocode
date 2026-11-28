/*
 * XREFs of ??$_Buynode@ABV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PAX@1@PAU21@0ABV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x100EECBE
 * Callers:
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEXABV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x100EEC80 (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PAX@2@PAU32@0@Z @ 0x100EECE9 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@VFullscreenEventListener@@@WRL@Micros.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 */

int __stdcall std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Buynode<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
        int a1,
        int a2,
        int *a3)
{
  int v3; // esi
  int v4; // ecx

  v3 = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<FullscreenEventListener>>>::_Buynode0(a1, a2);
  v4 = *a3;
  *(_DWORD *)(v3 + 8) = *a3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef();
  return v3;
}
