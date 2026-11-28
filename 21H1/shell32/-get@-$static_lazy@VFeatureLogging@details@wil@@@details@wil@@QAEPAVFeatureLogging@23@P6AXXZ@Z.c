/*
 * XREFs of ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QAEPAVFeatureLogging@23@P6AXXZ@Z @ 0x69A27756
 * Callers:
 *     ?FeatureLoggingHook@details@wil@@YGXIPBUFEATURE_LOGGED_TRAITS@@PBUFEATURE_ERROR@@HPBW4wil_ReportingKind@@PBW4wil_VariantReportingKind@@EK@Z @ 0x6990D5C0 (-FeatureLoggingHook@details@wil@@YGXIPBUFEATURE_LOGGED_TRAITS@@PBUFEATURE_ERROR@@HPBW4wil_Report.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<wil::details::FeatureLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  LPVOID Context; // [esp+10h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    Context = &dword_69D449B4;
    dword_69D449B4 = (int)&HomegroupLogging::`vftable';
    dword_69D449C4 = (int)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
