/*
 * XREFs of ___scrt_dllmain_crt_thread_attach @ 0x6997C240
 * Callers:
 *     dllmain_crt_dispatch @ 0x6997BA60 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ @ 0x6996FD20 (-CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ.c)
 */

char __thiscall __scrt_dllmain_crt_thread_attach(CNotificationDispatcherBase *this)
{
  CNotificationDispatcherBase *v1; // ecx
  CNotificationDispatcherBase *v3; // ecx

  if ( !CNotificationDispatcherBase::CanProcessWork(this) )
    return 0;
  if ( !CNotificationDispatcherBase::CanProcessWork(v1) )
  {
    CNotificationDispatcherBase::CanProcessWork(v3);
    return 0;
  }
  return 1;
}
