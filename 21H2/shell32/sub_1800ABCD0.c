/*
 * XREFs of sub_1800ABCD0 @ 0x1800ABCD0
 * Callers:
 *     sub_1800AB874 @ 0x1800AB874 (sub_1800AB874.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800AF4F8 @ 0x1800AF4F8 (sub_1800AF4F8.c)
 *     sub_1800B0C4C @ 0x1800B0C4C (sub_1800B0C4C.c)
 *     sub_18020176C @ 0x18020176C (sub_18020176C.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1800ABCD0(void *a1, size_t a2, const void *a3, size_t a4)
{
  unsigned int *v8; // rax
  unsigned int v9; // ebx

  if ( !a4 )
    return 0LL;
  if ( !a1 )
    goto LABEL_7;
  if ( a3 && a2 >= a4 )
  {
    memcpy(a1, a3, a4);
    return 0LL;
  }
  memset(a1, 0, a2);
  if ( !a3 )
  {
LABEL_7:
    v8 = (unsigned int *)o__errno();
    v9 = 22;
LABEL_9:
    *v8 = v9;
    o__invalid_parameter_noinfo();
    return v9;
  }
  if ( a2 < a4 )
  {
    v8 = (unsigned int *)o__errno();
    v9 = 34;
    goto LABEL_9;
  }
  return 22LL;
}
