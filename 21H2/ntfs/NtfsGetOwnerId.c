/*
 * XREFs of NtfsGetOwnerId @ 0x1C0195D88
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C013D344 (NtfsMoveQuotaOwner.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0194E88 (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0219B9C (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C0238740 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C023AD64 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C023AEBC (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C023C1A8 (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C023C390 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1521990970__private_IsEnabledDeviceUsage @ 0x1C00356C8 (Feature_1521990970__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C013D92C (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C023B4E8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  _OWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  unsigned int v14; // eax
  __int64 v15; // r14
  __int64 v16; // r8
  char v17; // r12
  _OWORD *PoolWithTag; // rax
  int v19; // eax
  _OWORD *v20; // rax
  int v21; // esi
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-118h]
  unsigned int v24; // [rsp+40h] [rbp-F8h] BYREF
  char v25; // [rsp+44h] [rbp-F4h]
  size_t Size; // [rsp+48h] [rbp-F0h]
  __int128 v27; // [rsp+50h] [rbp-E8h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-D8h]
  int v29; // [rsp+70h] [rbp-C8h] BYREF
  _OWORD *v30; // [rsp+78h] [rbp-C0h]
  __int64 v31; // [rsp+80h] [rbp-B8h]
  __int64 v32[2]; // [rsp+88h] [rbp-B0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-A0h]
  int v34[2]; // [rsp+A8h] [rbp-90h] BYREF
  int *v35; // [rsp+B0h] [rbp-88h]
  __int64 v36; // [rsp+B8h] [rbp-80h]
  __int64 v37; // [rsp+C0h] [rbp-78h]
  void *v38; // [rsp+C8h] [rbp-70h]
  __int64 v39; // [rsp+D0h] [rbp-68h]
  __int64 v40; // [rsp+D8h] [rbp-60h]
  __int64 v41; // [rsp+E0h] [rbp-58h]
  __int64 v42[3]; // [rsp+E8h] [rbp-50h] BYREF

  v25 = a3;
  v38 = Sid;
  v31 = a1;
  v24 = 0;
  v29 = 0;
  v27 = 0LL;
  *(_OWORD *)Src = 0LL;
  v34[1] = 0;
  v37 = 0LL;
  *(_OWORD *)v32 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v8 = 0LL;
  v30 = 0LL;
  memset(v42, 0, sizeof(v42));
  v9 = *(_QWORD *)(a1 + 96);
  v10 = *(_QWORD *)(v9 + 144);
  v40 = v10;
  v41 = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v34[0] = Size;
  v35 = (int *)Sid;
  v36 = 0LL;
  if ( a4 )
    goto LABEL_18;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
  Record = NtOfsFindRecord((_DWORD *)a1, v10, (__int64)v34, (__int64)&v27, (__int64)v32, 0LL);
  if ( Record >= 0 )
  {
    v24 = *(_DWORD *)Src[1];
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
  result = 0LL;
  if ( Record >= 0 )
  {
    if ( (*(_DWORD *)(v9 + 4512) & 0x800) == 0 )
      return v24;
    v13 = *(_QWORD *)(v9 + 136);
    v39 = v13;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v13 + 168), v13, 0);
    v34[0] = 4;
    v35 = (int *)&v24;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)v34, (__int64)&v27, (__int64)v32, 0LL) >= 0 )
    {
      v14 = v24;
      if ( (*((_BYTE *)Src[1] + 4) & 4) != 0 )
        v14 = 0;
      v24 = v14;
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v24 = 0;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
    if ( v24 || !v25 )
      return v24;
LABEL_18:
    v15 = *(_QWORD *)(v9 + 136);
    v39 = v15;
    NtfsAcquireExclusiveScbEx(a1, v15, 0);
    NtfsAcquireExclusiveScbEx(a1, v10, 0);
    Bcb[1] = 0LL;
    v34[0] = Size;
    v35 = (int *)v38;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v10, (__int64)v34, (__int64)&v27, (__int64)v32, 0LL) < 0 )
    {
      v17 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754786LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754786LL);
      }
      v24 = (*(_DWORD *)(v9 + 4516))++;
      LODWORD(v27) = Size;
      *((_QWORD *)&v27 + 1) = v38;
      Src[1] = &v24;
      LODWORD(Src[0]) = 4;
      NtOfsAddRecords((_DWORD *)a1, v40, v16, (__int64)&v27);
    }
    else
    {
      v17 = 1;
      v24 = *(_DWORD *)Src[1];
      if ( !a4 && (*(_DWORD *)(v9 + 4512) & 0x800) == 0 )
        goto LABEL_41;
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(Size + 48), 0x5146744Eu);
    v8 = PoolWithTag;
    v30 = PoolWithTag;
    if ( !v17 )
    {
      if ( a4 )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        *(_DWORD *)PoolWithTag = 2;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
        *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
      }
      else
      {
        v29 = 1;
        v34[0] = 4;
        v35 = &v29;
        if ( (int)NtOfsFindRecord((_DWORD *)a1, v15, (__int64)v34, (__int64)&v27, (__int64)v32, 0LL) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226086LL, 2754932LL);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754932LL);
        }
        v20 = Src[1];
        *v8 = *(_OWORD *)Src[1];
        v8[1] = v20[1];
        v8[2] = v20[2];
        *((_DWORD *)v8 + 1) &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754962LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754962LL);
      }
      v21 = Size;
      memmove(v8 + 3, v38, (unsigned int)Size);
      v8 = v30;
      *((_QWORD *)v30 + 2) = MEMORY[0xFFFFF78000000014];
      LODWORD(v27) = 4;
      *((_QWORD *)&v27 + 1) = &v24;
      Src[1] = v8;
      LODWORD(Src[0]) = v21 + 48;
      NtOfsAddRecords((_DWORD *)a1, v15, v22, (__int64)&v27);
      goto LABEL_41;
    }
    v34[0] = 4;
    v35 = (int *)&v24;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v15, (__int64)v34, (__int64)&v27, (__int64)v32, (__int64)v42) < 0
      || (unsigned int)Feature_1521990970__private_IsEnabledDeviceUsage() && LODWORD(Src[0]) != (_DWORD)Size + 48 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v24 = 0;
    }
    else
    {
      memmove(v8, Src[1], LODWORD(Src[0]));
      v19 = *((_DWORD *)v8 + 1);
      if ( a4 )
      {
        *((_DWORD *)v8 + 1) = v19 & 0xFFFFFFFE;
        *((_QWORD *)v8 + 3) = *(_QWORD *)(a4 + 24);
        *((_QWORD *)v8 + 4) = *(_QWORD *)(a4 + 32);
        v8 = v30;
        *((_QWORD *)v30 + 2) = MEMORY[0xFFFFF78000000014];
LABEL_33:
        *((_DWORD *)v8 + 1) &= ~4u;
        if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754886LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754886LL);
        }
        *((_QWORD *)&v27 + 1) = &v24;
        Src[1] = v8;
        LODWORD(Src[0]) = 48;
        LOBYTE(v23) = 0;
        NtOfsUpdateRecord(a1, v15, v23, (__int64)v42, (__int64)v32);
        goto LABEL_41;
      }
      if ( (v19 & 4) != 0 )
        goto LABEL_33;
    }
LABEL_41:
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v40 + 168), 0);
    return v24;
  }
  if ( a3 )
    goto LABEL_18;
  return result;
}
