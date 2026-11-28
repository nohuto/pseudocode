/*
 * XREFs of sub_1805A603C @ 0x1805A603C
 * Callers:
 *     sub_180450330 @ 0x180450330 (sub_180450330.c)
 * Callees:
 *     sub_180050518 @ 0x180050518 (sub_180050518.c)
 *     sub_180067054 @ 0x180067054 (sub_180067054.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A5ED8 @ 0x1805A5ED8 (sub_1805A5ED8.c)
 */

__int64 __fastcall sub_1805A603C(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int128 *v4; // rdx
  int v6; // ebx
  void *v7; // rdx
  unsigned int v8; // eax
  void *v9; // rcx
  void *v11; // [rsp+48h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp-20h]
  LPVOID lpMem; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 8);
  lpMem = 0LL;
  v11 = 0LL;
  v4 = *(__int128 **)a1;
  v12 = 1;
  v6 = sub_180050518(a1, v4, v2, &v11);
  if ( v12 )
  {
    v7 = lpMem;
    lpMem = v11;
    if ( v7 )
      sub_180069DF0(v7);
  }
  if ( v6 >= 0 )
  {
    v8 = sub_180067054(a1, 0);
    sub_1805A5ED8(
      a2,
      *(_QWORD *)a1,
      (__int64)lpMem,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 176),
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 196),
      v8);
    v6 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 989, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v6);
  }
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
    sub_180069DF0(v9);
  return (unsigned int)v6;
}
