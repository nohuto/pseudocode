/*
 * XREFs of sub_18022F3E0 @ 0x18022F3E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18022D4C4 @ 0x18022D4C4 (sub_18022D4C4.c)
 */

__int64 __fastcall sub_18022F3E0(RTL_SRWLOCK *a1, _OWORD *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v3[0] = a1;
  *a2 = xmmword_1806225F0;
  v5[1] = a1 + 3;
  v5[2] = a1;
  v5[0] = (PSRWLOCK)off_1805D51F8;
  v3[1] = &v4;
  return sub_18022D4C4(v5, (__int64)v3);
}
