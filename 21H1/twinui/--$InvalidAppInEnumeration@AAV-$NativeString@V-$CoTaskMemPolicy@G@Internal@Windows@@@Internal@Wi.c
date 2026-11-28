/*
 * XREFs of ??$InvalidAppInEnumeration@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QAPAUIApplicationViewPosition@@@Z @ 0x1038CC86
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ@Z @ 0x10387979 (-get@-$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ.c)
 *     ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z @ 0x1038D286 (-InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z.c)
 */

void __fastcall CSnapComponentTelemetry::InvalidAppInEnumeration<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IApplicationViewPosition *>(
        const unsigned __int16 **a1,
        struct IApplicationViewPosition **a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  const unsigned __int16 *v6; // esi
  CSnapComponentTelemetry *v7; // ecx
  unsigned __int64 v8; // [esp-8h] [ebp-14h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CSnapComponentTelemetry>::get(_lambda_49161160c4edfddcc33a6fad32e62bc0_::_lambda_invoker_cdecl_);
  HIDWORD(v8) = v5;
  LODWORD(v8) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v8) )
  {
    v6 = *a1;
    wil::details::static_lazy<CSnapComponentTelemetry>::get(_lambda_49161160c4edfddcc33a6fad32e62bc0_::_lambda_invoker_cdecl_);
    CSnapComponentTelemetry::InvalidAppInEnumeration_(v7, v6, *a2);
  }
}
