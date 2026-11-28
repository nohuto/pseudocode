/*
 * XREFs of sub_18022FCB0 @ 0x18022FCB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18022DC54 @ 0x18022DC54 (sub_18022DC54.c)
 */

__int64 __fastcall sub_18022FCB0(RTL_SRWLOCK *a1, _DWORD *a2)
{
  _DWORD **v3[2]; // [rsp+20h] [rbp-48h] BYREF
  _DWORD *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0;
  v5[1] = a1 + 3;
  v5[0] = (PSRWLOCK)off_1805D51F8;
  v5[2] = a1;
  v3[0] = (_DWORD **)a1;
  v3[1] = &v4;
  return sub_18022DC54(v5, v3);
}
