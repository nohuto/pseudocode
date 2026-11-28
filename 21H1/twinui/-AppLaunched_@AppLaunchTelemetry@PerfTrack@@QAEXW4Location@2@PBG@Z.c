/*
 * XREFs of ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QAEXW4Location@2@PBG@Z @ 0x1013E982
 * Callers:
 *     ??$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Location@1@AAY0CK@$$CBG@Z @ 0x1013E6A9 (--$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Locatio.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Provider@CAppLifeCycle_UILogging@@SGQBU_tlgProvider_t@@XZ @ 0x1013EB12 (-Provider@CAppLifeCycle_UILogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x101D79A0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

char __stdcall PerfTrack::AppLaunchTelemetry::AppLaunched_(int a1, int a2)
{
  const struct _tlgProvider_t *v2; // eax
  int v3; // ecx
  int v5; // [esp+0h] [ebp-8h] BYREF
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = CAppLifeCycle_UILogging::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = a2;
      v5 = a1;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                     v3,
                     (int)&word_10058092,
                     v3,
                     v3,
                     (int)&v5,
                     (int)&v6);
    }
  }
  return (char)v2;
}
