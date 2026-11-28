/*
 * XREFs of sub_18022EAF0 @ 0x18022EAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18022DD60 @ 0x18022DD60 (sub_18022DD60.c)
 */

__int64 __fastcall sub_18022EAF0(RTL_SRWLOCK *a1, _QWORD *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = a1 + 3;
  v5[0] = (PSRWLOCK)off_1805D51F8;
  v5[2] = a1;
  v3[0] = a1;
  v3[1] = &v4;
  return sub_18022DD60(v5, (__int64)v3);
}
