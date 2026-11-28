/*
 * XREFs of sub_1800ED300 @ 0x1800ED300
 * Callers:
 *     sub_1800EBA60 @ 0x1800EBA60 (sub_1800EBA60.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800EC770 @ 0x1800EC770 (sub_1800EC770.c)
 *     sub_1800ED040 @ 0x1800ED040 (sub_1800ED040.c)
 *     sub_18010EEC0 @ 0x18010EEC0 (sub_18010EEC0.c)
 *     sub_18034C434 @ 0x18034C434 (sub_18034C434.c)
 * Callees:
 *     floorf @ 0x180153C3F (floorf.c)
 */

__int64 __fastcall sub_1800ED300(int a1)
{
  float ScaleFactor; // xmm0_4

  ScaleFactor = GetScaleFactor();
  return (unsigned int)(int)floorf((float)(ScaleFactor * (float)a1) + 0.5);
}
