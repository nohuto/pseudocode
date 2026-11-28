/*
 * XREFs of sub_180048510 @ 0x180048510
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180056480 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1800E4B58 @ 0x1800E4B58 (sub_1800E4B58.c)
 *     sub_180262180 @ 0x180262180 (sub_180262180.c)
 *     sub_18035D5B0 @ 0x18035D5B0 (sub_18035D5B0.c)
 *     sub_18035F398 @ 0x18035F398 (sub_18035F398.c)
 *     sub_180385E28 @ 0x180385E28 (sub_180385E28.c)
 *     sub_1803D32B4 @ 0x1803D32B4 (sub_1803D32B4.c)
 *     sub_1803F6D1C @ 0x1803F6D1C (sub_1803F6D1C.c)
 *     sub_1804AE7C4 @ 0x1804AE7C4 (sub_1804AE7C4.c)
 *     sub_1805553E0 @ 0x1805553E0 (sub_1805553E0.c)
 *     sub_18056136C @ 0x18056136C (sub_18056136C.c)
 *     sub_180562620 @ 0x180562620 (sub_180562620.c)
 *     sub_180564DE8 @ 0x180564DE8 (sub_180564DE8.c)
 *     sub_18057CE90 @ 0x18057CE90 (sub_18057CE90.c)
 * Callees:
 *     sub_180048568 @ 0x180048568 (sub_180048568.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180048510(int *a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  if ( !a2 )
    return 0LL;
  v5 = *a1;
  v4[0] = *((_QWORD *)a1 + 1);
  v4[1] = a2;
  v4[2] = a3;
  return sub_180048568(v4);
}
