/*
 * XREFs of ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x10310561
 * Callers:
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x1030D6CC (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x1030F168 (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     _GetLocaleFromCondition@8 @ 0x103D7408 (_GetLocaleFromCondition@8.c)
 */

int __thiscall CGrep::_DoesTextPropertyMatchCondition(
        CGrep *this,
        struct ICondition *a2,
        struct tagPROPVARIANT *a3,
        struct CConditionEvaluator *a4,
        int *a5)
{
  int v5; // esi
  LCID v6; // eax
  enum tagCONDITION_OPERATION *v8; // [esp+0h] [ebp-48h]
  struct tagPROPVARIANT *v9; // [esp+4h] [ebp-44h]
  LCID v10; // [esp+10h] [ebp-38h] BYREF
  struct ICondition v11; // [esp+14h] [ebp-34h] BYREF
  struct tagPROPVARIANT *v12; // [esp+18h] [ebp-30h]
  CConditionEvaluator *v13; // [esp+1Ch] [ebp-2Ch]
  PROPVARIANT pvar; // [esp+20h] [ebp-28h] BYREF
  struct _tagpropertykey v15; // [esp+30h] [ebp-18h] BYREF

  v12 = a3;
  *a5 = 0;
  v13 = a4;
  v5 = SHGetComparisonInfo(&v15, a2, &v11, (struct _tagpropertykey *)&pvar, v8, v9);
  if ( v5 >= 0 )
  {
    if ( GetLocaleFromCondition(a2, &v10) >= 0 )
      v6 = v10;
    else
      v6 = 0;
    v5 = CConditionEvaluator::LikeOpCompareValues(
           v13,
           &pvar,
           v12,
           (const struct tagPROPVARIANT *)v11.lpVtbl,
           &v15,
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
