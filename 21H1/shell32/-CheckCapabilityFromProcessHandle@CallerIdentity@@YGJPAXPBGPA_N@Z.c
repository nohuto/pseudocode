/*
 * XREFs of ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9FE
 * Callers:
 *     ?v_AllowVerb@CTaskbandPin@@MAEHI@Z @ 0x69BA0920 (-v_AllowVerb@CTaskbandPin@@MAEHI@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x69CEB92F (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x69988298 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YGJPAXKPAPAX@Z @ 0x69CEB284 (-GetImpersonationTokenFromProcess@CallerIdentity@@YGJPAXKPAPAX@Z.c)
 *     ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9BE (-CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 */

int __userpurge CallerIdentity::CheckCapabilityFromProcessHandle@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        CallerIdentity *this,
        void *a4,
        const unsigned __int16 *a5,
        bool *a6)
{
  int *v8; // eax
  void *ImpersonationTokenFromProcess; // eax
  int v10; // esi
  void *v12; // [esp+0h] [ebp-2Ch]
  void *v13; // [esp+0h] [ebp-2Ch]
  unsigned int v14; // [esp+4h] [ebp-28h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-28h]
  void **v16; // [esp+8h] [ebp-24h]
  bool *v17; // [esp+8h] [ebp-24h]
  BOOL (__stdcall *v18)(HANDLE); // [esp+10h] [ebp-1Ch] BYREF
  int v19; // [esp+14h] [ebp-18h] BYREF
  int v20[4]; // [esp+18h] [ebp-14h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  *(_BYTE *)this = 0;
  v19 = 0;
  v21 = -1;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(&v19);
  ImpersonationTokenFromProcess = (void *)CallerIdentity::GetImpersonationTokenFromProcess(
                                            a2,
                                            (PHANDLE)v8,
                                            v12,
                                            v14,
                                            v16);
  v10 = (int)ImpersonationTokenFromProcess;
  if ( (int)ImpersonationTokenFromProcess >= 0 )
    v10 = CallerIdentity::CheckCapabilityFromImpersonationToken(a1, v19, this, v13, v15, v17);
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      ImpersonationTokenFromProcess,
      (unsigned int)v13,
      (const char *)v15,
      (int)v17);
  v21 = 1;
  if ( v19 && v19 != -1 )
  {
    v20[0] = v19;
    v18 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, v20);
  }
  return v10;
}
