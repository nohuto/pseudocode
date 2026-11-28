/*
 * XREFs of IppStartProtocolManager @ 0x1C014C720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     Ipv6ReloadRegistryConfig @ 0x1C00A653C (Ipv6ReloadRegistryConfig.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IppCleanupProtocolManager @ 0x1C014C0F0 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C014C28C (IppInitializeProtocolGlobals.c)
 *     IppInitializeProtocolSettings @ 0x1C014C2E0 (IppInitializeProtocolSettings.c)
 *     IppStopProtocolManager @ 0x1C014C990 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C014D2C0 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C0232588 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C025CF8C (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  __int64 v1; // rdx
  int started; // ebx
  __int64 v3; // r8
  _DWORD *ErrorLogEntry; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v8[0] = -1;
  dword_1C01FD6B8 = 1;
  dword_1C01F7C48 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  else
    v0 = 0x40000;
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_1C01F8A90, 6LL, 0LL, 0, 0, v8, 1, 44);
  if ( v8[0] != -1 )
  {
    if ( v8[0] )
    {
      Ipv4Global[0] = 1;
LABEL_9:
      started = IppStartModules(off_1C01FD7D0, (unsigned int)dword_1C01FD7D8, &dword_1C01FD7DC, Ipv4Global);
      if ( started < 0 )
        goto LABEL_11;
      started = IppInitializeProtocolSettings((__int64)Ipv4Global, v1, v3);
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
  if ( off_1C01F3020 == &NPI_MS_IPV6_MODULEID )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules(off_1C01F7D60, (unsigned int)dword_1C01F7D68, &dword_1C01F7D6C, Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings((__int64)Ipv6Global, v6, v7);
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
