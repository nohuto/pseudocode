/*
 * XREFs of ??$_Buynode@ABQAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEPAU?$_List_node@PAV_CancellationTokenRegistration@details@pplx@@PAX@1@PAU21@0ABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x10136D72
 * Callers:
 *     ?push_back@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1013C0A8 (-push_back@-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationT.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QAEPAU?$_List_node@PAV_CancellationTokenRegistration@details@pplx@@PAX@2@PAU32@0@Z @ 0x1013A676 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PAV_CancellationTokenRegistration@details@pplx@.c)
 */

int __stdcall std::_List_buy<pplx::details::_CancellationTokenRegistration *>::_Buynode<pplx::details::_CancellationTokenRegistration * const &>(
        int a1,
        int a2,
        _DWORD *a3)
{
  int result; // eax

  result = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(a1, a2);
  *(_DWORD *)(result + 8) = *a3;
  return result;
}
