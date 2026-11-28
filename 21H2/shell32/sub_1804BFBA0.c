/*
 * XREFs of sub_1804BFBA0 @ 0x1804BFBA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BE298 @ 0x1804BE298 (sub_1804BE298.c)
 */

__int64 __fastcall sub_1804BFBA0(__int64 a1, int a2, _QWORD *a3)
{
  __int64 **v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  v6 = a3;
  *a3 = 0LL;
  v4 = &v6;
  v5[0] = a1;
  v5[1] = &v7;
  v5[2] = &v6;
  return sub_1804BE298((unsigned int *)(a1 + 48), *(_QWORD *)(a1 + 40), (__int64)v5, &v4);
}
