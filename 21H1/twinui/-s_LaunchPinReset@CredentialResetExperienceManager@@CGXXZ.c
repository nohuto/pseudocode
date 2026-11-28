/*
 * XREFs of ?s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ @ 0x102FF085
 * Callers:
 *     _lambda_307acc30cdcf6a1cd09367f5dd0543cf_::operator() @ 0x102FEC36 (_lambda_307acc30cdcf6a1cd09367f5dd0543cf_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GJPAX@Z$1?CflFreeBuffer@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x10145934 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GJPAX@Z$1-CflFreeBuffer@@YGJ0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1?DsrFreeCxhScenarioInfo@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_CXH_SCENARIO_INFO@@XZ @ 0x1014594B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_CXH_SCENARIO_INFO@@P6GXPAU1@@Z$1-Ds.c)
 *     ?GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z @ 0x103F57C2 (-GetGenericCloudExperienceHostInfo@@YGJPAPAU_CXH_SCENARIO_INFO@@PA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z @ 0x103F5B12 (-GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z.c)
 *     ?LaunchCloudExperienceHostForCredentialReset@@YGJPBG_N@Z @ 0x103F608C (-LaunchCloudExperienceHostForCredentialReset@@YGJPBG_N@Z.c)
 */

void __stdcall CredentialResetExperienceManager::s_LaunchPinReset()
{
  struct _CXH_SCENARIO_INFO **v0; // [esp+0h] [ebp-38h]
  unsigned __int16 **v1; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v2; // [esp+0h] [ebp-38h]
  bool *v3; // [esp+4h] [ebp-34h]
  bool *v4; // [esp+4h] [ebp-34h]
  const char *v5; // [esp+4h] [ebp-34h]
  int v6; // [esp+8h] [ebp-30h]
  _DWORD (__stdcall *v7)(_DWORD); // [esp+10h] [ebp-28h] BYREF
  int v8; // [esp+14h] [ebp-24h] BYREF
  _DWORD (__stdcall *v9)(_DWORD); // [esp+18h] [ebp-20h] BYREF
  int v10; // [esp+1Ch] [ebp-1Ch] BYREF
  int v11; // [esp+20h] [ebp-18h] BYREF
  int v12; // [esp+24h] [ebp-14h] BYREF
  char v13; // [esp+2Bh] [ebp-Dh]
  int v14; // [esp+34h] [ebp-4h]
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v13 = 0;
  v11 = 0;
  v14 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__stdcall *)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned int,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::put(&v11);
  if ( GetGenericCloudExperienceHostInfo(v0, v3) < 0 )
  {
    v12 = 0;
    LOBYTE(v14) = 1;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__stdcall *)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
    if ( GetMSACloudExperienceHostInfo(v1, v4) >= 0 )
    {
      if ( !v13 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
          (void *)0x80070057,
          (unsigned int)v2,
          v5,
          v6);
      if ( v13 )
        LaunchCloudExperienceHostForCredentialReset(v2, (bool)v5);
    }
    LOBYTE(v14) = 0;
    if ( v12 )
    {
      v10 = v12;
      v9 = CflFreeBuffer;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
    }
  }
  else
  {
    if ( !v13 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        (void *)0x80070057,
        (unsigned int)v1,
        (const char *)v4,
        v6);
    if ( v13 )
      LaunchCloudExperienceHostForCredentialReset((const unsigned __int16 *)v1, (bool)v4);
  }
  v14 = -1;
  if ( v11 )
  {
    v8 = v11;
    v7 = DsrFreeCxhScenarioInfo;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
}
