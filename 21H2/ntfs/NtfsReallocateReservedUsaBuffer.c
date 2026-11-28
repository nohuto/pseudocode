/*
 * XREFs of NtfsReallocateReservedUsaBuffer @ 0x1C0048A1C
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireReservedBufferThread @ 0x1C0025D50 (NtfsAcquireReservedBufferThread.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0033104 (NtfsInitializeReservedBuffer.c)
 *     WPP_SF_qqD @ 0x1C00434E8 (WPP_SF_qqD.c)
 *     WPP_SF_DD @ 0x1C0044A38 (WPP_SF_DD.c)
 *     WPP_SF_d @ 0x1C0045240 (WPP_SF_d.c)
 *     NtfsDeleteReservedBuffer @ 0x1C005460C (NtfsDeleteReservedBuffer.c)
 */

__int64 __fastcall NtfsReallocateReservedUsaBuffer(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // r14d
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-68h]
  unsigned __int32 v10; // [rsp+28h] [rbp-60h]
  char v11; // [rsp+30h] [rbp-58h]
  char v12; // [rsp+31h] [rbp-57h]
  char v13; // [rsp+32h] [rbp-56h]
  char v14; // [rsp+33h] [rbp-55h]
  __int128 v15; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int128 v17; // [rsp+50h] [rbp-38h] BYREF
  __int32 v18[4]; // [rsp+60h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+18h]

  v4 = *(_DWORD *)(a2 + 356);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  *(_QWORD *)v18 = 0LL;
  v11 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v10 = v4;
    WPP_SF_qqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids,
      a1,
      a2,
      v10);
  }
  v5 = NtfsInitializeReservedBuffer((__int64)&v15, v4);
  v6 = v5;
  v19 = v5;
  if ( v5 >= 0 )
  {
    v11 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 5560) + 16LL), 1u);
    v13 = 1;
    while ( !NtfsAcquireReservedBufferThread(*(_QWORD *)(a2 + 5560)) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v12 = 1;
    v7 = *(_QWORD *)(a2 + 5560);
    if ( v4 > *(_DWORD *)(v7 + 144) )
    {
      v17 = *(_OWORD *)(v7 + 128);
      _InterlockedExchange(v18, *(_DWORD *)(v7 + 144));
      *(_OWORD *)(*(_QWORD *)(a2 + 5560) + 128LL) = v15;
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a2 + 5560) + 144LL), v16);
      v14 = 1;
      v11 = 0;
      v6 = v19;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      LODWORD(v9) = *(_DWORD *)(v7 + 144);
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids,
        v4,
        v9);
    }
  }
  else
  {
    v6 = v5;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v5 < 0xFFFFFFED
      && v5 != -1073741802
      && (unsigned int)(v5 + 2147483643) > 1
      && v5 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 805034LL);
    }
  }
  if ( v12 )
  {
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 5560) + 8LL), 0LL);
    v6 = v19;
  }
  if ( v13 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 5560) + 16LL));
  if ( v11 )
    NtfsDeleteReservedBuffer(&v15);
  if ( v14 )
    NtfsDeleteReservedBuffer(&v17);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids, v6);
  }
  return v6;
}
