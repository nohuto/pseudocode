/*
 * XREFs of GetPortTrackerMode @ 0x1C00EE824
 * Callers:
 *     DriverEntry @ 0x1C025D1F0 (DriverEntry.c)
 * Callees:
 *     GetPortTrackerModeFromRegistry @ 0x1C00EE8A8 (GetPortTrackerModeFromRegistry.c)
 */

__int64 GetPortTrackerMode()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( ((TcpipProductType - 192) & 0xFFFFFFFD) != 0 )
  {
    if ( (int)GetPortTrackerModeFromRegistry(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\") < 0 )
      GetPortTrackerModeFromRegistry(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters");
  }
  else
  {
    return 1;
  }
  return v0;
}
