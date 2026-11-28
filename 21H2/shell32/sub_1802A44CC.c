/*
 * XREFs of sub_1802A44CC @ 0x1802A44CC
 * Callers:
 *     sub_1802A4AD0 @ 0x1802A4AD0 (sub_1802A4AD0.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A4438 @ 0x1802A4438 (sub_1802A4438.c)
 *     sub_1802A4E40 @ 0x1802A4E40 (sub_1802A4E40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A44CC(_QWORD *a1, __int64 a2, __int64 a3, void **a4)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+30h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  pvar.vt = 0;
  v10 = *(_OWORD *)a2;
  v11 = *(_DWORD *)(a2 + 16);
  v8 = sub_18002667C(a1, (__int64)&v10, &pvar);
  if ( v8 >= 0 )
  {
    if ( pvar.vt == 13 )
    {
      v8 = sub_1802A4E40(&pvar, v7, a4);
    }
    else
    {
      v10 = *(_OWORD *)a2;
      v11 = *(_DWORD *)(a2 + 16);
      v8 = sub_1802A4438(a1, &v10, (LPITEMIDLIST *)&pidl);
      if ( v8 >= 0 )
      {
        v8 = SHCreateItemFromIDList(pidl, &riid, a4);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
