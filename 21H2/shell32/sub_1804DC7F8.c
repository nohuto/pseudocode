/*
 * XREFs of sub_1804DC7F8 @ 0x1804DC7F8
 * Callers:
 *     sub_18006A100 @ 0x18006A100 (sub_18006A100.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HDDEDATA sub_1804DC7F8()
{
  _QWORD v1[6]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v2; // [rsp+70h] [rbp-28h]

  v1[0] = hsz1;
  v1[1] = hsz;
  v1[2] = qword_1807026F8;
  v1[3] = qword_1807026E0;
  v1[5] = qword_1807026E0;
  v1[4] = qword_1807026E8;
  v2 = 0LL;
  return DdeCreateDataHandle(idInst, (LPBYTE)v1, 0x40u, 0, 0LL, 1u, 0);
}
