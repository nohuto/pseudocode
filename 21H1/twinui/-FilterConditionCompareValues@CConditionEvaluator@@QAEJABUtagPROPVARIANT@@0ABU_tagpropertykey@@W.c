/*
 * XREFs of ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x1030ACA8
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x1030A831 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x10310973 (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z @ 0x1030903D (-BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z.c)
 *     ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x1030BA16 (-GetPropertyTypeFlags@@YG-AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z.c)
 *     ?IsStringMatchCondition@@YGHW4tagCONDITION_OPERATION@@@Z @ 0x1030D575 (-IsStringMatchCondition@@YGHW4tagCONDITION_OPERATION@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x1030D6CC (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 *     ?SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x1030F71E (-SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 *     ?_SimpleOpCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x10311D53 (-_SimpleOpCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 */

int __stdcall CConditionEvaluator::FilterConditionCompareValues(
        PROPVARIANT *propvar,
        struct tagPROPVARIANT *a2,
        PROPERTYKEY *key,
        const struct tagPROPVARIANT *a4,
        int a5,
        int a6,
        struct IPropertyInfoProvider *a7,
        struct tagPROPVARIANT *a8,
        int a9,
        int a10,
        const WCHAR *pszStr1,
        LCID Locale,
        int *a13,
        _DWORD *a14)
{
  HRESULT v14; // edi
  CConditionEvaluator *v15; // edx
  PKA_FLAGS v17; // ebx
  enum tagCONDITION_OPERATION v19; // [esp+0h] [ebp-10h]
  int v20; // [esp+0h] [ebp-10h]
  const struct _tagpropertykey *v21; // [esp+0h] [ebp-10h]
  const struct _tagpropertykey *v22; // [esp+0h] [ebp-10h]
  int *v23; // [esp+4h] [ebp-Ch]
  enum PROPDESC_TYPE_FLAGS v24; // [esp+4h] [ebp-Ch]
  enum PROPDESC_TYPE_FLAGS v25; // [esp+4h] [ebp-Ch]
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  if ( !a4 )
    return 1;
  if ( IsStringMatchCondition(v19) )
    return CConditionEvaluator::LikeOpCompareValues(
             v15,
             propvar,
             a2,
             (enum tagCONDITION_OPERATION)a4,
             key,
             a5,
             a6,
             a7,
             (int)a8,
             Locale,
             a13);
  if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
    return SortKeyCompareValues(a4, a8, (enum tagCONDITION_OPERATION)a13, v20, v23);
  if ( a10 )
    return BitwiseCompareValues(&propvar->vt, (int)a2, a10, (int)a8, a13);
  v14 = _SimpleOpCompareValues(a4, a8, (enum tagCONDITION_OPERATION)a13, v20, v23);
  if ( v14 >= 0 && !*a13 && a14 && a9 && (GetPropertyTypeFlags(v21, v24) & 2) == 0 )
  {
    v17 = PKA_APPEND;
    if ( a8 )
    {
      if ( a4 != (const struct tagPROPVARIANT *)2 )
        return v14;
    }
    else if ( a4 != (const struct tagPROPVARIANT *)1 )
    {
      return v14;
    }
    if ( (GetPropertyTypeFlags(v22, v25) & 1) == 0 || !propvar->vt )
      v17 = PKA_SET;
    v14 = PSCreateSimplePropertyChange(v17, key, propvar, &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv);
    if ( v14 >= 0 )
    {
      v14 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a9 + 24))(*(_DWORD *)(*(_DWORD *)a9 + 24), a9, ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    *a14 = v14 >= 0;
  }
  return v14;
}
