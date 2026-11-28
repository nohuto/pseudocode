/*
 * XREFs of ?CheckProcessCapability@CallerIdentity@@YGJKPBGPA_N@Z @ 0x1009D188
 * Callers:
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AAE_NPAUIImmersiveApplication@@@Z @ 0x1009D10E (-_HasConfirmAppCloseCapability@CAppCrusher@@AAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YGJPAUHWND__@@PBGPA_N@Z @ 0x103E4BAB (-CheckCapabilityFromWindow@CallerIdentity@@YGJPAUHWND__@@PBGPA_N@Z.c)
 * Callees:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D221 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __userpurge CallerIdentity::CheckProcessCapability@<eax>(
        DWORD a1@<ecx>,
        CallerIdentity *this,
        unsigned int a3,
        const unsigned __int16 *a4,
        bool *a5)
{
  HANDLE v5; // eax
  HANDLE v6; // esi
  void *v7; // eax
  int LastError; // edi
  void *v10; // [esp+0h] [ebp-2Ch]
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-28h]
  const char *v13; // [esp+4h] [ebp-28h]
  char *v14; // [esp+8h] [ebp-24h]
  int v15; // [esp+8h] [ebp-24h]
  BOOL (__stdcall *v16)(HANDLE); // [esp+14h] [ebp-18h] BYREF
  HANDLE v17; // [esp+18h] [ebp-14h] BYREF
  HANDLE v18; // [esp+1Ch] [ebp-10h]
  int v19; // [esp+28h] [ebp-4h]

  *(_BYTE *)this = 0;
  v5 = OpenProcess(0x1000u, 0, a1);
  v6 = v5;
  v18 = v5;
  if ( !v5 || v5 == (HANDLE)-1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
                  v10,
                  (unsigned int)v12,
                  v14);
    goto LABEL_6;
  }
  v7 = (void *)CallerIdentity::CheckCapabilityFromProcessHandle(this, v10, v12, (bool *)v14);
  LastError = (int)v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      v7,
      v11,
      v13,
      v15);
LABEL_6:
    v6 = v18;
  }
  v19 = 0;
  if ( v6 && v6 != (HANDLE)-1 )
  {
    v17 = v6;
    v16 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  return LastError;
}
