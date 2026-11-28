/*
 * XREFs of sub_18054FA90 @ 0x18054FA90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805505EC @ 0x1805505EC (sub_1805505EC.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 *     sub_180588CB0 @ 0x180588CB0 (sub_180588CB0.c)
 */

__int64 __fastcall sub_18054FA90(__int64 a1, __int64 a2, IUnknown **a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( (int)sub_180588CB0(a2, &pv) < 0 )
  {
    return 1;
  }
  else
  {
    v6 = sub_1805505EC(0LL, pv, 0LL, &stru_180636BE8, a3);
    if ( v6 >= 0 )
    {
      IUnknown_SetSite(*a3, *(IUnknown **)(a1 + 72));
      if ( *(_DWORD *)(a1 + 16) )
        v6 = sub_180551F0C(a3);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
