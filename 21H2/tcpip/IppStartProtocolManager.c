/*
 * XREFs of IppStartProtocolManager @ 0x1C014DF90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Ipv6ReloadRegistryConfig @ 0x1C00A9ABC (Ipv6ReloadRegistryConfig.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IppCleanupProtocolManager @ 0x1C014D960 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C014DAFC (IppInitializeProtocolGlobals.c)
 *     IppInitializeProtocolSettings @ 0x1C014DB50 (IppInitializeProtocolSettings.c)
 *     IppStopProtocolManager @ 0x1C014E200 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C014EB30 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C0233718 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C025DF8C (IppStartModules.c)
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
  dword_1C01FE6B8 = 1;
  dword_1C01F8C48 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  else
    v0 = 0x40000;
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_1C01F9A90, 6LL, 0LL, 0, 0, v6, 1, 44);
  if ( v6[0] != -1 )
  {
    if ( v6[0] )
    {
      Ipv4Global[0] = 1;
LABEL_9:
      started = IppStartModules(off_1C01FE7D0, (unsigned int)dword_1C01FE7D8, &dword_1C01FE7DC, Ipv4Global);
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
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules(off_1C01F8D60, (unsigned int)dword_1C01F8D68, &dword_1C01F8D6C, Ipv6Global);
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
