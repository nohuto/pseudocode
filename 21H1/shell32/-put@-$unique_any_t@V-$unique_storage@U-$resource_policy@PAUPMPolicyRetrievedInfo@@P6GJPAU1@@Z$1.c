/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUPMPolicyRetrievedInfo@@XZ @ 0x6998F94C
 * Callers:
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AAEJPBGPAH@Z @ 0x6995B108 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AAEJPBGPAH@Z.c)
 *     ?IsRecentDocsEnabled@@YG_NXZ @ 0x69D0FFE0 (-IsRecentDocsEnabled@@YG_NXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUPMPolicyRetrievedInfo@@@Z @ 0x69A7D1E3 (-close_reset@-$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1-PolicyManager_FreeGetPoli.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (__stdcall *)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned int,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<PMPolicyRetrievedInfo *,long (__stdcall *)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned int,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
