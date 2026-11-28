/*
 * XREFs of FlStartup @ 0x1C025DAF8
 * Callers:
 *     DriverEntry @ 0x1C025C1F0 (DriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     FlCleanup @ 0x1C0232C7C (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_1C020196C = 0;
  word_1C0201974 = 0;
  dword_1C0201958 = 30933672;
  dword_1C020195C = 93323744;
  dword_1C0201960 = 5242896;
  qword_1C0201964 = 1573888LL;
  dword_1C0201970 = 2621697;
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
