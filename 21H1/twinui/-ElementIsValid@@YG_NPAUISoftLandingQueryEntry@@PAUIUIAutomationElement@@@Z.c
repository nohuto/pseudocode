/*
 * XREFs of ?ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z @ 0x103A2FFD
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObjectCollection@@IPAPAU3@@Z @ 0x103A3675 (-_FindChildElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@PAUIObj.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z @ 0x1014DA38 (-IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@QAE_NXZ @ 0x1014EF91 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingF.c)
 *     ??$IsPropertyValueEqual@_N@@YG_NPAUIUIAutomationElement@@H_N1@Z @ 0x103A2FCA (--$IsPropertyValueEqual@_N@@YG_NPAUIUIAutomationElement@@H_N1@Z.c)
 *     ?IsPropertyStringValueEqual@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@_N@Z @ 0x103A336F (-IsPropertyStringValueEqual@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@_N@Z.c)
 *     ?IsPropertyVariantValueEqual@@YG_NPAUIUIAutomationElement@@HAAUtagVARIANT@@_N@Z @ 0x103A33EE (-IsPropertyVariantValueEqual@@YG_NPAUIUIAutomationElement@@HAAUtagVARIANT@@_N@Z.c)
 */

bool __fastcall ElementIsValid(int *a1, int a2)
{
  bool v3; // bl
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  LONG v8; // eax
  int v9; // eax
  char v10; // al
  void *v11; // esi
  const unsigned __int16 *v12; // ecx
  int v13; // ecx
  int v14; // ecx
  enum PropertyConditionFlags v16; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-38h]
  struct tagVARIANT *v18; // [esp+0h] [ebp-38h]
  bool v19; // [esp+4h] [ebp-34h]
  enum PropertyConditionFlags v20; // [esp+4h] [ebp-34h]
  bool v21; // [esp+4h] [ebp-34h]
  VARIANTARG pvarg; // [esp+10h] [ebp-28h] BYREF
  char v23[4]; // [esp+20h] [ebp-18h]
  int v24; // [esp+24h] [ebp-14h]
  PCWSTR v25; // [esp+28h] [ebp-10h] BYREF
  PCWSTR psz1; // [esp+2Ch] [ebp-Ch] BYREF
  LONG v27; // [esp+30h] [ebp-8h] BYREF
  PCWSTR v28; // [esp+34h] [ebp-4h] BYREF

  v24 = a2;
  v3 = 0;
  v4 = *a1;
  psz1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, PCWSTR *))(v4 + 32))(*(_DWORD *)(v4 + 32), a1, &psz1) < 0 )
    psz1 = 0;
  v5 = *a1;
  v25 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, PCWSTR *))(v5 + 36))(*(_DWORD *)(v5 + 36), a1, &v25) < 0 )
    v25 = 0;
  v6 = *a1;
  v28 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, PCWSTR *))(v6 + 40))(*(_DWORD *)(v6 + 40), a1, &v28) < 0 )
    v28 = 0;
  v7 = *a1;
  v27 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, LONG *))(v7 + 28))(*(_DWORD *)(v7 + 28), a1, &v27) >= 0 )
  {
    v8 = v27;
  }
  else
  {
    v8 = 0;
    v27 = 0;
  }
  pvarg.lVal = v8;
  v9 = *a1;
  pvarg.vt = 3;
  v10 = (*(int (__thiscall **)(_DWORD, int *))(v9 + 20))(*(_DWORD *)(v9 + 20), a1);
  v11 = (void *)v24;
  *(_DWORD *)v23 = v10 != 0;
  if ( IsPropertyStringValueEqual(psz1, v10 != 0, *(const unsigned __int16 **)v23, v16, v19)
    && IsPropertyStringValueEqual(v25, v23[0], v12, (enum PropertyConditionFlags)v17, v20)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetImpl'::`2'::impl) )
  {
    if ( (*(unsigned __int8 (__thiscall **)(_DWORD, int *))(*a1 + 24))(*(_DWORD *)(*a1 + 24), a1) )
    {
      v3 = IsPropertyStringValueRegExMatch(v24, (struct IUIAutomationElement *)v28, v23[0], v17, v20);
      goto LABEL_22;
    }
    v11 = (void *)v24;
  }
  if ( IsPropertyStringValueEqual(v28, v23[0], v12, (enum PropertyConditionFlags)v17, v20)
    && (!v27 || IsPropertyVariantValueEqual(&pvarg, v13, v18, v21))
    && IsPropertyValueEqual<bool>(v11, v13, v13)
    && IsPropertyValueEqual<bool>(v11, v14, v14) )
  {
    v3 = 1;
  }
LABEL_22:
  VariantClear(&pvarg);
  return v3;
}
