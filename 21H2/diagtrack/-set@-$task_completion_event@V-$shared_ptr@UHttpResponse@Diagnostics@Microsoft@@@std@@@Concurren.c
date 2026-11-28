/*
 * XREFs of ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18010E4E8
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180254678 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Swap_val@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@AEAAXAEAV12@@Z @ 0x18001358C (-_Swap_val@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028C20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180067440 (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7A5C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18010E424 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x18010E664 (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1802554A0 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rdi
  char v6; // r15
  __int64 v7; // rbx
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v9; // r8
  char *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  char *v13; // rbx
  std::_Ref_count_base *v14; // rcx
  _QWORD v15[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]

  if ( !(unsigned __int8)((__int64 (*)(void))Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered)() )
  {
    v16 = 0LL;
    v5 = 0LL;
    v17 = 0LL;
    v6 = 0;
    v7 = *v4;
    std::_Mutex_base::lock((std::_Mutex_base *)(*v4 + 24));
    if ( !(unsigned __int8)Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(a1) )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(*a1 + 13, a2);
      *((_BYTE *)*a1 + 136) = 1;
      if ( &v16 != (__int128 *)*a1 )
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>::_Swap_val(
          (__int64 *)&v16,
          *a1);
        v5 = v17;
      }
      v6 = 1;
    }
    std::_Mutex_base::unlock((std::_Mutex_base *)(v7 + 24));
    if ( v6 )
    {
      for ( i = (Concurrency::details::_Task_impl_base **)v16;
            i != *((Concurrency::details::_Task_impl_base ***)&v16 + 1);
            i += 2 )
      {
        if ( *((_DWORD *)*i + 2) == 2 )
        {
          Concurrency::details::_Task_impl_base::_Cancel(*i, 1);
        }
        else
        {
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            v15,
            *a1 + 13);
          Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(
            v9,
            v15);
        }
      }
      v13 = (char *)v16;
      if ( (_QWORD)v16 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
          v16,
          *((__int64 *)&v16 + 1));
        std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v17 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL));
      }
      v14 = (std::_Ref_count_base *)a2[1];
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      return 1;
    }
    v10 = (char *)v16;
    if ( (_QWORD)v16 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
        v16,
        *((__int64 *)&v16 + 1));
      std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)((v5 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF0uLL));
    }
  }
  v11 = (std::_Ref_count_base *)a2[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return 0;
}
