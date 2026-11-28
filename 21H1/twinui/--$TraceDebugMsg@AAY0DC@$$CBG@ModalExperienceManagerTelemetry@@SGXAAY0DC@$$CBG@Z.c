/*
 * XREFs of ??$TraceDebugMsg@AAY0DC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0DC@$$CBG@Z @ 0x102C983A
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1010A6FF (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerT.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102D0DF1 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QAEXPBG@Z.c)
 */

void ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[50]>()
{
  wil::TraceLoggingProvider *v0; // eax
  int v1; // ecx
  ModalExperienceManagerTelemetry *v2; // ecx
  unsigned __int64 v3; // [esp-8h] [ebp-10h]

  v0 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(_lambda_24bc903385169e834c05d5a4d5ad3d4f_::_lambda_invoker_cdecl_);
  HIDWORD(v3) = v1;
  LODWORD(v3) = v1;
  if ( wil::TraceLoggingProvider::IsEnabled_(v0, 0, v3) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(_lambda_24bc903385169e834c05d5a4d5ad3d4f_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v2, L"Could not set light dismiss window as foreground.");
  }
}
