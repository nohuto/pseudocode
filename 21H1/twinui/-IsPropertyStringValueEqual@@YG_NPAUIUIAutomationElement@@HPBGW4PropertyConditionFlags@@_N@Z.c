/*
 * XREFs of ?IsPropertyStringValueEqual@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@_N@Z @ 0x103A336F
 * Callers:
 *     ?ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z @ 0x103A2FFD (-ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __userpurge IsPropertyStringValueEqual@<al>(
        int a1@<edx>,
        int a2@<ecx>,
        PCWSTR psz1,
        char a4,
        const unsigned __int16 *a5,
        enum PropertyConditionFlags a6,
        bool a7)
{
  bool v7; // bl
  VARIANTARG pvarg; // [esp+8h] [ebp-1Ch] BYREF
  int v11; // [esp+18h] [ebp-Ch]
  int v12; // [esp+1Ch] [ebp-8h]

  v12 = a1;
  v7 = 1;
  pvarg.vt = 0;
  v11 = a2;
  if ( psz1 )
  {
    VariantClear(&pvarg);
    if ( (*(int (__thiscall **)(_DWORD, int, int, VARIANTARG *))(*(_DWORD *)a2 + 40))(
           *(_DWORD *)(*(_DWORD *)a2 + 40),
           v11,
           v12,
           &pvarg) >= 0 )
    {
      if ( (a4 & 1) != 0 )
        v7 = StrCmpIW(psz1, pvarg.bstrVal) == 0;
      else
        v7 = StrCmpW(psz1, pvarg.bstrVal) == 0;
    }
  }
  VariantClear(&pvarg);
  return v7;
}
