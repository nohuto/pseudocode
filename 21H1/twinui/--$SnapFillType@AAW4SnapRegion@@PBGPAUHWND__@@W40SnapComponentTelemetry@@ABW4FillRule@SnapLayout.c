/*
 * XREFs of ??$SnapFillType@AAW4SnapRegion@@PBGPAUHWND__@@W40SnapComponentTelemetry@@ABW4FillRule@SnapLayoutHelpers@@ABW445@ABW4Edge@5@ABW465@@CSnapComponentTelemetry@@SGXAAW4SnapRegion@@$$QAPBG$$QAPAUHWND__@@$$QAW4SnapFillType@SnapComponentTelemetry@@ABW4FillRule@SnapLayoutHelpers@@4ABW4Edge@6@5@Z @ 0x1038546A
 * Callers:
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SGJABUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PAUISnappedWindow@@@Z @ 0x10386A84 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SGJABUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sna.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x10386B88 (-SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapCompo.c)
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ@Z @ 0x10387979 (-get@-$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ.c)
 */

char __fastcall CSnapComponentTelemetry::SnapFillType<enum SnapRegion &,unsigned short const *,HWND__ *,enum SnapComponentTelemetry::SnapFillType,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::Edge const &,enum SnapLayoutHelpers::Edge const &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  wil::TraceLoggingProvider *v10; // eax
  int v11; // ecx
  char result; // al
  unsigned __int64 v13; // [esp-8h] [ebp-18h]

  v10 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CSnapComponentTelemetry>::get(_lambda_49161160c4edfddcc33a6fad32e62bc0_::_lambda_invoker_cdecl_);
  HIDWORD(v13) = v11;
  LODWORD(v13) = v11;
  result = wil::TraceLoggingProvider::IsEnabled_(v10, 0, v13);
  if ( result )
  {
    wil::details::static_lazy<CSnapComponentTelemetry>::get(_lambda_49161160c4edfddcc33a6fad32e62bc0_::_lambda_invoker_cdecl_);
    return CSnapComponentTelemetry::SnapFillType_(*a1, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
  }
  return result;
}
