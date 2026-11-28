/*
 * XREFs of sub_1805A6270 @ 0x1805A6270
 * Callers:
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 * Callees:
 *     sub_1800C306C @ 0x1800C306C (sub_1800C306C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A614C @ 0x1805A614C (sub_1805A614C.c)
 */

__int64 __fastcall sub_1805A6270(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // ebx
  int v10; // edx
  unsigned __int8 v12[8]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  v9 = sub_1800C306C(a1, a3, (__int64)v14, v12);
  if ( v9 < 0 )
  {
    v10 = 976;
LABEL_3:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v9);
    return (unsigned int)v9;
  }
  v9 = sub_1800C306C(a1, a4, (__int64)v13, v12);
  if ( v9 < 0 )
  {
    v10 = 980;
    goto LABEL_3;
  }
  sub_1805A614C(a5, a2, a3, (__int64)v14, a4, (__int64)v13, v12[0]);
  return 0LL;
}
