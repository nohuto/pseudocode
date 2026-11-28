/*
 * XREFs of sub_180248C24 @ 0x180248C24
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180248C24(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx

  v2 = 0LL;
  v5 = 0LL;
  if ( a1[1] )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v5), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= a1[1] )
        return v2;
    }
    return *(_QWORD *)(*a1 + 8 * v5);
  }
  return v2;
}
