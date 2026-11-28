/*
 * XREFs of ?GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z @ 0x103F57C2
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ @ 0x102FF085 (-s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _IsCflGetScenarioDataPresent@0 @ 0x1012A04B (_IsCflGetScenarioDataPresent@0.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GJPAX@Z$1?CflFreeBuffer@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x10145934 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GJPAX@Z$1-CflFreeBuffer@@YGJ0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1?DsrFreeCxhScenarioInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_CXH_SCENARIO_INFO@@XZ @ 0x1014594B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1-Ds.c)
 *     ?GetPinResetPolicyFailureState@@YG?AW4_NgcPinResetScenarioState@@XZ @ 0x103F5C22 (-GetPinResetPolicyFailureState@@YG-AW4_NgcPinResetScenarioState@@XZ.c)
 */

int __fastcall GetGenericCloudExperienceHostInfo(_DWORD *a1, _BYTE *a2)
{
  int ScenarioData; // esi
  _DWORD *v4; // eax
  int PinResetPolicyFailureState; // ebx
  _DWORD *v6; // eax
  int v7; // edx
  void *CanCurrentUserResetNgcKey; // eax
  void *v9; // eax
  char v10; // al
  int v11; // eax
  _DWORD *v12; // eax
  _DWORD *v13; // eax
  _DWORD *v14; // eax
  int v15; // ecx
  unsigned int v17; // [esp-18h] [ebp-60h]
  const char *v18; // [esp-14h] [ebp-5Ch]
  int v19; // [esp-10h] [ebp-58h]
  unsigned int v20; // [esp+0h] [ebp-48h]
  const char *v21; // [esp+4h] [ebp-44h]
  int v22; // [esp+8h] [ebp-40h]
  _DWORD (__stdcall *v23)(_DWORD); // [esp+10h] [ebp-38h] BYREF
  LPCWCH v24; // [esp+14h] [ebp-34h] BYREF
  _DWORD (__stdcall *v25)(_DWORD); // [esp+18h] [ebp-30h] BYREF
  int v26; // [esp+1Ch] [ebp-2Ch] BYREF
  _DWORD *v27; // [esp+20h] [ebp-28h]
  int Buffer; // [esp+24h] [ebp-24h] BYREF
  int v29; // [esp+28h] [ebp-20h] BYREF
  int v30; // [esp+2Ch] [ebp-1Ch] BYREF
  LPCWCH lpString1; // [esp+30h] [ebp-18h] BYREF
  int v32; // [esp+34h] [ebp-14h] BYREF
  char v33; // [esp+3Bh] [ebp-Dh]
  int v34; // [esp+44h] [ebp-4h]
  void *retaddr; // [esp+4Ch] [ebp+4h]

  v27 = a1;
  *a1 = 0;
  *a2 = 0;
  if ( !IsCflGetScenarioDataPresent((int)a1) )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      165,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (void *)0x80090011,
      v20,
      v21,
      v22);
    return ScenarioData;
  }
  lpString1 = 0;
  v34 = 0;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__stdcall *)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString1);
  ScenarioData = CflGetScenarioData(v4, 0, 0);
  if ( ScenarioData >= 0 )
  {
    v32 = 0;
    PinResetPolicyFailureState = 1;
    LOBYTE(v34) = 1;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__stdcall *)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned int,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::put(&v32);
    ScenarioData = DsrGetCxhScenarioInfo(3, v6);
    if ( ScenarioData < 0 )
    {
      v7 = 177;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        v7,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (void *)ScenarioData,
        v20,
        v21,
        v22);
      v11 = v32;
      goto LABEL_28;
    }
    v33 = 0;
    if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v32 + 4), -1, 1) != 2 )
    {
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__stdcall *)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned int,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::put(&v32);
      ScenarioData = DsrGetCxhScenarioInfo(5, v13);
      if ( ScenarioData < 0 )
      {
        v7 = 207;
        goto LABEL_15;
      }
      if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v32 + 4), -1, 1) == 2 )
        goto LABEL_27;
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__stdcall *)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned int,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::put(&v32);
      ScenarioData = DsrGetCxhScenarioInfo(8, v14);
      if ( ScenarioData < 0 )
      {
        v7 = 214;
        goto LABEL_15;
      }
      if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v32 + 4), -1, 1) != 2 )
        goto LABEL_14;
      v10 = 1;
LABEL_13:
      if ( !v10 )
      {
LABEL_14:
        ScenarioData = -2146893807;
        v7 = 222;
        goto LABEL_15;
      }
LABEL_27:
      v11 = 0;
      v15 = v32;
      ScenarioData = 0;
      v32 = 0;
      *v27 = v15;
LABEL_28:
      LOBYTE(v34) = 0;
      if ( v11 )
      {
        v26 = v11;
        v25 = DsrFreeCxhScenarioInfo;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v26);
      }
      goto LABEL_30;
    }
    *a2 = 1;
    v30 = 0;
    v29 = 0;
    CanCurrentUserResetNgcKey = (void *)DsrCanCurrentUserResetNgcKey(0, &v30, &v29);
    if ( (int)CanCurrentUserResetNgcKey >= 0 )
    {
      if ( v30 )
      {
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__stdcall *)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned int,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::put(&v32);
        ScenarioData = DsrGetCxhScenarioInfo(v29, v12);
        if ( ScenarioData < 0 )
        {
          v7 = 192;
          goto LABEL_15;
        }
        v33 = 1;
        goto LABEL_10;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        CanCurrentUserResetNgcKey,
        v20,
        v21,
        v22);
    }
    PinResetPolicyFailureState = GetPinResetPolicyFailureState();
LABEL_10:
    Buffer = PinResetPolicyFailureState;
    v9 = (void *)((unsigned int)&_ImageBase | RtlPublishWnfStateData(
                                                WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE,
                                                0,
                                                &Buffer,
                                                4u,
                                                0));
    if ( (int)v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        v9,
        v17,
        v18,
        v19);
    v10 = v33;
    goto LABEL_13;
  }
LABEL_30:
  v34 = -1;
  if ( lpString1 )
  {
    v24 = lpString1;
    v23 = CflFreeBuffer;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
  }
  return ScenarioData;
}
