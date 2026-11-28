/*
 * XREFs of sub_1805392F4 @ 0x1805392F4
 * Callers:
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 *     sub_1802DD7E4 @ 0x1802DD7E4 (sub_1802DD7E4.c)
 *     sub_1802DD8DC @ 0x1802DD8DC (sub_1802DD8DC.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805395A0 @ 0x1805395A0 (sub_1805395A0.c)
 */

__int64 __fastcall sub_1805392F4(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v1 = 3;
  if ( IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &riid, &ppv) >= 0 )
    {
      v1 = sub_1805395A0((IUnknown *)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
