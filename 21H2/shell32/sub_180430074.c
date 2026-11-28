/*
 * XREFs of sub_180430074 @ 0x180430074
 * Callers:
 *     sub_18042FEE8 @ 0x18042FEE8 (sub_18042FEE8.c)
 *     sub_180432D20 @ 0x180432D20 (sub_180432D20.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180430074(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFrameManager, &stru_18061E2E8, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetItemFromObject(punk, &stru_18061F1E8, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
