/*
 * XREFs of ___scrt_initialize_crt @ 0x6997C2D2
 * Callers:
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ @ 0x6996FD20 (-CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ.c)
 *     ___isa_available_init @ 0x6997CB3B (___isa_available_init.c)
 */

char __cdecl __scrt_initialize_crt(int a1)
{
  CNotificationDispatcherBase *v1; // ecx
  CNotificationDispatcherBase *v2; // ecx
  CNotificationDispatcherBase *v4; // ecx

  if ( !a1 )
    byte_69D437B9 = 1;
  __isa_available_init();
  if ( !CNotificationDispatcherBase::CanProcessWork(v1) )
    return 0;
  if ( !CNotificationDispatcherBase::CanProcessWork(v2) )
  {
    CNotificationDispatcherBase::CanProcessWork(v4);
    return 0;
  }
  return 1;
}
