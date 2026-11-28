/*
 * XREFs of ?IsRecentDocsEnabled@@YG_NXZ @ 0x69D0FFE0
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SG_NXZ @ 0x69D10446 (-ShouldShowRecent@HomeFolderSettings@@SG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsPolicyManager_GetPolicyPresent@0 @ 0x699814FE (_IsPolicyManager_GetPolicyPresent@0.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUPMPolicyRetrievedInfo@@XZ @ 0x6998F94C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1.c)
 *     ?ReadStartPageSetting@@YGKPBGK@Z @ 0x69D10150 (-ReadStartPageSetting@@YGKPBGK@Z.c)
 */

bool __stdcall IsRecentDocsEnabled()
{
  int v0; // ecx
  bool v1; // bl
  _DWORD *v2; // eax
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-20h]
  unsigned int v7; // [esp+4h] [ebp-1Ch]
  _DWORD (__stdcall *v8)(_DWORD); // [esp+8h] [ebp-18h] BYREF
  _DWORD *v9; // [esp+Ch] [ebp-14h] BYREF
  int v10; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+14h] [ebp-Ch]
  _DWORD *v12; // [esp+18h] [ebp-8h] BYREF

  if ( !ReadStartPageSetting(v6, v7) )
    return 0;
  v1 = 1;
  if ( IsPolicyManager_GetPolicyPresent(v0) )
  {
    v10 = 1;
    v11 = 1;
    v12 = 0;
    v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (__stdcall *)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned int,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::put(&v12);
    if ( (int)PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v10, v2) < 0 || (v3 = v12, !v12[1]) )
    {
      v11 = 2;
      v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (__stdcall *)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned int,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::put(&v12);
      PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v10, v4);
      v3 = v12;
    }
    if ( v3 )
    {
      if ( v3[1] && v3[2] == 1 )
        v1 = v3[3] == 0;
      v9 = v3;
      v8 = PolicyManager_FreeGetPolicyData;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
    }
  }
  return v1;
}
