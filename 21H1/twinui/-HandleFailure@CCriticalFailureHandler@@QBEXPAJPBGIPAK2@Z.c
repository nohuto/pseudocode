/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z @ 0x103CC2E2
 * Callers:
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 * Callees:
 *     ??$ReportFailure@AAJAAPBGAAIAAPAKAAPAKAB_N@CCriticalFailureTelemetry@@SGXAAJAAPBGAAIAAPAK3AB_N@Z @ 0x103CC195 (--$ReportFailure@AAJAAPBGAAIAAPAKAAPAKAB_N@CCriticalFailureTelemetry@@SGXAAJAAPBGAAIAAPAK3AB_N@Z.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@ABE_NJPBGIPAK1@Z @ 0x103CC3E2 (-_MatchesPreviousFailure@CCriticalFailureHandler@@ABE_NJPBGIPAK1@Z.c)
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@ABEXJPAK0@Z @ 0x103CC547 (-_RaiseFailFastException@CCriticalFailureHandler@@ABEXJPAK0@Z.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@ABEXJPBGIPAK1@Z @ 0x103CC60C (-_RecordFailure@CCriticalFailureHandler@@ABEXJPBGIPAK1@Z.c)
 */

void __thiscall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        int *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6)
{
  bool v6; // bl
  CCriticalFailureHandler *v7; // ecx
  CCriticalFailureHandler *v8; // ecx
  unsigned int *v9; // [esp+Ch] [ebp-8h] BYREF
  bool v10; // [esp+13h] [ebp-1h] BYREF

  v9 = 0;
  v6 = CCriticalFailureHandler::_MatchesPreviousFailure(this, *a2, a3, a4, a5, 0);
  v10 = v6;
  CCriticalFailureTelemetry::ReportFailure<long &,unsigned short const * &,unsigned int &,unsigned long * &,unsigned long * &,bool const &>(
    a2,
    (const unsigned __int16 **)&a3,
    &a4,
    &a5,
    &v9,
    &v10);
  if ( !v6 || IsDebuggerPresent() )
  {
    CCriticalFailureHandler::_RecordFailure(v7, *a2, a3, a4, a5, 0);
    CCriticalFailureHandler::_RaiseFailFastException(v8, *a2, a5, 0);
  }
  *a2 = -2144862209;
}
