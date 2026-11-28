/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_1_::dtor$0 @ 0x1802C8325
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180079720 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 280);
}
