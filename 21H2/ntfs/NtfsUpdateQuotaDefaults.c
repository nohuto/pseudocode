/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C023DAA4
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F914 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0183590 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_46644537__private_IsEnabledDeviceUsage @ 0x1C003586C (Feature_46644537__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023BA28 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateQuotaDefaults(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-138h]
  int v12; // [rsp+40h] [rbp-118h] BYREF
  __int128 v13; // [rsp+48h] [rbp-110h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-100h]
  __int64 v15; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v16; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+80h] [rbp-D8h]
  int Record; // [rsp+88h] [rbp-D0h]
  int IsEnabledDeviceUsage; // [rsp+8Ch] [rbp-CCh]
  __int64 v20; // [rsp+90h] [rbp-C8h]
  __int64 v21; // [rsp+98h] [rbp-C0h]
  _DWORD *v22; // [rsp+A0h] [rbp-B8h]
  int v23[4]; // [rsp+A8h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+B8h] [rbp-A0h]
  __int128 v25; // [rsp+C8h] [rbp-90h] BYREF
  __int128 v26; // [rsp+D8h] [rbp-80h]
  __int128 v27; // [rsp+E8h] [rbp-70h]
  __int64 v28; // [rsp+F8h] [rbp-60h]
  int v29; // [rsp+100h] [rbp-58h]
  __int64 v30[3]; // [rsp+108h] [rbp-50h] BYREF

  v22 = a1;
  v20 = a2;
  v12 = 0;
  v13 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0;
  memset(v30, 0, sizeof(v30));
  v6 = *(_QWORD *)(a2 + 136);
  v21 = v6;
  NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v12 = 1;
  v23[0] = 4;
  *(_QWORD *)&v23[2] = &v12;
  *(_QWORD *)&v24 = 0LL;
  Record = NtOfsFindRecord(a1, v6, (__int64)v23, (__int64)&v13, (__int64)&v15, (__int64)v30);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2758012LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2758012LL);
  }
  IsEnabledDeviceUsage = Feature_46644537__private_IsEnabledDeviceUsage();
  if ( IsEnabledDeviceUsage && LODWORD(Src[0]) > 0x30 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2758019LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2758019LL);
  }
  memmove(&v25, Src[1], LODWORD(Src[0]));
  *((_QWORD *)&v26 + 1) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v27 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v26 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4512) &= ~0x20u;
      *(_DWORD *)(a2 + 4512) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_11;
      *(_DWORD *)(a2 + 4512) |= 0x60u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8684));
  }
  else
  {
    *(_DWORD *)(a2 + 4512) &= 0xFFFFFF8F;
  }
LABEL_11:
  v7 = *(_DWORD *)(a2 + 4512);
  if ( (v7 & 0x10) == 0 )
  {
    v7 |= 0x200u;
    *(_DWORD *)(a2 + 4512) = v7;
  }
  v8 = v7 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4512) = v8;
  v9 = *(_DWORD *)(a3 + 40);
  if ( (v9 & 0x10) != 0 )
  {
    v8 |= 0x80u;
    *(_DWORD *)(a2 + 4512) = v8;
    v9 = *(_DWORD *)(a3 + 40);
  }
  if ( (v9 & 0x20) != 0 )
  {
    v8 |= 0x100u;
    *(_DWORD *)(a2 + 4512) = v8;
  }
  *(_DWORD *)(a2 + 4508) |= 0x1000u;
  DWORD1(v25) = v8;
  *((_QWORD *)&v13 + 1) = &v12;
  Src[1] = &v25;
  LOBYTE(v11) = 0;
  NtOfsUpdateRecord((int)a1, v6, v11, (__int64)v30, (__int64)&v15);
  *(_DWORD *)(a2 + 4508) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  v10 = *(_DWORD *)(a2 + 4512);
  if ( (v10 & 0x40) != 0 && (v10 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
}
