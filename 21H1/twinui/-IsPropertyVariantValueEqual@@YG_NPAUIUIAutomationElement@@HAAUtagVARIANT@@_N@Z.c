/*
 * XREFs of ?IsPropertyVariantValueEqual@@YG_NPAUIUIAutomationElement@@HAAUtagVARIANT@@_N@Z @ 0x103A33EE
 * Callers:
 *     ??$IsPropertyValueEqual@_N@@YG_NPAUIUIAutomationElement@@H_N1@Z @ 0x103A2FCA (--$IsPropertyValueEqual@_N@@YG_NPAUIUIAutomationElement@@H_N1@Z.c)
 *     ?ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z @ 0x103A2FFD (-ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __userpurge IsPropertyVariantValueEqual@<al>(
        int a1@<edx>,
        int a2@<ecx>,
        VARIANT *var2,
        int a4,
        struct tagVARIANT *a5,
        bool a6)
{
  int v8; // eax
  VARIANTARG pvarg; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  LOBYTE(v11) = 1;
  pvarg.vt = 0;
  VariantClear(&pvarg);
  if ( (*(int (__thiscall **)(_DWORD, int, int, VARIANTARG *))(*(_DWORD *)a2 + 40))(
         *(_DWORD *)(*(_DWORD *)a2 + 40),
         a2,
         a1,
         &pvarg) >= 0 )
  {
    v8 = -VariantCompare(&pvarg, var2);
    LOBYTE(v8) = v8 == 0;
    v11 = v8;
  }
  VariantClear(&pvarg);
  return v11;
}
