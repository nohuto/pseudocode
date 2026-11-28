/*
 * XREFs of NtfsFsdShutdown @ 0x1C02500D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_ @ 0x1C0043B84 (WPP_SF_.c)
 *     McGenEventUnregister_EtwUnregister @ 0x1C0052D28 (McGenEventUnregister_EtwUnregister.c)
 *     TlgAggregateFlush @ 0x1C0065CF4 (TlgAggregateFlush.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0291174 (TlgUnregisterAggregateProvider.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, unsigned __int64 a2)
{
  ULONG_PTR v3; // rax
  __int64 v4; // r9
  PDEVICE_OBJECT v5; // rbx
  _BYTE *v7; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v8[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+68h] [rbp-98h]
  _BYTE v10[608]; // [rsp+70h] [rbp-90h] BYREF

  v9 = 0LL;
  memset(v8, 0, sizeof(v8));
  memset(&v10[496], 0, 0x68uLL);
  KeEnterCriticalRegion();
  v7 = v10;
  memset(v10, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)&v7) )
    *((_WORD *)v7 + 1) = 600;
  v3 = NtfsInitializeTopLevelIrp((__int64)v8, 0, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v10, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1C0094D50 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_1C0095108 )
  {
    NtfsForEachVcb(
      (__int64)v10,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsShutdownVirtualVolumeWorker,
      0LL,
      0,
      1);
    NtfsForEachVcb(
      (__int64)v10,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsNotifyVirtualDiskOfShutdownWorker,
      0LL,
      0,
      1);
  }
  NtfsForEachVcb(
    (__int64)v10,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsShutdownVolumeWorker,
    0LL,
    0,
    1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1C0094E80 )
  {
    EtwUnregister(qword_1C0094E80);
    qword_1C0094E80 = 0LL;
  }
  TlgAggregateFlush();
  TlgUnregisterAggregateProvider(&dword_1C0094078);
  McGenEventUnregister_EtwUnregister();
  if ( qword_1C0094E78 )
  {
    EtwUnregister(qword_1C0094E78);
    qword_1C0094E78 = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  LOBYTE(v4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)v10, a2, 0, v4, 1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_603dbef2d07e3dc7d92540638ab7ec55_Traceguids);
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( WPPTraceSuite == 4 )
      {
        while ( v5 )
        {
          if ( *((_QWORD *)v5 + 7) )
          {
            ((void (*)(void))pfnEtwUnregister)();
            *((_QWORD *)v5 + 7) = 0LL;
          }
          v5 = (PDEVICE_OBJECT)*((_QWORD *)v5 + 2);
        }
      }
      else if ( WPPTraceSuite == 2 )
      {
        IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
      }
      WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    }
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
