/*
 * XREFs of FlCleanup @ 0x1C0232C7C
 * Callers:
 *     DriverEntry @ 0x1C025C1F0 (DriverEntry.c)
 *     FlStartup @ 0x1C025DAF8 (FlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     FlpDereferenceDriver @ 0x1C019B41C (FlpDereferenceDriver.c)
 */

__int64 FlCleanup()
{
  unsigned int v0; // ebx
  void (**v1)(void); // rsi
  unsigned int i; // edi
  void (**v3)(void); // rdi
  __int64 result; // rax

  KeInitializeEvent(&FlpAllowUnloadEvent, NotificationEvent, 0);
  FlpDereferenceDriver();
  RtlInvokeStopRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  v0 = 0;
  v1 = (void (**)(void))FlWaitRoutines;
  for ( i = 0; i < 7; ++i )
    (*v1++)();
  KeWaitForSingleObject(&FlpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v3 = (void (**)(void))FlCleanupRoutines;
  do
  {
    (*v3)();
    ++v0;
    ++v3;
  }
  while ( v0 < 7 );
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x20) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xBu,
               (__int64)&WPP_2ec7158f10a338ea7e2272b1ad2ce839_Traceguids);
  }
  return result;
}
