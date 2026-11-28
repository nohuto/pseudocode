/*
 * XREFs of ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D221
 * Callers:
 *     ?CheckProcessCapability@CallerIdentity@@YGJKPBGPA_N@Z @ 0x1009D188 (-CheckProcessCapability@CallerIdentity@@YGJKPBGPA_N@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x103E2CFE (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 * Callees:
 *     ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D2AF (-CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YGJPAXKPAPAX@Z @ 0x1009D2E1 (-GetImpersonationTokenFromProcess@CallerIdentity@@YGJPAXKPAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 */

int __stdcall CallerIdentity::CheckCapabilityFromProcessHandle(
        CallerIdentity *this,
        void *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  HANDLE *v4; // eax
  void *ImpersonationTokenFromProcess; // eax
  int v6; // esi
  void *v8; // [esp+0h] [ebp-2Ch]
  void *v9; // [esp+0h] [ebp-2Ch]
  unsigned int v10; // [esp+4h] [ebp-28h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-28h]
  void **v12; // [esp+8h] [ebp-24h]
  bool *v13; // [esp+8h] [ebp-24h]
  BOOL (__stdcall *v14)(HANDLE); // [esp+14h] [ebp-18h] BYREF
  int v15; // [esp+18h] [ebp-14h] BYREF
  _DWORD v16[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v17; // [esp+28h] [ebp-4h]

  *(_BYTE *)this = 0;
  v16[0] = 0;
  v17 = -1;
  v4 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(v16);
  ImpersonationTokenFromProcess = (void *)CallerIdentity::GetImpersonationTokenFromProcess(v4, v8, v10, v12);
  v6 = (int)ImpersonationTokenFromProcess;
  if ( (int)ImpersonationTokenFromProcess >= 0 )
    v6 = CallerIdentity::CheckCapabilityFromImpersonationToken(this, v9, v11, v13);
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      ImpersonationTokenFromProcess,
      (unsigned int)v9,
      (const char *)v11,
      (int)v13);
  v17 = 1;
  if ( v16[0] && v16[0] != -1 )
  {
    v15 = v16[0];
    v14 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return v6;
}
