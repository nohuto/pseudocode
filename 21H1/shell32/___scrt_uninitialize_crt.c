/*
 * XREFs of ___scrt_uninitialize_crt @ 0x6997C45E
 * Callers:
 *     dllmain_crt_process_detach @ 0x6997BBBC (dllmain_crt_process_detach.c)
 * Callees:
 *     ?CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ @ 0x6996FD20 (-CanProcessWork@CNotificationDispatcherBase@@MAE_NXZ.c)
 */

char __cdecl __scrt_uninitialize_crt(int a1, char a2)
{
  CNotificationDispatcherBase *v2; // ecx
  CNotificationDispatcherBase *v3; // ecx

  if ( !byte_69D437B9 || !a2 )
  {
    CNotificationDispatcherBase::CanProcessWork(v2);
    CNotificationDispatcherBase::CanProcessWork(v3);
  }
  return 1;
}
