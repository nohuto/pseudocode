/*
 * XREFs of ??$IsPropertyValueEqual@_N@@YG_NPAUIUIAutomationElement@@H_N1@Z @ 0x103A2FCA
 * Callers:
 *     ?ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z @ 0x103A2FFD (-ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?IsPropertyVariantValueEqual@@YG_NPAUIUIAutomationElement@@HAAUtagVARIANT@@_N@Z @ 0x103A33EE (-IsPropertyVariantValueEqual@@YG_NPAUIUIAutomationElement@@HAAUtagVARIANT@@_N@Z.c)
 */

bool __thiscall IsPropertyValueEqual<bool>(void *this, int a2, int a3)
{
  bool v3; // bl
  struct tagVARIANT *v5; // [esp+0h] [ebp-18h]
  bool v6; // [esp+4h] [ebp-14h]
  VARIANTARG pvarg; // [esp+8h] [ebp-10h] BYREF

  pvarg.vt = 11;
  pvarg.iVal = 0;
  v3 = IsPropertyVariantValueEqual(&pvarg, (int)this, v5, v6);
  VariantClear(&pvarg);
  return v3;
}
