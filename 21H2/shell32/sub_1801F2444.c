/*
 * XREFs of sub_1801F2444 @ 0x1801F2444
 * Callers:
 *     sub_1801EB440 @ 0x1801EB440 (sub_1801EB440.c)
 *     sub_1801FA670 @ 0x1801FA670 (sub_1801FA670.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 */

__int64 __fastcall sub_1801F2444(unsigned __int16 *a1, __int64 a2)
{
  _QWORD v5[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v5, 0, 0x68uLL);
  v5[1] = hInstance;
  v5[2] = *a1;
  v5[5] = *((_QWORD *)a1 + 1);
  v5[9] = a1[2];
  v5[0] = 0x100000000068LL;
  v5[6] = a2;
  return sub_18057D460(v5);
}
