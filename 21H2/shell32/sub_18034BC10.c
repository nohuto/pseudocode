/*
 * XREFs of sub_18034BC10 @ 0x18034BC10
 * Callers:
 *     sub_18034B1FC @ 0x18034B1FC (sub_18034B1FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801EF57C @ 0x1801EF57C (sub_1801EF57C.c)
 */

BOOLEAN __fastcall sub_18034BC10(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  _DWORD v9[132]; // [rsp+20h] [rbp-228h] BYREF

  memset(&v9[1], 0, 0x20CuLL);
  v9[67] = a5;
  v9[0] = 1;
  v9[33] = 1;
  v9[66] = 1;
  v9[99] = 1;
  v9[1] = a3;
  v9[34] = a4;
  v9[100] = a6;
  return sub_1801EF57C(&stru_18064A010, 562, (__int64)v9, 4u);
}
