/*
 * XREFs of ??__F_S_scheduler@?1??_GetStaticAmbientSchedulerStorage@details@Concurrency@@YAPEAV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ@YAXXZ @ 0x1802D8C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall `Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::`dynamic atexit destructor for '_S_scheduler''()
{
  if ( *((_QWORD *)&`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::_S_scheduler + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::_S_scheduler
                                  + 1));
}
