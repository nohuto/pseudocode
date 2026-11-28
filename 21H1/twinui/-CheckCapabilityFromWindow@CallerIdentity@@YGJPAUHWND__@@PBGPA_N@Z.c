/*
 * XREFs of ?CheckCapabilityFromWindow@CallerIdentity@@YGJPAUHWND__@@PBGPA_N@Z @ 0x103E4BAB
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 * Callees:
 *     ?CheckProcessCapability@CallerIdentity@@YGJKPBGPA_N@Z @ 0x1009D188 (-CheckProcessCapability@CallerIdentity@@YGJKPBGPA_N@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge CallerIdentity::CheckCapabilityFromWindow@<eax>(
        HWND a1@<ecx>,
        CallerIdentity *this,
        HWND a3,
        const unsigned __int16 *a4,
        bool *a5)
{
  void *v6; // eax
  void *v7; // esi
  void *v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+0h] [ebp-8h]
  DWORD dwProcessId; // [esp+4h] [ebp-4h] BYREF
  bool *savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *(_BYTE *)this = 0;
  if ( !GetWindowThreadProcessId(a1, &dwProcessId) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_window_capability.cpp",
                     v8,
                     dwProcessId,
                     (const char *)savedregs);
  v6 = (void *)CallerIdentity::CheckProcessCapability(
                 dwProcessId,
                 this,
                 (unsigned int)v8,
                 (const unsigned __int16 *)dwProcessId,
                 savedregs);
  v7 = v6;
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    22,
    retaddr,
    (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_window_capability.cpp",
    v6,
    v9,
    (const char *)dwProcessId,
    (int)savedregs);
  return v7;
}
