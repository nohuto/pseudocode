/*
 * XREFs of ?SetFilter@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorFilter@@@Z @ 0x1802C40B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::SetFilter(
        CImmersiveMonitorManager *this,
        struct IImmersiveMonitorFilter *a2)
{
  struct IImmersiveMonitorFilter *v4; // rcx

  AcquireSRWLockExclusive(&SRWLock);
  v4 = (struct IImmersiveMonitorFilter *)*((_QWORD *)this + 23);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitorFilter *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IImmersiveMonitorFilter *)*((_QWORD *)this + 23);
    }
    *((_QWORD *)this + 23) = a2;
    if ( v4 )
      (*(void (__fastcall **)(struct IImmersiveMonitorFilter *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return 0LL;
}
