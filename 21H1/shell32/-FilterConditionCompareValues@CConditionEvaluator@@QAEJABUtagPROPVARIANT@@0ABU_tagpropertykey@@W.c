/*
 * XREFs of ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x69A6149D (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z @ 0x698BE440 (-IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z.c)
 *     ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x698BE44C (-GetPropertyTypeFlags@@YG-AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z @ 0x69A5C97A (-BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z.c)
 *     ?IsStringMatchCondition@@YGHW4tagCONDITION_OPERATION@@@Z @ 0x69A5EEFD (-IsStringMatchCondition@@YGHW4tagCONDITION_OPERATION@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x69A5EF27 (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 *     ?SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A60514 (-SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 *     ?_SimpleOpCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A62FF9 (-_SimpleOpCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 */

int __thiscall CConditionEvaluator::FilterConditionCompareValues(
        CConditionEvaluator *this,
        PROPVARIANT *propvar,
        void *a3,
        const PROPERTYKEY *a4,
        const struct tagPROPVARIANT *a5,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        struct tagPROPVARIANT *a9,
        int a10,
        int a11,
        const WCHAR *a12,
        LCID Locale,
        int *a14,
        _DWORD *a15)
{
  HRESULT v15; // edi
  const struct tagPROPVARIANT *v16; // edx
  int v18; // eax
  PKA_FLAGS v19; // eax
  enum tagCONDITION_OPERATION v21; // [esp+0h] [ebp-30h]
  int v22; // [esp+0h] [ebp-30h]
  const struct _tagpropertykey *v23; // [esp+0h] [ebp-30h]
  int *v24; // [esp+4h] [ebp-2Ch]
  void *ppv; // [esp+28h] [ebp-8h] BYREF

  ppv = a3;
  if ( !a5 )
    return 1;
  if ( IsStringMatchCondition(v21) )
    return CConditionEvaluator::LikeOpCompareValues(
             this,
             propvar,
             v16,
             (enum tagCONDITION_OPERATION)a5,
             a4,
             a6,
             a7,
             a8,
             (int)a9,
             Locale,
             a14);
  if ( a12 )
  {
    v18 = StrCmpICW(a12, L"System.StructuredQueryType.SortKeyDescription");
    v16 = (const struct tagPROPVARIANT *)ppv;
    if ( !v18 )
      return SortKeyCompareValues(a5, a9, (enum tagCONDITION_OPERATION)a14, v22, v24);
  }
  if ( a11 )
    return BitwiseCompareValues(&propvar->vt, (int)v16, a11, (int)a9, a14);
  v15 = _SimpleOpCompareValues(a5, a9, (enum tagCONDITION_OPERATION)a14, v22, v24);
  if ( v15 >= 0 && !*a14 && a15 && a10 && (GetPropertyTypeFlags(a4, 2) & 2) == 0 )
  {
    if ( a9 )
    {
      if ( a5 != (const struct tagPROPVARIANT *)2 )
        return v15;
    }
    else if ( a5 != (const struct tagPROPVARIANT *)1 )
    {
      return v15;
    }
    if ( IsMultiValueProperty(v23) )
      v19 = propvar->vt != 0;
    else
      v19 = PKA_SET;
    v15 = PSCreateSimplePropertyChange(v19, a4, propvar, &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv);
    if ( v15 >= 0 )
    {
      v15 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a10 + 24))(
              *(_DWORD *)(*(_DWORD *)a10 + 24),
              a10,
              ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    *a15 = v15 >= 0;
  }
  return v15;
}
