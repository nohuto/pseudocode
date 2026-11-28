/*
 * XREFs of sub_180134384 @ 0x180134384
 * Callers:
 *     sub_18007AE58 @ 0x18007AE58 (sub_18007AE58.c)
 * Callees:
 *     sub_180078290 @ 0x180078290 (sub_180078290.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180134384(_QWORD *a1)
{
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[320]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  sub_180078290((__int64)v6);
  LOBYTE(v2) = 1;
  v3 = sub_1800C6254(*a1 + 216LL, (__int64)v6, v2, 0);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = 0;
  else
    sub_1800D1940((int)retaddr, 4405, (int)"shell\\shell32\\listviewhost.cpp", v3);
  sub_1800C5EE0((__int64)v6);
  return v4;
}
