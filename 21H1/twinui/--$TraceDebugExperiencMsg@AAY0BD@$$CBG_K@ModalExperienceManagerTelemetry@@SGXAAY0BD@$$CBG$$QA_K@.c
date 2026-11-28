/*
 * XREFs of ??$TraceDebugExperiencMsg@AAY0BD@$$CBG_K@ModalExperienceManagerTelemetry@@SGXAAY0BD@$$CBG$$QA_K@Z @ 0x102C9567
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1010A6FF (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerT.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QAEXPBG_K@Z @ 0x102D0DB8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QAEXPBG_K@Z.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[19],unsigned __int64>(
        int a1,
        unsigned __int64 *a2)
{
  wil::TraceLoggingProvider *v3; // eax
  int v4; // ecx
  ModalExperienceManagerTelemetry *v5; // ecx
  unsigned __int64 v6; // [esp-8h] [ebp-10h]

  v3 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(_lambda_24bc903385169e834c05d5a4d5ad3d4f_::_lambda_invoker_cdecl_);
  HIDWORD(v6) = v4;
  LODWORD(v6) = v4;
  if ( wil::TraceLoggingProvider::IsEnabled_(v3, 0, v6) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(_lambda_24bc903385169e834c05d5a4d5ad3d4f_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v5, L"Experience created", *a2);
  }
}
