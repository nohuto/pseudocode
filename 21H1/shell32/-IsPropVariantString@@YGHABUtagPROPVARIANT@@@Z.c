/*
 * XREFs of ?IsPropVariantString@@YGHABUtagPROPVARIANT@@@Z @ 0x69A5EDF4
 * Callers:
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AAEHPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C00AB (-_IsButtonProperty@CStatusBarModuleInner@@AAEHPAUIPropertyStoreCache@@PAUIPropertyDescription@@@.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?HasVisibleContent@CPropertyControlBase@@UAGJXZ @ 0x69BE7610 (-HasVisibleContent@CPropertyControlBase@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall IsPropVariantString(const PROPVARIANT *this)
{
  return PropVariantToStringWithDefault(this, 0) != 0;
}
