/*
 * XREFs of ?close_reset@?$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUPMPolicyRetrievedInfo@@@Z @ 0x69A7D1E3
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUPMPolicyRetrievedInfo@@XZ @ 0x6998F94C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUPMPolicyRetrievedInfo@@P6GJPAU1@@Z$1.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<PMPolicyRetrievedInfo *,long (__stdcall *)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned int,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  _DWORD (__stdcall *v2)(_DWORD); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = PolicyManager_FreeGetPolicyData;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
