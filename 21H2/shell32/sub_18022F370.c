/*
 * XREFs of sub_18022F370 @ 0x18022F370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18022D5A4 @ 0x18022D5A4 (sub_18022D5A4.c)
 */

__int64 __fastcall sub_18022F370(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-30h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a3;
  *a3 = 0LL;
  v6[1] = a1 + 3;
  v6[0] = (PSRWLOCK)off_1805D51F8;
  v6[2] = a1;
  v4[0] = a1;
  v4[1] = a2;
  v4[2] = &v5;
  return sub_18022D5A4(v6, (__int64)v4);
}
