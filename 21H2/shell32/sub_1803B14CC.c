/*
 * XREFs of sub_1803B14CC @ 0x1803B14CC
 * Callers:
 *     sub_1803B1598 @ 0x1803B1598 (sub_1803B1598.c)
 *     sub_1803B1738 @ 0x1803B1738 (sub_1803B1738.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1803B1060 @ 0x1803B1060 (sub_1803B1060.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1803B14CC(char *a1, __int64 a2, void **a3)
{
  int v5; // eax
  int v6; // edi
  void *v7; // rbx
  BOOL v8; // edi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *v11; // [rsp+28h] [rbp-30h] BYREF
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v5 = sub_1803B1060((__int64)a1, a2, &pv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    sub_1800AF488(a3, pv);
  }
  else
  {
    sub_180121B74((int)retaddr, 139, (int)"shell\\shell32\\treewalk.cpp", v5);
    v11 = 0LL;
    sub_180098770(&v12, a1, 0xFFFFFFFFFFFFFFFFuLL);
    sub_1800AF488(&v11, v12);
    if ( v11 )
    {
      v6 = 0;
      sub_1800AF488(a3, v11);
    }
    else
    {
      v6 = -2147024882;
    }
    v7 = pv;
  }
  v8 = v6 >= 0;
  if ( v7 )
    CoTaskMemFree(v7);
  return v8;
}
