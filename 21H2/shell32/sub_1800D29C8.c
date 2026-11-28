/*
 * XREFs of sub_1800D29C8 @ 0x1800D29C8
 * Callers:
 *     sub_1800D3260 @ 0x1800D3260 (sub_1800D3260.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800D29C8(__int64 a1)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)(a1 + 208);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64))(**(_QWORD **)(a1 + 128) + 120LL))(
         *(_QWORD *)(a1 + 128),
         0LL,
         &stru_180622280,
         a1 + 208) >= 0 )
    ConnectToConnectionPoint((IUnknown *)(a1 + 40), &riidEvent, 1, *v2, (DWORD *)(a1 + 216), 0LL);
  return IUnknown_QueryService(*(IUnknown **)(a1 + 128), &CLSID_IFolderView, &stru_180622128, (void **)(a1 + 256));
}
