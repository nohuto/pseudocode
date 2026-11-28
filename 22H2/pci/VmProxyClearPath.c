/*
 * XREFs of VmProxyClearPath @ 0x1C006A7D4
 * Callers:
 *     PciControl_DeviceControl @ 0x1C005FC24 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006CCC (WPP_RECORDER_SF_d.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C006B00C (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyClearPath(__int64 a1)
{
  int v2; // ebx
  _WORD *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  int Default; // eax
  int v7; // edx

  v2 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v3 = *(_WORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    if ( v4 )
    {
      *v3 = 0;
      *(_DWORD *)(a1 + 32) = 2;
      v2 = VmProxyWriteDevicePathsToRegistry(a1);
      if ( v2 >= 0 )
      {
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
        KeLeaveCriticalRegion();
        return 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v5);
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_d(Default, v7, 1, 17, (__int64)&WPP_12645fc35f693680b64add8eb81b839f_Traceguids, v2);
      }
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
