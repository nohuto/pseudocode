/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004B1A8
 * Callers:
 *     _Concurrency::details::_TaskCollectionBaseImpl::_Wait_::_1_::dtor$0 @ 0x18022E7C1 (_Concurrency--details--_TaskCollectionBaseImpl--_Wait_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  int v1; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = _Mtx_unlock(*(_Mtx_t *)a1);
    if ( v1 )
      std::_Throw_C_error(v1);
  }
}
