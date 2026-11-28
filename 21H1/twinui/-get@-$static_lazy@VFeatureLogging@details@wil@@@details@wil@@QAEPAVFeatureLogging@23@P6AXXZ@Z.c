/*
 * XREFs of ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QAEPAVFeatureLogging@23@P6AXXZ@Z @ 0x100CD5C1
 * Callers:
 *     ?FeatureLoggingHook@details@wil@@YGXIPBUFEATURE_LOGGED_TRAITS@@PBUFEATURE_ERROR@@HPBW4wil_ReportingKind@@PBW4wil_VariantReportingKind@@EK@Z @ 0x100CD590 (-FeatureLoggingHook@details@wil@@YGXIPBUFEATURE_LOGGED_TRAITS@@PBUFEATURE_ERROR@@HPBW4wil_Report.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<wil::details::FeatureLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    Context = dword_1043FC04;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FC04);
    dword_1043FC04[0] = &ImmersiveIconsLogging::`vftable';
    dword_1043FC14 = (int)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
