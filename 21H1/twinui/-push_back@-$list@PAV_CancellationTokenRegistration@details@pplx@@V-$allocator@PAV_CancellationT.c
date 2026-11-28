/*
 * XREFs of ?push_back@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1013C0A8
 * Callers:
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B9EC (-_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@2.c)
 * Callees:
 *     ??$_Buynode@ABQAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEPAU?$_List_node@PAV_CancellationTokenRegistration@details@pplx@@PAX@1@PAU21@0ABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x10136D72 (--$_Buynode@ABQAV_CancellationTokenRegistration@details@pplx@@@-$_List_buy@PAV_CancellationToken.c)
 *     ?_Incsize@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXI@Z @ 0x1013B584 (-_Incsize@-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTo.c)
 */

int __thiscall std::list<pplx::details::_CancellationTokenRegistration *>::push_back(int *this, _DWORD *a2)
{
  int v3; // ebx
  int v4; // esi
  int result; // eax

  v3 = *this;
  v4 = std::_List_buy<pplx::details::_CancellationTokenRegistration *>::_Buynode<pplx::details::_CancellationTokenRegistration * const &>(
         *this,
         *(_DWORD *)(*this + 4),
         a2);
  result = std::list<pplx::details::_CancellationTokenRegistration *>::_Incsize(this, 1u);
  *(_DWORD *)(v3 + 4) = v4;
  **(_DWORD **)(v4 + 4) = v4;
  return result;
}
