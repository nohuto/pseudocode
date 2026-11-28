/*
 * XREFs of ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D2AF
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D221 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 */

int __userpurge CallerIdentity::CheckCapabilityFromImpersonationToken@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        CallerIdentity *this,
        void *a4,
        const unsigned __int16 *a5,
        bool *a6)
{
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF

  *(_BYTE *)this = 0;
  v6 = (void *)CapabilityCheck(a2, a1, (char *)&v10 + 3);
  if ( (int)v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
             v6,
             v8,
             v9,
             v10);
  *(_BYTE *)this = HIBYTE(v10) != 0;
  return 0;
}
