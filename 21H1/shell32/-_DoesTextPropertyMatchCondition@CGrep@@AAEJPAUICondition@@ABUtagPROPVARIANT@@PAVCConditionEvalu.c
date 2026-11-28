/*
 * XREFs of ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x69A61367
 * Callers:
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x69A5EF27 (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 *     _GetLocaleFromCondition@8 @ 0x69CC2BE4 (_GetLocaleFromCondition@8.c)
 */

int __thiscall CGrep::_DoesTextPropertyMatchCondition(
        CGrep *this,
        struct ICondition *a2,
        const struct tagPROPVARIANT *a3,
        struct CConditionEvaluator *a4,
        int *a5)
{
  int v5; // esi
  LCID v6; // eax
  enum tagCONDITION_OPERATION *v8; // [esp+0h] [ebp-48h]
  struct tagPROPVARIANT *v9; // [esp+4h] [ebp-44h]
  LCID v10; // [esp+10h] [ebp-38h]
  struct ICondition v11; // [esp+1Ch] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-28h] BYREF
  struct _tagpropertykey v13; // [esp+30h] [ebp-18h] BYREF

  *a5 = 0;
  v5 = SHGetComparisonInfo(&v13, a2, &v11, (struct _tagpropertykey *)&pvar, v8, v9);
  if ( v5 >= 0 )
  {
    if ( GetLocaleFromCondition(a2) >= 0 )
      v6 = v10;
    else
      v6 = 0;
    v5 = CConditionEvaluator::LikeOpCompareValues(
           a4,
           &pvar,
           a3,
           (const struct tagPROPVARIANT *)v11.lpVtbl,
           &v13,
           0,
           0,
           0,
           0,
           v6,
           a5);
    PropVariantClear(&pvar);
  }
  return v5;
}
