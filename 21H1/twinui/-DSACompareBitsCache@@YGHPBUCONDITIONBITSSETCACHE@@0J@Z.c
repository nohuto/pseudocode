/*
 * XREFs of ?DSACompareBitsCache@@YGHPBUCONDITIONBITSSETCACHE@@0J@Z @ 0x1030A0D3
 * Callers:
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z @ 0x1030F258 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall DSACompareBitsCache(
        const struct CONDITIONBITSSETCACHE *a1,
        const struct CONDITIONBITSSETCACHE *a2,
        int a3)
{
  int v3; // ecx

  v3 = -1;
  if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
    return 0;
  if ( *(_DWORD *)a1 > *(_DWORD *)a2 )
    return 1;
  return v3;
}
