/*
 * XREFs of TlStartup @ 0x1C025C6EC
 * Callers:
 *     DriverEntry @ 0x1C025C1B0 (DriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 */

__int64 TlStartup()
{
  _DEVICE_OBJECT *v0; // rbx
  int v1; // ebx

  v0 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_8e61dfb80c30390cc9b0aa634284e7a8_Traceguids);
  }
  KeInitializeEvent(&TcpngpAllowUnloadEvent, NotificationEvent, 0);
  TcpngDeviceObject = v0;
  v1 = RtlInvokeStartRoutines(&TcpngStartStopRoutines, 4LL, &TcpngStartedModules);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_8e61dfb80c30390cc9b0aa634284e7a8_Traceguids, v1);
    }
  }
  else
  {
    _InterlockedIncrement(&TcpngpReferenceCount);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_8e61dfb80c30390cc9b0aa634284e7a8_Traceguids);
    }
  }
  return (unsigned int)v1;
}
