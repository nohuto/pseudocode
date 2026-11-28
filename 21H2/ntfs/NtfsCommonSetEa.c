/*
 * XREFs of NtfsCommonSetEa @ 0x1C013F670
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0107790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     NtfsCleanupTransaction @ 0x1C0017544 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     Feature_1974354234__private_IsEnabledDeviceUsage @ 0x1C00351C0 (Feature_1974354234__private_IsEnabledDeviceUsage.c)
 *     Feature_2622471480__private_IsEnabledDeviceUsage @ 0x1C0035268 (Feature_2622471480__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsReplaceFileEas @ 0x1C0140A98 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C014C41C (NtfsBuildEaList.c)
 *     NtfsTelemetryEA @ 0x1C014F1F0 (NtfsTelemetryEA.c)
 *     NtfsMapExistingEas @ 0x1C014F280 (NtfsMapExistingEas.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  int v5; // ecx
  int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rax
  unsigned int v9; // edi
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdi
  _DWORD *v13; // r15
  SIZE_T v14; // r12
  _FILE_FULL_EA_INFORMATION *v15; // rax
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // r14
  NTSTATUS v17; // edi
  char v18; // cl
  unsigned __int16 *v19; // rdx
  unsigned int v20; // edi
  const void *v21; // r14
  PFILE_FULL_EA_INFORMATION v22; // r14
  __int64 v23; // r12
  int IsEnabledDeviceUsage; // eax
  unsigned int NextEntryOffset; // ecx
  __int64 v26; // r12
  __int64 v27; // r8
  __int64 v28; // rdx
  PVOID v29; // rcx
  __int64 v30; // r9
  NTSTATUS v32; // [rsp+50h] [rbp-118h]
  SIZE_T NumberOfBytes[2]; // [rsp+58h] [rbp-110h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+68h] [rbp-100h]
  _DWORD *v35; // [rsp+70h] [rbp-F8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-F0h] BYREF
  unsigned int v37; // [rsp+80h] [rbp-E8h]
  int v38; // [rsp+84h] [rbp-E4h] BYREF
  void *Src; // [rsp+88h] [rbp-E0h]
  PFILE_FULL_EA_INFORMATION v40; // [rsp+90h] [rbp-D8h]
  __int64 v41; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-C8h] BYREF
  PVOID P; // [rsp+A8h] [rbp-C0h]
  __int64 v44; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-B0h]
  unsigned __int64 v46; // [rsp+C0h] [rbp-A8h]
  _QWORD v47[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG ErrorOffset; // [rsp+180h] [rbp+18h] BYREF
  ULONG v49; // [rsp+188h] [rbp+20h] BYREF

  v46 = a2;
  v41 = 0LL;
  v35 = 0LL;
  v44 = 0LL;
  v42 = 0LL;
  P = 0LL;
  v38 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v47, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 184);
  v45 = v4;
  v5 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v4 + 48), (__int64)&v41, &v35, (__int64)&v44, (__int64)&v42, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v42 && (*(_DWORD *)(v42 + 4) & 2) != 0 && (unsigned int)(v5 - 2) <= 1 )
  {
    v8 = *(_QWORD *)(v42 + 80);
    if ( v8 && *(_QWORD *)(v8 + 56) )
    {
      v9 = -1073741745;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 918155LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v10 = 918161LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v9, v10);
LABEL_11:
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v9, v7, 0);
      return v9;
    }
    if ( (*(_DWORD *)(v41 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 918171LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v10 = 918172LL;
      goto LABEL_10;
    }
    if ( (a1[3] & 1) == 0 )
    {
      LOBYTE(v6) = 1;
      v9 = NtfsPostRequest(a1, a2, v6, 0);
      if ( NtfsStatusDebugFlags
        && v9
        && v9 != 294
        && v9 - 298 > 1
        && v9 < 0xFFFFFFED
        && v9 != -1073741802
        && v9 + 2147483643 > 1
        && v9 != 259
        && v9 != -1073741608 )
      {
        v11 = 918183LL;
LABEL_95:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v11);
        return v9;
      }
      return v9;
    }
    a1[1] |= 0x10000u;
    v12 = v44;
    v13 = v35;
    NtfsAcquireFcbWithPaging((__int64)a1, (__int64)v35, v44, 8);
    Src = 0LL;
    v14 = *(unsigned int *)(v4 + 8);
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v12 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 918222LL);
      v32 = -1073741202;
LABEL_74:
      if ( EaBuffer )
        ExFreePoolWithTag(EaBuffer, 0);
      v29 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext((__int64)v29, v47);
      if ( P )
        ExFreePoolWithTag(P, 0);
      v9 = v32;
      if ( NtfsStatusDebugFlags
        && v32
        && v32 != 294
        && (unsigned int)(v32 - 298) > 1
        && (unsigned int)v32 < 0xFFFFFFED
        && v32 != -1073741802
        && (unsigned int)(v32 + 2147483643) > 1
        && v32 != 259
        && v32 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v32, 918552LL);
      }
      LOBYTE(v30) = v46 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v32, v30, v32 >= 0);
      return v9;
    }
    v15 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    Src = v15;
    if ( (_DWORD)v14 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x4546744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, Src, v14);
      v15 = PoolWithTag;
      Src = PoolWithTag;
    }
    ErrorOffset = 0;
    v17 = IoCheckEaBufferValidity(v15, v14, &ErrorOffset);
    v32 = v17;
    if ( v17 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
      goto LABEL_72;
    }
    if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v13, v13 + 2, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v47) )
    {
      v18 = 1;
      v19 = (unsigned __int16 *)(v47[0] + *(unsigned __int16 *)(v47[0] + 20LL));
    }
    else
    {
      v18 = 0;
      v19 = 0LL;
    }
    if ( v18 )
    {
      v40 = 0LL;
      v49 = 0;
      v20 = 0;
      v37 = 0;
      LODWORD(NumberOfBytes[0]) = *v19;
      WORD2(NumberOfBytes[0]) = v19[1];
      LODWORD(NumberOfBytes[1]) = *((_DWORD *)v19 + 1);
      v21 = (const void *)NtfsMapExistingEas(a1, v13, &Bcb, (char *)&NumberOfBytes[1] + 4);
      if ( LODWORD(NumberOfBytes[1]) > HIDWORD(NumberOfBytes[1]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225555LL, 918331LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741741, 0, (int)v35, 918331LL);
      }
      if ( (unsigned int)Feature_1974354234__private_IsEnabledDeviceUsage() && HIDWORD(NumberOfBytes[1]) < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225555LL, 918338LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741741, 0, (int)v35, 918338LL);
      }
      EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                              (POOL_TYPE)(PoolType | 0x10),
                                              HIDWORD(NumberOfBytes[1]),
                                              0x4546744Eu);
      memmove(EaBuffer, v21, HIDWORD(NumberOfBytes[1]));
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v22 = EaBuffer;
      v40 = EaBuffer;
      if ( (unsigned int)Feature_2622471480__private_IsEnabledDeviceUsage() )
      {
        while ( 1 )
        {
          LODWORD(v23) = v22->NextEntryOffset;
          if ( !v22->NextEntryOffset || (unsigned int)v23 >= HIDWORD(NumberOfBytes[1]) - v20 )
            break;
          IsEnabledDeviceUsage = Feature_1974354234__private_IsEnabledDeviceUsage();
          NextEntryOffset = v22->NextEntryOffset;
          if ( IsEnabledDeviceUsage && NextEntryOffset > HIDWORD(NumberOfBytes[1]) - v20 - 8 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225555LL, 918383LL);
            NtfsRaiseStatusInternal((__int64)a1, -1073741741, 0, (int)v35, 918383LL);
          }
          v20 += NextEntryOffset;
          v37 = v20;
          v22 = (PFILE_FULL_EA_INFORMATION)((char *)v22 + NextEntryOffset);
          v40 = v22;
        }
      }
      else
      {
        while ( 1 )
        {
          v23 = v22->NextEntryOffset;
          if ( !(_DWORD)v23 )
            break;
          v20 += v23;
          if ( v20 >= HIDWORD(NumberOfBytes[1]) )
            break;
          v37 = v20;
          v22 = (PFILE_FULL_EA_INFORMATION)((char *)v22 + v23);
          v40 = v22;
        }
      }
      v22->NextEntryOffset = 0;
      v32 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes[1]), &v49);
      v22->NextEntryOffset = v23;
      v17 = v32;
      if ( v32 < 0 )
        goto LABEL_72;
    }
    else
    {
      LODWORD(NumberOfBytes[0]) = 0;
      WORD2(NumberOfBytes[0]) = 0;
      NumberOfBytes[1] = 0LL;
      EaBuffer = 0LL;
    }
    v26 = v41;
    v17 = NtfsBuildEaList(
            (_DWORD)a1,
            v41,
            (unsigned int)NumberOfBytes,
            (_DWORD)Src,
            *(_BYTE *)(v45 + 1) == 4,
            a2 + 56,
            (__int64)&v38);
    v32 = v17;
    if ( v17 < 0 )
    {
LABEL_72:
      NtfsCleanupTransaction((__int64)a1, v17, 0);
      if ( v17 >= 0 )
        NtfsUpdateFileTimestampsForChange((__int64)v13, v42);
      goto LABEL_74;
    }
    if ( (v38 & 6) != 0 && (v13[1] & 0x20100) != 0 )
    {
      v17 = -1073741401;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_65:
        v32 = v17;
        v13 = v35;
        goto LABEL_72;
      }
      v27 = 918463LL;
    }
    else
    {
      if ( (v38 & 4) == 0 || (v13[44] & 0x10000000) == 0 )
      {
        NtfsReplaceFileEas(a1, v13, NumberOfBytes);
        *(_QWORD *)(a2 + 56) = 0LL;
        v17 = 0;
        v32 = 0;
        if ( NtfsTelemetryGuard(0x200u) )
        {
          LOBYTE(v28) = 1;
          NtfsTelemetryEA(v26, v28);
        }
        goto LABEL_72;
      }
      v17 = -1073740676;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_65;
      v27 = 918474LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, v27);
    goto LABEL_65;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 918142LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 918143LL;
    goto LABEL_95;
  }
  return v9;
}
