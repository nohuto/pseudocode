/*
 * XREFs of sub_18023B2A0 @ 0x18023B2A0
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1802A05EC @ 0x1802A05EC (sub_1802A05EC.c)
 *     sub_1802A0F30 @ 0x1802A0F30 (sub_1802A0F30.c)
 *     sub_18057A214 @ 0x18057A214 (sub_18057A214.c)
 *     sub_18057A318 @ 0x18057A318 (sub_18057A318.c)
 * Callees:
 *     sub_18023B1A8 @ 0x18023B1A8 (sub_18023B1A8.c)
 */

void __fastcall sub_18023B2A0(void **a1, void *a2)
{
  char *v4; // rcx

  v4 = (char *)*a1;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    sub_18023B1A8(v4);
  *a1 = a2;
}
