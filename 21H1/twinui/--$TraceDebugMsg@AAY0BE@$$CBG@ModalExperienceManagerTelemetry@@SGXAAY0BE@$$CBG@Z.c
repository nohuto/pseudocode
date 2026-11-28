/*
 * XREFs of ??$TraceDebugMsg@AAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0BE@$$CBG@Z @ 0x102C971E
 * Callers:
 *     ??1ViewInfo@@QAE@XZ @ 0x102CB1F8 (--1ViewInfo@@QAE@XZ.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1010A6FF (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerT.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102D0DF1 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QAEXPBG@Z.c)
 */

void __thiscall ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(unsigned __int16 *this)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  ModalExperienceManagerTelemetry *v4; // ecx
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(_lambda_24bc903385169e834c05d5a4d5ad3d4f_::_lambda_invoker_cdecl_);
  HIDWORD(v5) = v3;
  LODWORD(v5) = v3;
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, 0, v5) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(_lambda_24bc903385169e834c05d5a4d5ad3d4f_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v4, this);
  }
}
