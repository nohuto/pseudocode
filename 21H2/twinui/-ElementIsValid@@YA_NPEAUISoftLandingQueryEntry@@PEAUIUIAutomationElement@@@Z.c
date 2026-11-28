/*
 * XREFs of ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803C4F90
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803C57DC (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 * Callees:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800CF404 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@QEAA_NXZ @ 0x1800D0FD0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingF.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x1803C4F20 (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x1803C5368 (-IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z.c)
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1803C5424 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 */

bool __fastcall ElementIsValid(struct ISoftLandingQueryEntry *a1, struct IUIAutomationElement *a2)
{
  __int64 v2; // rax
  bool v4; // bl
  int v6; // eax
  unsigned __int16 *v7; // r8
  bool v8; // sf
  __int64 v9; // rax
  int v10; // eax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  unsigned __int16 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  LONG v17; // ecx
  __int64 v18; // rax
  enum PropertyConditionFlags v19; // esi
  __int64 v20; // rdx
  __int64 v21; // r8
  bool v22; // r9
  __int64 v23; // r8
  bool v24; // r9
  bool v26; // [rsp+20h] [rbp-30h]
  bool v27; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v28; // [rsp+30h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  LONG v30; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v31; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v32; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a1;
  v4 = 0;
  v32 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v2 + 64))(a1, &v32);
  v7 = v32;
  v8 = v6 < 0;
  v28 = 0LL;
  v9 = *(_QWORD *)a1;
  if ( v8 )
    v7 = 0LL;
  v32 = v7;
  v10 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v9 + 72))(a1, &v28);
  v11 = v28;
  v8 = v10 < 0;
  v31 = 0LL;
  v12 = *(_QWORD *)a1;
  if ( v8 )
    v11 = 0LL;
  v28 = v11;
  v13 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v12 + 80))(a1, &v31);
  v14 = v31;
  v8 = v13 < 0;
  v30 = 0;
  v15 = *(_QWORD *)a1;
  if ( v8 )
    v14 = 0LL;
  v31 = v14;
  v16 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, LONG *))(v15 + 56))(a1, &v30);
  v17 = v30;
  if ( v16 < 0 )
    v17 = 0;
  pvarg.vt = 3;
  v18 = *(_QWORD *)a1;
  v30 = v17;
  pvarg.lVal = v17;
  v19 = (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(v18 + 40))(a1) != 0;
  if ( IsPropertyStringValueEqual(a2, 30005, v32, v19, v26)
    && IsPropertyStringValueEqual(a2, 30012, v28, v19, v27)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetImpl'::`2'::impl)
    && (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 48LL))(a1) )
  {
    v4 = IsPropertyStringValueRegExMatch(a2, v20, v31, v19);
  }
  else if ( IsPropertyStringValueEqual(a2, 30011, v31, v19, v27)
         && (!v30 || IsPropertyVariantValueEqual(a2, 30003, &pvarg, v22))
         && IsPropertyValueEqual<bool>(a2, 40013, v21, v22)
         && IsPropertyValueEqual<bool>(a2, 30022, v23, v24) )
  {
    v4 = 1;
  }
  VariantClear(&pvarg);
  return v4;
}
