/*
 * XREFs of sub_1804185EC @ 0x1804185EC
 * Callers:
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A4438 @ 0x1802A4438 (sub_1802A4438.c)
 *     sub_18038A378 @ 0x18038A378 (sub_18038A378.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804185EC(_QWORD *a1, __int64 a2, __int64 a3, void **a4)
{
  int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+30h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  pvar.vt = 0;
  v9 = *(_OWORD *)a2;
  v10 = *(_DWORD *)(a2 + 16);
  v7 = sub_18002667C(a1, (__int64)&v9, &pvar);
  if ( v7 < 0 )
    *a4 = 0LL;
  else
    v7 = sub_18038A378((__int64)&pvar, (__int64)&riid, a4);
  PropVariantClear(&pvar);
  if ( v7 < 0 )
  {
    v9 = *(_OWORD *)a2;
    v10 = *(_DWORD *)(a2 + 16);
    v7 = sub_1802A4438(a1, &v9, (LPITEMIDLIST *)&pidl);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromIDList(pidl, &riid, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)v7;
}
