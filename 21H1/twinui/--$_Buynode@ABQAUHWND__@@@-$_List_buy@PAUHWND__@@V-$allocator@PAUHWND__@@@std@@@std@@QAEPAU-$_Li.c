/*
 * XREFs of ??$_Buynode@ABQAUHWND__@@@?$_List_buy@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@QAEPAU?$_List_node@PAUHWND__@@PAX@1@PAU21@0ABQAUHWND__@@@Z @ 0x100D63CC
 * Callers:
 *     ??$_Insert@ABQAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@std@@_N@1@ABQAUHWND__@@U_Nil@1@@Z @ 0x100D62F8 (--$_Insert@ABQAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PAX@2@PAU32@0@Z @ 0x100E4631 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V.c)
 */

int __stdcall std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(int a1, int a2, _DWORD *a3)
{
  int result; // eax

  result = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(a1, a2);
  *(_DWORD *)(result + 8) = *a3;
  return result;
}
