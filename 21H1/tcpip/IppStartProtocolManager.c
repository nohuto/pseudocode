/*
 * XREFs of IppStartProtocolManager @ 0x1C014E200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IppCleanupProtocolManager @ 0x1C014DBD0 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C014DD6C (IppInitializeProtocolGlobals.c)
 *     IppInitializeProtocolSettings @ 0x1C014DDC0 (IppInitializeProtocolSettings.c)
 *     IppStopProtocolManager @ 0x1C014E470 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C014ED90 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C02325F8 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C025CF24 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  __int64 v1; // rdx
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  __int64 v5; // rdx
  char v6[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v6[0] = -1;
  dword_1C01FD648 = 1;
  dword_1C01F8418 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  else
    v0 = 0x40000;
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_1C01F9250, 6LL, 0LL, 0, 0, v6, 1, 44);
  if ( v6[0] != -1 )
  {
    if ( v6[0] )
    {
      Ipv4Global[0] = 1;
LABEL_9:
      started = IppStartModules(off_1C01FD758, (unsigned int)dword_1C01FD760, &dword_1C01FD764, Ipv4Global);
      if ( started < 0 )
        goto LABEL_11;
      started = IppInitializeProtocolSettings((__int64)Ipv4Global, v1);
      if ( started < 0 )
        goto LABEL_11;
      goto LABEL_16;
    }
    Ipv4Global[0] = 0;
  }
  if ( Ipv4Global[0] )
    goto LABEL_9;
  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
  if ( ErrorLogEntry )
  {
    ErrorLogEntry[3] = 1073746027;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  IppInitializeProtocolGlobals((__int64)Ipv4Global);
LABEL_16:
  if ( off_1C01F4020 == &NPI_MS_IPV6_MODULEID )
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
  started = IppStartModules(off_1C01F8528, (unsigned int)dword_1C01F8530, &dword_1C01F8534, Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings((__int64)Ipv6Global, v5);
    if ( started >= 0 )
    {
      _InterlockedExchangeAdd(&IpModuleStatus, 4u);
      return (unsigned int)started;
    }
  }
LABEL_11:
  IppStopProtocolManager(0LL);
  IppWaitProtocolManager(0LL);
  IppCleanupProtocolManager();
  return (unsigned int)started;
}
