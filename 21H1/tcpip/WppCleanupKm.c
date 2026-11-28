/*
 * XREFs of WppCleanupKm @ 0x1C022A0E0
 * Callers:
 *     DriverEntry @ 0x1C025C1B0 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 )
      {
        if ( *((_QWORD *)v0 + 7) )
        {
          ((void (*)(void))pfnEtwUnregister)();
          *((_QWORD *)v0 + 7) = 0LL;
        }
        v0 = (PDEVICE_OBJECT)*((_QWORD *)v0 + 2);
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
}
