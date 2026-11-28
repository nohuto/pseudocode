/*
 * XREFs of ?Provider@QuietHoursServiceTraceProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18034A878
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800AD5E0 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18003AC78 (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 */

const struct _tlgProvider_t *__fastcall QuietHoursServiceTraceProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)*((_QWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                                                      a1,
                                                      _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)
                                        + 1);
}
