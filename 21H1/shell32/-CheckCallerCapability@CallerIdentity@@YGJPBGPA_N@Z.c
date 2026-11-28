/*
 * XREFs of ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x69CEB92F
 * Callers:
 *     _TestHook_EnsureApplicationDefaultsCapability@0 @ 0x69AEEC00 (_TestHook_EnsureApplicationDefaultsCapability@0.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ @ 0x69CEBA8C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x69988298 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x69CEB18A (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9FE (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 */

int __fastcall CallerIdentity::CheckCallerCapability(int a1, CallerIdentity *a2)
{
  int *v3; // eax
  int v4; // ecx
  void *CallingProcessHandle; // eax
  int v6; // esi
  void *v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  bool *v10; // [esp+8h] [ebp-24h]
  BOOL (__stdcall *v11)(HANDLE); // [esp+10h] [ebp-1Ch] BYREF
  int v12; // [esp+14h] [ebp-18h] BYREF
  int v13[4]; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  *(_BYTE *)a2 = 0;
  v12 = 0;
  v14 = -1;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(&v12);
  CallingProcessHandle = (void *)CallerIdentity::GetCallingProcessHandle(v4, 0, (HANDLE *)v3);
  v6 = (int)CallingProcessHandle;
  if ( (int)CallingProcessHandle < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      CallingProcessHandle,
      (unsigned int)v8,
      v9,
      (int)v10);
  else
    v6 = CallerIdentity::CheckCapabilityFromProcessHandle(a2, v8, (const unsigned __int16 *)v9, v10);
  v14 = 1;
  if ( v12 && v12 != -1 )
  {
    v13[0] = v12;
    v11 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, v13);
  }
  return v6;
}
