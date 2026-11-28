/*
 * XREFs of ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x18010C9E4
 * Callers:
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x18010C85C (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180024E20 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$assign@PEAPEAXX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAXPEAPEAX0@Z @ 0x18010C970 (--$assign@PEAPEAXX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAXPEAPEAX0@Z.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18010CD90 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x18010CDC0 (-_RegisterTask@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 *     ??0?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAA@AEBV01@@Z @ 0x18010CFC0 (--0-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CreateImpl@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18010D040 (-_CreateImpl@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAX.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18010D204 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r8
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  char v9; // bl
  void *v10; // rcx
  __int128 *v11; // rdx
  __int64 v12; // rax
  std::_Ref_count_base *v13; // rcx
  _BYTE v15[16]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v16; // [rsp+30h] [rbp-29h]
  void *v17; // [rsp+38h] [rbp-21h]
  __int128 v18; // [rsp+40h] [rbp-19h] BYREF
  __int64 v19; // [rsp+50h] [rbp-9h]
  void *v20; // [rsp+58h] [rbp-1h]
  _BYTE v21[80]; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v15, a3);
  v16 = *(_QWORD *)(v6 + 16);
  v7 = *(volatile signed __int32 **)(v6 + 24);
  if ( v7 )
    _InterlockedIncrement(v7 + 2);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CreateImpl(a1, v8, v15);
  if ( v7 )
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v7);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v20 = *(void **)(a3 + 56);
    std::vector<void *>::vector<void *>(v21, a3 + 64);
    v9 = 1;
    v10 = v20;
    v11 = (__int128 *)v21;
  }
  else
  {
    v10 = retaddr;
    v18 = 0LL;
    v19 = 0LL;
    v17 = retaddr;
    v9 = 2;
    v11 = &v18;
  }
  v12 = *a1;
  *(_QWORD *)(v12 + 320) = v10;
  if ( (__int128 *)(v12 + 328) != v11 )
    std::vector<void *>::assign<void * *,void>((char **)(v12 + 328), *(const void **)v11, *((_QWORD *)v11 + 1));
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v18);
  }
  if ( (v9 & 1) != 0 )
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v21);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_RegisterTask(a2, a1);
  v13 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a1;
}
