/*
 * XREFs of sub_18058CA0C @ 0x18058CA0C
 * Callers:
 *     sub_18058C970 @ 0x18058C970 (sub_18058C970.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18058CA0C(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  bool v3; // bl
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+18h] BYREF
  void *v7; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( SHCreateItemFromIDList(a1, &riid, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(a2, &riid, &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(ppv, v7, 805306368LL, &v6) >= 0 )
        v3 = v6 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v3;
}
