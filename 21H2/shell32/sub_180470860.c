/*
 * XREFs of sub_180470860 @ 0x180470860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x180471A3C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 */

__int64 __fastcall sub_180470860(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 result; // rax
  const ITEMIDLIST *v8; // rax
  __int64 v9; // rdx

  *a4 = 0LL;
  result = UnDecorator::getTemplateNonTypeArgument();
  if ( (int)result >= 0 )
  {
    v8 = (const ITEMIDLIST *)sub_180049680(*(int **)(a1 + 1904), *(int *)(a1 + 1880));
    return sub_1800BB62C(v8, v9, a3, a4);
  }
  return result;
}
