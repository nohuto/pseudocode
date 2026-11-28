/*
 * XREFs of ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QAEPAVOOBEHealthLogging@@P6AXXZ@Z @ 0x103F7058
 * Callers:
 *     ??$OOBEHealthMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x103F4A24 (--$OOBEHealthMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x103F4AEF (--$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<OOBEHealthLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`OOBEHealthLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`OOBEHealthLogging::Instance'::`2'::wrapper;
    Context = &dword_1044063C;
    dword_1044063C = (int)&ImmersiveIconsLogging::`vftable';
    dword_1044064C = (int)&`OOBEHealthLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
