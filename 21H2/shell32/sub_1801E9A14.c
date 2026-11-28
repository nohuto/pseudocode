/*
 * XREFs of sub_1801E9A14 @ 0x1801E9A14
 * Callers:
 *     sub_180048AE0 @ 0x180048AE0 (sub_180048AE0.c)
 *     sub_180049440 @ 0x180049440 (sub_180049440.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_180127ACC @ 0x180127ACC (sub_180127ACC.c)
 *     sub_180254720 @ 0x180254720 (sub_180254720.c)
 *     SHHandleUpdateImage @ 0x1802A3C70 (SHHandleUpdateImage.c)
 *     sub_1803CF6D0 @ 0x1803CF6D0 (sub_1803CF6D0.c)
 *     sub_1804EA42C @ 0x1804EA42C (sub_1804EA42C.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_1800D1978 @ 0x1800D1978 (sub_1800D1978.c)
 */

__int64 __fastcall sub_1801E9A14(int a1, int a2, int a3, unsigned int a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  sub_1800D1978(a1, a2, a3, 0, 0LL, retaddr, 2, a4);
  return a4;
}
