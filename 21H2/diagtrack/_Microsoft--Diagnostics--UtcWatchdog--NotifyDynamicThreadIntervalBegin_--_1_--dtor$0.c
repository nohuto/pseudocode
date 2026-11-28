/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin_::_1_::dtor$0 @ 0x1802B8F07
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 40);
}
