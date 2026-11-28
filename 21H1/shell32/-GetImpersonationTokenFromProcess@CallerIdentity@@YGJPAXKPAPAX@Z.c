/*
 * XREFs of ?GetImpersonationTokenFromProcess@CallerIdentity@@YGJPAXKPAPAX@Z @ 0x69CEB284
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9FE (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 * Callees:
 *     ??1?$CTSmartObj@PAXV?$CAutoHandle_Policy@PAX@@@@QAE@XZ @ 0x6996EDC0 (--1-$CTSmartObj@PAXV-$CAutoHandle_Policy@PAX@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

unsigned int __userpurge CallerIdentity::GetImpersonationTokenFromProcess@<eax>(
        void *a1@<ecx>,
        PHANDLE phNewToken,
        void *a3,
        unsigned int a4,
        void **a5)
{
  unsigned int v5; // esi
  signed int LastError; // eax
  bool v7; // sf
  HANDLE TokenHandle[4]; // [esp+10h] [ebp-10h] BYREF

  *phNewToken = 0;
  TokenHandle[0] = 0;
  if ( OpenProcessToken(a1, 0xEu, TokenHandle)
    && DuplicateTokenEx(TokenHandle[0], 0xCu, 0, SecurityImpersonation, TokenImpersonation, phNewToken) )
  {
    v5 = 0;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      v5 = -2147467259;
  }
  TokenHandle[3] = 0;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::~CTSmartObj<void *,CAutoHandle_Policy<void *>>((int *)TokenHandle);
  return v5;
}
