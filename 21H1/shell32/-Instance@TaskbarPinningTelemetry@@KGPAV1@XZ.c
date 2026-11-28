/*
 * XREFs of ?Instance@TaskbarPinningTelemetry@@KGPAV1@XZ @ 0x699A0198
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QAEPAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x69C3BDC0 (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QAEPAVTaskbarPinningTelemetry@@P6AXXZ.c)
 */

struct TaskbarPinningTelemetry *__stdcall TaskbarPinningTelemetry::Instance()
{
  return (struct TaskbarPinningTelemetry *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(_lambda_bcea4458317fe861b7774e84d7b5f08b_::_lambda_invoker_cdecl_);
}
