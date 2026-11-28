/*
 * XREFs of ___scrt_dllmain_uninitialize_critical @ 0x6997C2C5
 * Callers:
 *     dllmain_crt_process_detach @ 0x6997BBBC (dllmain_crt_process_detach.c)
 * Callees:
 *     ?CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ @ 0x6996FD20 (-CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ.c)
 */

char __thiscall __scrt_dllmain_uninitialize_critical(CNotificationDispatcherBase *this)
{
  CNotificationDispatcherBase::CanProcessWork(this);
  return CNotificationDispatcherBase::CanProcessWork(0);
}
