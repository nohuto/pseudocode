/*
 * XREFs of sub_18022F2F0 @ 0x18022F2F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18022DA74 @ 0x18022DA74 (sub_18022DA74.c)
 */

__int64 __fastcall sub_18022F2F0(RTL_SRWLOCK *a1, __int64 a2, _OWORD *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD *v5; // [rsp+38h] [rbp-28h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+78h] [rbp+18h] BYREF

  v7 = a2;
  v5 = a3;
  v4[0] = a1;
  *a3 = xmmword_1806225F0;
  v6[1] = a1 + 3;
  v6[0] = (PSRWLOCK)off_1805D51F8;
  v4[1] = &v7;
  v6[2] = a1;
  v4[2] = &v5;
  return sub_18022DA74(v6, (__int64)v4);
}
