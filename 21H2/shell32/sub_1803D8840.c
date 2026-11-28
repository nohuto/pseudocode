/*
 * XREFs of sub_1803D8840 @ 0x1803D8840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803D8D24 @ 0x1803D8D24 (sub_1803D8D24.c)
 *     sub_1803D9000 @ 0x1803D9000 (sub_1803D9000.c)
 *     sub_1803D9518 @ 0x1803D9518 (sub_1803D9518.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D8840(__int64 a1, IShellFolder *a2, _WORD *a3)
{
  __int64 v6; // r8
  int v8; // r9d
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned __int8)sub_1803D8D24() )
  {
    *(_BYTE *)(a1 + 64) = 1;
    return 1LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 60) == 1 )
    {
      ++*(_DWORD *)(a1 + 48);
      pv = 0LL;
      if ( (unsigned int)sub_18008A1F8(a2, a3, v6, 0x80000) != 0x80000 )
      {
        sub_1800AF488(&pv, 0LL);
        if ( (int)sub_1800F719C(a2, a3, 1u, &pv) >= 0 )
          sub_1803D9000(a1 - 24, a1 + 192, a1 + 312, v8, (LPCWSTR)pv, *(_DWORD *)(a1 + 48));
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    ++*(_DWORD *)(a1 + 60);
    return sub_1803D9518(a1 - 24);
  }
}
