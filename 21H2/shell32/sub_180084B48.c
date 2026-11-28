/*
 * XREFs of sub_180084B48 @ 0x180084B48
 * Callers:
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 * Callees:
 *     sub_18001A4EC @ 0x18001A4EC (sub_18001A4EC.c)
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_180085C50 @ 0x180085C50 (sub_180085C50.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1800ADF68 @ 0x1800ADF68 (sub_1800ADF68.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180084B48(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // rcx
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v7[0] = 0LL;
  memset((char *)&v7[1] + 8, 0, 24);
  v1 = sub_1800AD940(a1, v7);
  v3 = v1;
  if ( v1 < 0 )
  {
    sub_1800D1940(retaddr, 109LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v1);
  }
  else
  {
    if ( (unsigned __int8)sub_180085C2C(v2) )
    {
      sub_180085C50(v4, sub_1805A65B0);
      sub_18001A4EC(v6, (__int64)v7);
    }
    v3 = 0;
  }
  sub_1800ADF68(v7);
  return v3;
}
