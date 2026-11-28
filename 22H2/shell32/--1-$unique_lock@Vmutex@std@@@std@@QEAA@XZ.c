/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18013CAF4
 * Callers:
 *     _Concurrency::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$1 @ 0x1801411B6 (_Concurrency--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$1.c)
 * Callees:
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180145E4C (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    std::_Mutex_base::unlock(*(std::_Mutex_base **)a1);
}
