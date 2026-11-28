/*
 * XREFs of sub_18010FFE0 @ 0x18010FFE0
 * Callers:
 *     sub_18010D740 @ 0x18010D740 (sub_18010D740.c)
 *     sub_18010EA80 @ 0x18010EA80 (sub_18010EA80.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x180471A3C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_18058C360 @ 0x18058C360 (sub_18058C360.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     sub_18057CC34 @ 0x18057CC34 (sub_18057CC34.c)
 */

__int64 __fastcall sub_18010FFE0(signed int *a1, signed int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v7; // esi

  v3 = a2;
  if ( a1 && (unsigned int)a2 <= 0x7FFFFFFE )
  {
    if ( a2 < *a1 )
    {
LABEL_4:
      *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v3) = a3;
      return 1LL;
    }
    v7 = a2 + 1;
    if ( (unsigned int)sub_18057CC34(a1, (unsigned int)(a2 + 1)) )
    {
      memset((void *)(*((_QWORD *)a1 + 1) + 8LL * *a1), 0, 8LL * ((int)v3 - *a1));
      *a1 = v7;
      goto LABEL_4;
    }
  }
  return 0LL;
}
