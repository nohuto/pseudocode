/*
 * XREFs of sub_1803B0E60 @ 0x1803B0E60
 * Callers:
 *     sub_1803B1060 @ 0x1803B1060 (sub_1803B1060.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800AF4F8 @ 0x1800AF4F8 (sub_1800AF4F8.c)
 *     sub_1800B0D10 @ 0x1800B0D10 (sub_1800B0D10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_180200780 @ 0x180200780 (sub_180200780.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B0E60(void **a1, __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  int v6; // edx
  void *v7; // rbx
  int v9; // eax
  int v10; // esi
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  char v14[528]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+188h]

  pv = 0LL;
  *(_WORD *)v14 = 0;
  v12 = 0LL;
  v4 = sub_180200780(a2, (__int64)v14, 260LL, (__int64)&v12);
  if ( v4 < 0 )
    goto LABEL_19;
  if ( v12 > 0x104 )
  {
    v5 = sub_1800AF4F8((char *)&pv, 0LL, v12 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 117;
LABEL_5:
      sub_1800D1940((int)retaddr, v6, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v5);
      if ( pv )
        CoTaskMemFree(pv);
LABEL_19:
      sub_1800B0D10(a2);
      return (unsigned int)v4;
    }
    v13 = 0LL;
    v7 = pv;
    v9 = sub_180200780(a2, (__int64)pv, v12, (__int64)&v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_1800D1940((int)retaddr, 120, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v9);
      if ( v7 )
        CoTaskMemFree(v7);
      v4 = v10;
      goto LABEL_19;
    }
    if ( v12 != v13 )
    {
      sub_1801DDB74((int)retaddr, 123, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
      __debugbreak();
    }
  }
  else
  {
    v5 = sub_1800AF4F8((char *)&pv, v14, v12 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 111;
      goto LABEL_5;
    }
    v7 = pv;
  }
  pv = 0LL;
  if ( a1 != (void **)&v13 )
  {
    sub_1800AF488(a1, v7);
    v7 = 0LL;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  sub_1800B0D10(a2);
  return 0LL;
}
