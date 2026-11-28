/*
 * XREFs of sub_180273258 @ 0x180273258
 * Callers:
 *     sub_180272DC4 @ 0x180272DC4 (sub_180272DC4.c)
 *     sub_180273880 @ 0x180273880 (sub_180273880.c)
 *     sub_180273A10 @ 0x180273A10 (sub_180273A10.c)
 *     sub_180274EC4 @ 0x180274EC4 (sub_180274EC4.c)
 *     sub_180275140 @ 0x180275140 (sub_180275140.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 *     sub_180276D24 @ 0x180276D24 (sub_180276D24.c)
 *     sub_1802771EC @ 0x1802771EC (sub_1802771EC.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180277570 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180273258(__int64 *a1, __int16 a2, int a3)
{
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
    return 2147942487LL;
  v4 = a3;
  return sub_180005BB0(a1, a2, &v4, 4u);
}
