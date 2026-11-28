/*
 * XREFs of ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9BE
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9FE (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A601C8 (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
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
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  *(_BYTE *)this = 0;
  v6 = (void *)CapabilityCheck(a2, a1, (char *)&v9 + 3);
  if ( (int)v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
             v6,
             v8,
             v9,
             savedregs);
  *(_BYTE *)this = HIBYTE(v9) != 0;
  return 0;
}
