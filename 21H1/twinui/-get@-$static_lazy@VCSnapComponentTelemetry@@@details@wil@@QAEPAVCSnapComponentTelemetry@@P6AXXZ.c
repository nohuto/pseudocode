/*
 * XREFs of ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ@Z @ 0x10387979
 * Callers:
 *     ??$SnapFillType@AAW4SnapRegion@@PBGPAUHWND__@@W40SnapComponentTelemetry@@ABW4FillRule@SnapLayoutHelpers@@ABW445@ABW4Edge@5@ABW465@@CSnapComponentTelemetry@@SGXAAW4SnapRegion@@$$QAPBG$$QAPAUHWND__@@$$QAW4SnapFillType@SnapComponentTelemetry@@ABW4FillRule@SnapLayoutHelpers@@4ABW4Edge@6@5@Z @ 0x1038546A (--$SnapFillType@AAW4SnapRegion@@PBGPAUHWND__@@W40SnapComponentTelemetry@@ABW4FillRule@SnapLayout.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x103876D8 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z.c)
 *     ??$InvalidAppInEnumeration@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QAPAUIApplicationViewPosition@@@Z @ 0x1038CC86 (--$InvalidAppInEnumeration@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ @ 0x101EA4BB (--1Completer@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<CSnapComponentTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CSnapComponentTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`CSnapComponentTelemetry::Instance'::`2'::wrapper;
    Context = dword_1043FF68;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FF68);
    dword_1043FF68[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<OverlayModeTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
