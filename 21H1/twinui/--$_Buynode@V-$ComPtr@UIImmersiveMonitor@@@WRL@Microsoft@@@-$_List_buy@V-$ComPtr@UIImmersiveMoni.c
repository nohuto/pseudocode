/*
 * XREFs of ??$_Buynode@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PAX@1@PAU21@0$$QAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x100D56AA
 * Callers:
 *     ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z @ 0x100D55F0 (--$_Insert@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@V-$.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PAX@2@PAU32@0@Z @ 0x100E4631 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

int __stdcall std::_List_buy<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::_Buynode<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
        int a1,
        int a2,
        _DWORD *a3)
{
  int v3; // edx

  v3 = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(a1, a2);
  *(_DWORD *)(v3 + 8) = 0;
  if ( (_DWORD *)(v3 + 8) != a3 )
  {
    *(_DWORD *)(v3 + 8) = *a3;
    *a3 = 0;
  }
  return v3;
}
