/*
 * XREFs of ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801B10D0
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B12C4 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801B1480 (-StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(
        Microsoft::Diagnostics::InitialConsentManager *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]

  v3 = HIDWORD(this);
  v2 = 0;
  if ( (unsigned int)OOBEComplete(&v2) )
  {
    if ( !v2 )
      return 1;
  }
  else if ( GetLastError() != 50 )
  {
    return 1;
  }
  return 0;
}
