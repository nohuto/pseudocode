/*
 * XREFs of ___scrt_dllmain_crt_thread_detach @ 0x6997C25F
 * Callers:
 *     dllmain_crt_dispatch @ 0x6997BA60 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ @ 0x6996FD20 (-CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ.c)
 */

char __thiscall __scrt_dllmain_crt_thread_detach(CNotificationDispatcherBase *this)
{
  CNotificationDispatcherBase *v1; // ecx

  CNotificationDispatcherBase::CanProcessWork(this);
  CNotificationDispatcherBase::CanProcessWork(v1);
  return 1;
}
