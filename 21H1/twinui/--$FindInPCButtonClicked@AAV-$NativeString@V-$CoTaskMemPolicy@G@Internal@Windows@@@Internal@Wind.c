/*
 * XREFs of ??$FindInPCButtonClicked@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x10282FB5
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284D98 (-FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z @ 0x1028BA84 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        const unsigned __int16 **a1,
        const struct _GUID *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  const unsigned __int16 *v6; // esi
  OpenWithTelemetry *v7; // ecx
  unsigned __int64 v8; // [esp-8h] [ebp-18h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OpenWithTelemetry>::get(_lambda_5b0d6891bdf561edb0dc837238518d9d_::_lambda_invoker_cdecl_);
  HIDWORD(v8) = v5;
  LODWORD(v8) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v8) )
  {
    v6 = *a1;
    wil::details::static_lazy<OpenWithTelemetry>::get(_lambda_5b0d6891bdf561edb0dc837238518d9d_::_lambda_invoker_cdecl_);
    OpenWithTelemetry::FindInPCButtonClicked_(v7, v6, a2);
  }
}
