/*
 * XREFs of ??$TraceDebugMsg@AAY0BC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0BC@$$CBG@Z @ 0x102C96AC
 * Callers:
 *     _lambda_66b878af23b185ddb1324942803a82d6_::operator() @ 0x102CB4D8 (_lambda_66b878af23b185ddb1324942803a82d6_--operator().c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1010A6FF (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerT.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102D0DF1 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QAEXPBG@Z.c)
 */

void ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[18]>()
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
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v2, L"Activation failed");
  }
}
