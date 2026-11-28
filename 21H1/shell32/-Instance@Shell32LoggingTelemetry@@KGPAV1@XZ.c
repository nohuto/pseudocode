/*
 * XREFs of ?Instance@Shell32LoggingTelemetry@@KGPAV1@XZ @ 0x6991CB7E
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?_GetClipboard@@YGJPAPAUIDataObject@@@Z @ 0x69A776E9 (-_GetClipboard@@YGJPAPAUIDataObject@@@Z.c)
 *     ?_PumpForCache@@YGXPBG@Z @ 0x69ABF006 (-_PumpForCache@@YGXPBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QAEPAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x6991CD37 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QAEPAVShell32LoggingTelemetry@@P6AXXZ.c)
 */

struct Shell32LoggingTelemetry *__stdcall Shell32LoggingTelemetry::Instance()
{
  return (struct Shell32LoggingTelemetry *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(_lambda_90052516792dff814ee9b6d6900b895e_::_lambda_invoker_cdecl_);
}
