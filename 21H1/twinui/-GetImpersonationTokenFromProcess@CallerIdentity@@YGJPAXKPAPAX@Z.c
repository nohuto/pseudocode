/*
 * XREFs of ?GetImpersonationTokenFromProcess@CallerIdentity@@YGJPAXKPAPAX@Z @ 0x1009D2E1
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D221 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

unsigned int __userpurge CallerIdentity::GetImpersonationTokenFromProcess@<eax>(
        void *a1@<ecx>,
        PHANDLE phNewToken,
        void *a3,
        unsigned int a4,
        void **a5)
{
  unsigned int v5; // esi
  HANDLE v6; // ecx
  void *v7; // ecx
  signed int LastError; // eax
  bool v10; // sf
  HANDLE TokenHandle; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]

  *phNewToken = 0;
  TokenHandle = 0;
  if ( OpenProcessToken(a1, 0xEu, &TokenHandle)
    && DuplicateTokenEx(TokenHandle, 0xCu, 0, SecurityImpersonation, TokenImpersonation, phNewToken) )
  {
    v5 = 0;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      v5 = -2147467259;
  }
  v12 = 0;
  v6 = TokenHandle;
  TokenHandle = 0;
  if ( !(unsigned __int8)CAutoHandle_Policy<void *>::IsEmpty(v6) )
    CloseHandle(v7);
  v12 = -1;
  return v5;
}
