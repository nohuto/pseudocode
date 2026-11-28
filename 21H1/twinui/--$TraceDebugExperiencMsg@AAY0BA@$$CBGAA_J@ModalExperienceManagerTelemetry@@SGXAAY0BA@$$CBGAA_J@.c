/*
 * XREFs of ??$TraceDebugExperiencMsg@AAY0BA@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BA@$$CBGAA_J@Z @ 0x102C94A3
 * Callers:
 *     ?Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CC720 (-Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B (-_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1010A6FF (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QAEPAVModalExperienceManagerT.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QAEXPBG_K@Z @ 0x102D0DB8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QAEXPBG_K@Z.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
        unsigned __int16 *a1,
        unsigned __int64 *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  ModalExperienceManagerTelemetry *v6; // ecx
  unsigned __int64 v7; // [esp-8h] [ebp-18h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(_lambda_24bc903385169e834c05d5a4d5ad3d4f_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v5;
  LODWORD(v7) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v7) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(_lambda_24bc903385169e834c05d5a4d5ad3d4f_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v6, a1, *a2);
  }
}
