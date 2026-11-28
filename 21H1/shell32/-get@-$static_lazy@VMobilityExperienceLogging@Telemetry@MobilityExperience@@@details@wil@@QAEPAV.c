/*
 * XREFs of ?get@?$static_lazy@VMobilityExperienceLogging@Telemetry@MobilityExperience@@@details@wil@@QAEPAVMobilityExperienceLogging@Telemetry@MobilityExperience@@P6AXXZ@Z @ 0x69ACF5EC
 * Callers:
 *     ??$DevicePlugIn@AAPBGAAPBGAAPBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SGXAAPBG00@Z @ 0x69AC97F3 (--$DevicePlugIn@AAPBGAAPBGAAPBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SGXAAP.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<MobilityExperience::Telemetry::MobilityExperienceLogging>::get(
        void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  LPVOID Context; // [esp+10h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(
         &`MobilityExperience::Telemetry::MobilityExperienceLogging::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v2[0] = &`MobilityExperience::Telemetry::MobilityExperienceLogging::Instance'::`2'::wrapper;
    Context = &dword_69D45E64;
    dword_69D45E64 = (int)&HomegroupLogging::`vftable';
    dword_69D45E74 = (int)&`MobilityExperience::Telemetry::MobilityExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
