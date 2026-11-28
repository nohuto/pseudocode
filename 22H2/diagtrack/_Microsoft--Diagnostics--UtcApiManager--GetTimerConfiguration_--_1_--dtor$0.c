/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration_::_1_::dtor$0 @ 0x1802C8CE4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(a2 + 48);
}
