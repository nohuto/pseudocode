/*
 * XREFs of sub_180134DE4 @ 0x180134DE4
 * Callers:
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 * Callees:
 *     sub_180078290 @ 0x180078290 (sub_180078290.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180134DE4(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[320]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  sub_180078290((__int64)v5);
  v2 = sub_1800C6254(*a1 + 216LL, (__int64)v5, 0LL, 0);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    sub_1800D1940((int)retaddr, 5532, (int)"shell\\shell32\\listviewhost.cpp", v2);
  sub_1800C5EE0((__int64)v5);
  return v3;
}
