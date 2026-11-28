/*
 * XREFs of TcpCheckLedbatTargetDelay @ 0x1C011643C
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00F9E50 (TcpReloadRegistryConfig.c)
 *     TcpStartLedbatModule @ 0x1C0116510 (TcpStartLedbatModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpCheckLedbatTargetDelay()
{
  int v0; // eax
  PVOID v1; // rcx
  __int16 v2; // ax
  int v4; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  P = 0LL;
  v4 = 0;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v6) < 0 )
  {
    v1 = P;
  }
  else
  {
    v0 = NetioQueryValueKey(v6, L"LedbatTargetDelay", 4LL, 512LL, 1684171860, &P, &v4);
    v1 = P;
    if ( v0 < 0 || (unsigned int)(*(_DWORD *)P - 1) > 0x7FFE )
      v2 = 60;
    else
      v2 = *(_WORD *)P;
    LedbatCfgTargetDelay = v2;
  }
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  return NetioCloseKey(&v6);
}
