/*
 * XREFs of sub_180004228 @ 0x180004228
 * Callers:
 *     sub_180004080 @ 0x180004080 (sub_180004080.c)
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 *     sub_180006B48 @ 0x180006B48 (sub_180006B48.c)
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 *     sub_18021357C @ 0x18021357C (sub_18021357C.c)
 *     sub_18023C41C @ 0x18023C41C (sub_18023C41C.c)
 *     sub_180240500 @ 0x180240500 (sub_180240500.c)
 *     sub_180254F58 @ 0x180254F58 (sub_180254F58.c)
 *     sub_180273710 @ 0x180273710 (sub_180273710.c)
 *     sub_180275C10 @ 0x180275C10 (sub_180275C10.c)
 *     sub_180275EA4 @ 0x180275EA4 (sub_180275EA4.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180277570 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 *     sub_180316FD0 @ 0x180316FD0 (sub_180316FD0.c)
 *     sub_180342630 @ 0x180342630 (sub_180342630.c)
 *     sub_180344C38 @ 0x180344C38 (sub_180344C38.c)
 *     sub_180455FFC @ 0x180455FFC (sub_180455FFC.c)
 *     sub_180458EF4 @ 0x180458EF4 (sub_180458EF4.c)
 *     sub_180459234 @ 0x180459234 (sub_180459234.c)
 *     sub_18053161C @ 0x18053161C (sub_18053161C.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 * Callees:
 *     sub_180005C84 @ 0x180005C84 (sub_180005C84.c)
 */

__int64 __fastcall sub_180004228(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = sub_180005C84(a1, a2, &v7, 4LL);
  v5 = v7;
  if ( v4 < 0 )
    return a3;
  return v5;
}
