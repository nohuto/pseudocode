/*
 * XREFs of sub_18058C828 @ 0x18058C828
 * Callers:
 *     sub_18058C540 @ 0x18058C540 (sub_18058C540.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18058C828(__int64 a1, _QWORD *a2)
{
  const ITEMIDLIST *v2; // rcx
  HRESULT v4; // ebx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = *(const ITEMIDLIST **)(a1 + 8);
  ppv = 0LL;
  v4 = SHCreateItemFromIDList(v2, &riid, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18061F088,
           &stru_18061F0F8,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
