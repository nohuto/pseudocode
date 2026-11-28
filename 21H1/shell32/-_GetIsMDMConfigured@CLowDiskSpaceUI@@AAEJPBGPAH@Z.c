/*
 * XREFs of ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AAEJPBGPAH@Z @ 0x6995B108
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z @ 0x69A7CFCB (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUPMPolicyRetrievedInfo@@XZ @ 0x6998F94C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1.c)
 */

int __thiscall CLowDiskSpaceUI::_GetIsMDMConfigured(CLowDiskSpaceUI *this, const unsigned __int16 *a2, int *a3)
{
  int v3; // esi
  int v4; // eax
  void *Policy; // eax
  int v6; // edi
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  _DWORD (__stdcall *v12)(_DWORD); // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h] BYREF
  _DWORD v14[2]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+20h] [ebp-8h] BYREF

  if ( !a3 )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp",
      (void *)0x80070057,
      v9,
      v10,
      v11);
    return v3;
  }
  v3 = 0;
  v14[0] = 1;
  *a3 = 0;
  v14[1] = 2;
  v15 = 0;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (__stdcall *)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned int,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::put(&v15);
  Policy = (void *)PolicyManager_GetPolicy(L"Storage", a2, v14, v4);
  v6 = (int)Policy;
  if ( Policy == (void *)-2147024769 )
    goto LABEL_8;
  if ( (int)Policy < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp", Policy, v9, v10, v11);
    v3 = v6;
LABEL_8:
    v7 = v15;
    goto LABEL_10;
  }
  v7 = v15;
  if ( *(_DWORD *)(v15 + 8) != 1 )
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp",
      (void *)0x80004005,
      v9,
      v10,
      v11);
    goto LABEL_8;
  }
  v3 = v6;
  *a3 = *(_DWORD *)(v15 + 4) == 2;
LABEL_10:
  if ( v7 )
  {
    v12 = PolicyManager_FreeGetPolicyData;
    v13 = v7;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  return v3;
}
