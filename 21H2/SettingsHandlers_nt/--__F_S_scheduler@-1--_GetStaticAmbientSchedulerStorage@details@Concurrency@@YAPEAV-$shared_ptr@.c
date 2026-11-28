/*
 * XREFs of ??__F_S_scheduler@?1??_GetStaticAmbientSchedulerStorage@details@Concurrency@@YAPEAV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ@YAXXZ @ 0x180244E10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::`dynamic atexit destructor for '_S_scheduler''()
{
  volatile signed __int32 *v0; // rbx

  v0 = (volatile signed __int32 *)*((_QWORD *)&`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::_S_scheduler
                                  + 1);
  if ( *((_QWORD *)&`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::_S_scheduler + 1)
    && _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*((_QWORD *)&`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::_S_scheduler
                                     + 1)
                                   + 8LL),
         0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v0)(v0);
    if ( _InterlockedExchangeAdd(v0 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 8LL))(v0);
  }
}
