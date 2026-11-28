/*
 * XREFs of sub_1804BC6EC @ 0x1804BC6EC
 * Callers:
 *     sub_1804BCAF4 @ 0x1804BCAF4 (sub_1804BCAF4.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BC6BC @ 0x1804BC6BC (sub_1804BC6BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BC6EC(__int64 a1, const WCHAR *a2)
{
  DWORD LongPathNameW; // eax
  __int64 v5; // rcx
  DWORD v6; // ebp
  int v7; // edi
  WCHAR *v8; // rbx
  DWORD v9; // eax
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-48h]
  LPWSTR lpszLongPath; // [rsp+30h] [rbp-38h] BYREF

  LongPathNameW = GetLongPathNameW(a2, 0LL, 0);
  v6 = LongPathNameW;
  if ( LongPathNameW <= 0x104 )
  {
    v11 = *(void **)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    CoTaskMemFree(v11);
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
    v7 = sub_180086AE0(v13, v12, a2, v14, v16, (char **)(a1 + 32));
  }
  else
  {
    lpszLongPath = 0LL;
    v7 = sub_180048650(v5, 1u, LongPathNameW, &lpszLongPath);
    v8 = lpszLongPath;
    if ( v7 >= 0 )
    {
      v9 = GetLongPathNameW(a2, lpszLongPath, v6);
      if ( v9 && v9 <= v6 )
      {
        v10 = *(void **)(a1 + 32);
        *(_QWORD *)(a1 + 32) = 0LL;
        CoTaskMemFree(v10);
        v7 = PathAllocCanonicalize(v8, 1u, (PWSTR *)(a1 + 32));
      }
      else
      {
        v7 = -2147024774;
      }
    }
    CoTaskMemFree(v8);
  }
  if ( v7 >= 0 )
    sub_1804BC6BC(a1);
  return (unsigned int)v7;
}
