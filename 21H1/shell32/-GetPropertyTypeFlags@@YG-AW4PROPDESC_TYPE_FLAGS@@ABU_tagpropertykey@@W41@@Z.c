/*
 * XREFs of ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x698BE44C
 * Callers:
 *     ?IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z @ 0x698BE440 (-IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z.c)
 *     ?_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z @ 0x69A22C11 (-_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_CanGroupBy@CDefView@@AAEHABU_tagpropertykey@@@Z @ 0x69A499C0 (-_CanGroupBy@CDefView@@AAEHABU_tagpropertykey@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x69A5EF27 (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AAEHXZ @ 0x69C0536E (-_IsMultiValueGrouped@CListViewHost@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetPropertyTypeFlags(const PROPERTYKEY *a1, int a2)
{
  void *ppv; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF

  v5 = 0;
  if ( PSGetPropertyDescription(a1, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppv + 32))(
      *(_DWORD *)(*(_DWORD *)ppv + 32),
      ppv,
      a2,
      &v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
