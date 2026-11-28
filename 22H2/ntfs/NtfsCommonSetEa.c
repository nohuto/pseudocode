/*
 * XREFs of NtfsCommonSetEa @ 0x1C01071D0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002E5C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C00180D0 (NtfsPostRequest.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0104AD0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsReplaceFileEas @ 0x1C0107A44 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C010815C (NtfsBuildEaList.c)
 *     NtfsTelemetryEA @ 0x1C010D584 (NtfsTelemetryEA.c)
 *     NtfsMapExistingEas @ 0x1C010D614 (NtfsMapExistingEas.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, unsigned __int64 a2)
{
  _FILE_FULL_EA_INFORMATION *PoolWithTag; // r12
  __int64 v5; // r14
  int v6; // edx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rbx
  _DWORD *v10; // r13
  SIZE_T v11; // r14
  _FILE_FULL_EA_INFORMATION *v12; // rbx
  NTSTATUS v13; // ebx
  char v14; // cl
  unsigned __int16 *v15; // rdx
  const void *v16; // rbx
  PFILE_FULL_EA_INFORMATION v17; // r14
  unsigned int v18; // ecx
  __int64 NextEntryOffset; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  PVOID v22; // rcx
  __int64 v23; // r9
  unsigned int v24; // ebx
  __int64 v26; // r8
  __int64 v27; // r8
  unsigned int v28; // [rsp+50h] [rbp-118h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+60h] [rbp-108h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-F8h]
  _FILE_FULL_EA_INFORMATION *v32; // [rsp+78h] [rbp-F0h]
  unsigned int v33; // [rsp+80h] [rbp-E8h]
  _DWORD *v34; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+90h] [rbp-D8h] BYREF
  ULONG v36; // [rsp+98h] [rbp-D0h] BYREF
  _FILE_FULL_EA_INFORMATION *v37; // [rsp+A0h] [rbp-C8h]
  __int64 v38; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-B8h] BYREF
  PFILE_FULL_EA_INFORMATION v40; // [rsp+B8h] [rbp-B0h]
  __int64 v41; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 v42; // [rsp+C8h] [rbp-A0h]
  _QWORD v43[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v44; // [rsp+178h] [rbp+10h]
  ULONG ErrorOffset; // [rsp+180h] [rbp+18h] BYREF
  int v46; // [rsp+188h] [rbp+20h] BYREF

  v42 = a2;
  v35 = 0LL;
  v34 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  PoolWithTag = 0LL;
  v32 = 0LL;
  v46 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v43, 0, 0x58uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v41 = v5;
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v35, &v34, (__int64)&v39, (__int64)&v38, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v38 && (*(_DWORD *)(v38 + 4) & 2) != 0 && (unsigned int)(v6 - 2) <= 1 )
  {
    v8 = *(_QWORD *)(v38 + 80);
    if ( v8 && *(_QWORD *)(v8 + 56) )
    {
      v24 = -1073741745;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 918155LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v26 = 918161LL;
LABEL_58:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v24, v26);
LABEL_59:
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v24, v7, 0);
      return v24;
    }
    if ( (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 )
    {
      v24 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 918171LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v26 = 918172LL;
      goto LABEL_58;
    }
    if ( (a1[3] & 1) != 0 )
    {
      a1[1] |= 0x10000u;
      v9 = v39;
      v10 = v34;
      NtfsAcquireFcbWithPaging((__int64)a1, (__int64)v34, v39, 8);
      v37 = 0LL;
      v11 = *(unsigned int *)(v5 + 8);
      EaBuffer = 0LL;
      if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 918222LL);
        v28 = -1073741202;
        PoolWithTag = v32;
        goto LABEL_43;
      }
      v12 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
      v37 = v12;
      if ( (_DWORD)v11 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = (_FILE_FULL_EA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11, 0x4546744Eu);
        v32 = PoolWithTag;
        memmove(PoolWithTag, v12, v11);
        v12 = PoolWithTag;
        v37 = PoolWithTag;
      }
      ErrorOffset = 0;
      v13 = IoCheckEaBufferValidity(v12, v11, &ErrorOffset);
      v28 = v13;
      if ( v13 < 0 )
      {
        *(_QWORD *)(a2 + 56) = ErrorOffset;
        goto LABEL_28;
      }
      if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v10, v10 + 2, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v43) )
      {
        v14 = 1;
        v15 = (unsigned __int16 *)(v43[0] + *(unsigned __int16 *)(v43[0] + 20LL));
      }
      else
      {
        v14 = 0;
        v15 = 0LL;
      }
      if ( v14 )
      {
        v40 = 0LL;
        v36 = 0;
        v33 = 0;
        LODWORD(NumberOfBytes[0]) = *v15;
        WORD2(NumberOfBytes[0]) = v15[1];
        LODWORD(NumberOfBytes[1]) = *((_DWORD *)v15 + 1);
        v16 = (const void *)NtfsMapExistingEas(a1, v10, &Bcb, (char *)&NumberOfBytes[1] + 4);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                                (POOL_TYPE)(PoolType | 0x10),
                                                HIDWORD(NumberOfBytes[1]),
                                                0x4546744Eu);
        memmove(EaBuffer, v16, HIDWORD(NumberOfBytes[1]));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v17 = EaBuffer;
        v40 = EaBuffer;
        v18 = v33;
        while ( 1 )
        {
          NextEntryOffset = v17->NextEntryOffset;
          v44 = NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v18 += NextEntryOffset;
          if ( v18 >= HIDWORD(NumberOfBytes[1]) )
            break;
          v33 = v18;
          v17 = (PFILE_FULL_EA_INFORMATION)((char *)v17 + NextEntryOffset);
          v40 = v17;
        }
        v17->NextEntryOffset = 0;
        v13 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes[1]), &v36);
        v28 = v13;
        v17->NextEntryOffset = v44;
        if ( v13 < 0 )
          goto LABEL_28;
      }
      else
      {
        LODWORD(NumberOfBytes[0]) = 0;
        WORD2(NumberOfBytes[0]) = 0;
        NumberOfBytes[1] = 0LL;
        EaBuffer = 0LL;
      }
      v13 = NtfsBuildEaList(
              (unsigned int)&v46,
              v35,
              (unsigned int)NumberOfBytes,
              (_DWORD)v37,
              *(_BYTE *)(v41 + 1) == 4,
              a2 + 56,
              (__int64)&v46);
      v28 = v13;
      if ( v13 < 0 )
      {
LABEL_28:
        NtfsCleanupTransaction((__int64)a1, v13, 0);
        if ( v13 >= 0 )
          NtfsUpdateFileTimestampsForChange((__int64)v10, v38);
LABEL_43:
        if ( EaBuffer )
          ExFreePoolWithTag(EaBuffer, 0);
        v22 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsCleanupAttributeContext((__int64)v22, v43);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        v24 = v28;
        if ( NtfsStatusDebugFlags
          && v28
          && v28 != 294
          && v28 - 298 > 1
          && v28 < 0xFFFFFFED
          && v28 != -1073741608
          && v28 != -1073741802
          && v28 + 2147483643 > 1
          && v28 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v28, 918500LL);
        }
        LOBYTE(v23) = v42 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v28, v23, (v28 & 0x80000000) == 0);
        return v24;
      }
      if ( (v46 & 6) != 0 && (v10[1] & 0x20100) != 0 )
      {
        v13 = -1073741401;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_40:
          v28 = v13;
          v10 = v34;
          PoolWithTag = v32;
          goto LABEL_28;
        }
        v21 = 918411LL;
      }
      else
      {
        if ( (v46 & 4) == 0 || (v10[44] & 0x10000000) == 0 )
        {
          NtfsReplaceFileEas(a1, v10, NumberOfBytes);
          *(_QWORD *)(a2 + 56) = 0LL;
          v13 = 0;
          v28 = 0;
          if ( NtfsTelemetryGuard(0x200u) )
          {
            LOBYTE(v20) = 1;
            NtfsTelemetryEA(v35, v20);
          }
          goto LABEL_28;
        }
        v13 = -1073740676;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v21 = 918422LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, v21);
      goto LABEL_40;
    }
    v24 = NtfsPostRequest(a1, a2, 1, 0);
    if ( !NtfsStatusDebugFlags
      || v24 == 294
      || !v24
      || v24 - 298 <= 1
      || v24 >= 0xFFFFFFED
      || v24 == -1073741608
      || v24 == -1073741802
      || v24 + 2147483643 <= 1
      || v24 == 259 )
    {
      return v24;
    }
    v27 = 918183LL;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v27);
    return v24;
  }
  v24 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 918142LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v27 = 918143LL;
    goto LABEL_86;
  }
  return v24;
}
