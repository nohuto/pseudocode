/*
 * XREFs of ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x103E2CFE
 * Callers:
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261B64 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261BB1 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ.c)
 * Callees:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D221 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 */

int __fastcall CallerIdentity::CheckCallerCapability(int a1, CallerIdentity *a2)
{
  int *v3; // eax
  void *CallingProcessHandle; // eax
  int v5; // esi
  void *v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  bool *v9; // [esp+8h] [ebp-20h]
  BOOL (__stdcall *v10)(HANDLE); // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h] BYREF
  int v12[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  *(_BYTE *)a2 = 0;
  v12[0] = 0;
  v13 = -1;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(v12);
  CallingProcessHandle = (void *)CallerIdentity::GetCallingProcessHandle(4096, 0, (HANDLE *)v3);
  v5 = (int)CallingProcessHandle;
  if ( (int)CallingProcessHandle < 0 )
    wil::details::in1diag3::Return_Hr(
      35,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      CallingProcessHandle,
      (unsigned int)v7,
      v8,
      (int)v9);
  else
    v5 = CallerIdentity::CheckCapabilityFromProcessHandle(a2, v7, (const unsigned __int16 *)v8, v9);
  v13 = 1;
  if ( v12[0] && v12[0] != -1 )
  {
    v11 = v12[0];
    v10 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v5;
}
