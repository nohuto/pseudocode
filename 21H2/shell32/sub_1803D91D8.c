/*
 * XREFs of sub_1803D91D8 @ 0x1803D91D8
 * Callers:
 *     sub_1803D954C @ 0x1803D954C (sub_1803D954C.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023B1F0 @ 0x18023B1F0 (sub_18023B1F0.c)
 *     sub_180298D64 @ 0x180298D64 (sub_180298D64.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D91D8(__int64 a1, __int64 a2, _WORD *a3)
{
  HMODULE v5; // rax
  int v6; // eax
  __int64 v8[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-98h] BYREF

  *a3 = 0;
  memset(v8, 0, 24);
  if ( *(_DWORD *)(a1 + 76) && *(_DWORD *)(a1 + 212) )
  {
    v5 = sub_18023B1F0((HMODULE *)(a1 + 344));
    LoadStringW(v5, 0x2927u, Buffer, 64);
    v6 = sub_180298D64((__int64)v8, Buffer, a1 + 90);
  }
  else
  {
    v6 = sub_180298D64((__int64)v8, &pszStart);
  }
  if ( v6 >= 0 )
    sub_180092E30(a3, 128LL, v8[0]);
  sub_180055200((__int64)v8);
  return 0LL;
}
