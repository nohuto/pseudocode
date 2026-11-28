/*
 * XREFs of ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x1030BA16
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x1030ACA8 (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x1030D6CC (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall GetPropertyTypeFlags(const PROPERTYKEY *a1, int a2)
{
  int v4; // [esp+4h] [ebp-8h] BYREF
  void *ppv; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  if ( PSGetPropertyDescription(a1, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppv + 32))(
      *(_DWORD *)(*(_DWORD *)ppv + 32),
      ppv,
      a2,
      &v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
