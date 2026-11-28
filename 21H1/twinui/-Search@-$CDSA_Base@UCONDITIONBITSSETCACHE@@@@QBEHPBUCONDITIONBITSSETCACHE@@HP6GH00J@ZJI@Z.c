/*
 * XREFs of ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z @ 0x1030F258
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10312550 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ?DSACompareBitsCache@@YGHPBUCONDITIONBITSSETCACHE@@0J@Z @ 0x1030A0D3 (-DSACompareBitsCache@@YGHPBUCONDITIONBITSSETCACHE@@0J@Z.c)
 */

int __thiscall CDSA_Base<CONDITIONBITSSETCACHE>::Search(
        HDSA *this,
        struct CONDITIONBITSSETCACHE *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v7; // edi
  int v8; // esi
  const struct CONDITIONBITSSETCACHE *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct CONDITIONBITSSETCACHE *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !DSACompareBitsCache(a2, ItemPtr, 0) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
