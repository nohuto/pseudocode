/*
 * XREFs of sub_1800EF1F0 @ 0x1800EF1F0
 * Callers:
 *     sub_1800EF0C0 @ 0x1800EF0C0 (sub_1800EF0C0.c)
 * Callees:
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B1D20 @ 0x1800B1D20 (sub_1800B1D20.c)
 *     sub_1800EF314 @ 0x1800EF314 (sub_1800EF314.c)
 *     PathResolve @ 0x1800EF400 (PathResolve.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EF1F0(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // rdi
  void **v3; // r14
  const WCHAR *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-E0h]
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  int v12; // [rsp+48h] [rbp-B8h]
  char *v13; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = 0;
  v9 = 0LL;
  v2 = -1LL;
  v10 = -1;
  v11 = 0LL;
  v12 = -1;
  v13 = 0LL;
  v3 = (void **)(a1 + 248);
  v4 = &pszStart;
  if ( *(_QWORD *)(a1 + 248) )
    v4 = (const WCHAR *)*v3;
  if ( PathFindFileNameW(v4) == v4 )
  {
    do
      ++v2;
    while ( v4[v2] );
    if ( (int)sub_180086AE0(v6, v5, v4, v2, v8, &v13) >= 0
      && (unsigned int)sub_1800EF314(&v9, pszPath)
      && PathResolve(pszPath, 0LL, 3u)
      && !PathIsDirectoryW(pszPath)
      && (int)sub_180056A58(v3, (__int64)pszPath) >= 0 )
    {
      v1 = 1;
    }
  }
  sub_1800B1D20((__int64)&v9);
  return v1;
}
