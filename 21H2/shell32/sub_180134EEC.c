/*
 * XREFs of sub_180134EEC @ 0x180134EEC
 * Callers:
 *     sub_18044FB84 @ 0x18044FB84 (sub_18044FB84.c)
 * Callees:
 *     sub_180078290 @ 0x180078290 (sub_180078290.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180134EEC(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // r8
  int v6; // eax
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  v2 = sub_1800796FC(*a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940((int)retaddr, 6084, (int)"shell\\shell32\\listviewhost.cpp", v2);
    return v3;
  }
  if ( sub_1800BF9EC(*a1) )
  {
    sub_180078290((__int64)v7);
    LOBYTE(v5) = 1;
    v6 = sub_1800C6254(*a1 + 216, (__int64)v7, v5, 0);
    v3 = v6;
    if ( v6 < 0 )
    {
      sub_1800D1940((int)retaddr, 6090, (int)"shell\\shell32\\listviewhost.cpp", v6);
      sub_1800C5EE0((__int64)v7);
      return v3;
    }
    sub_1800C5EE0((__int64)v7);
  }
  return 0LL;
}
