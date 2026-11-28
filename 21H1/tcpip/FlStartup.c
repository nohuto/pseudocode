/*
 * XREFs of FlStartup @ 0x1C025DA90
 * Callers:
 *     DriverEntry @ 0x1C025C1B0 (DriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 *     FlCleanup @ 0x1C0232CEC (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_1C020186C = 0;
  word_1C0201874 = 0;
  dword_1C0201858 = 30933672;
  dword_1C020185C = 90702304;
  dword_1C0201860 = 5242896;
  qword_1C0201864 = 1573888LL;
  dword_1C0201870 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = (PDEVICE_OBJECT)TcpipDeviceObject;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  v0 = RtlInvokeStartRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  if ( v0 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_2ec7158f10a338ea7e2272b1ad2ce839_Traceguids);
    }
    return 0LL;
  }
  else
  {
    FlCleanup();
    return (unsigned int)v0;
  }
}
