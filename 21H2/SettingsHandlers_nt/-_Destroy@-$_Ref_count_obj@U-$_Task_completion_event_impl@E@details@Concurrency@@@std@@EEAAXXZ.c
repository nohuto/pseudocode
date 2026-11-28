/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x1800EA260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800E93B8 (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Destroy(
        __int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  volatile signed __int32 *v4; // rbx

  v1 = a1 + 16;
  v2 = *(_QWORD **)(a1 + 16);
  if ( v2 != *(_QWORD **)(a1 + 24) )
  {
    do
    {
      v3 = *v2 + 16LL;
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*v2 + 8LL))(
        *v2,
        v3,
        0LL,
        0LL,
        *v2 + 16LL);
      v2 += 2;
    }
    while ( v2 != *(_QWORD **)(v1 + 8) );
  }
  v4 = *(volatile signed __int32 **)(v1 + 120);
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  _Mtx_destroy_in_situ((_Mtx_t)(v1 + 24));
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(v1);
}
