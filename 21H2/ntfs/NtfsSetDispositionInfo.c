/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C0156688
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsLinkDeleteable @ 0x1C00244E0 (NtfsIsLinkDeleteable.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00CB254 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C0157114 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0260C70 (TxfSetupTransactionForAuditing.c)
 */

int __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v7; // r9
  __int64 v10; // r14
  unsigned int v11; // ebx
  __int64 v12; // r8
  int result; // eax
  _BYTE *v14; // rax
  int v15; // esi
  int v16; // r12d
  __int64 v17; // r8
  bool v18; // r13
  int v19; // ecx
  int v20; // eax
  __int64 v21; // r8
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v23; // rax
  __int64 v24; // r12
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  char IsLinkDeleteable; // r12
  int v31; // eax
  int v32; // esi
  int v33; // eax
  int v34; // eax
  HANDLE v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdx
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  int v40; // eax
  BOOLEAN GenerateOnClose[4]; // [rsp+80h] [rbp-1h] BYREF
  int v42; // [rsp+84h] [rbp+3h]
  unsigned int v43; // [rsp+88h] [rbp+7h] BYREF
  int v44; // [rsp+8Ch] [rbp+Bh] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+Fh]
  char v47; // [rsp+F0h] [rbp+6Fh] BYREF

  v5 = a5;
  v7 = *(_QWORD *)(a3 + 184);
  GenerateOnClose[0] = 0;
  v10 = *(_QWORD *)(a5 + 72);
  Handle = *(HANDLE *)(v7 + 32);
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    v11 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 990464LL;
LABEL_5:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v14 = *(_BYTE **)(a3 + 24);
  if ( *(_DWORD *)(v7 + 16) == 13 )
  {
    LOBYTE(v15) = (*v14 != 0) + 4;
  }
  else
  {
    v15 = *(_DWORD *)v14;
    if ( (*(_DWORD *)v14 & 0xFFFFFFE0) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 990496LL;
LABEL_28:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, v17);
      }
      return -1073741637;
    }
  }
  v16 = v15 & 2;
  v42 = v16;
  if ( (v15 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 176) + 200LL) )
    {
      v11 = -1073741156;
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 990504LL;
      goto LABEL_5;
    }
    if ( *(_QWORD *)(a1 + 392) )
    {
      v11 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 990508LL;
      goto LABEL_5;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    v11 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 990514LL;
    goto LABEL_5;
  }
  if ( (v15 & 1) == 0 )
  {
    v40 = *(_DWORD *)(a5 + 4);
    if ( (v15 & 8) != 0 )
    {
      if ( (v40 & 0x40000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFBFFFF);
    }
    else
    {
      if ( (v40 & 2) != 0 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFFE);
          if ( (*(_DWORD *)(v5 + 8) & 0x10000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
          ++*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL);
          if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) &= ~0x20u;
          if ( *(_QWORD *)(a1 + 392) )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 328LL) + 136LL), 1u);
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 328LL) + 20LL);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 328LL) + 136LL));
          }
        }
        else if ( (*(_DWORD *)(a5 + 8) & 0x10000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFEFFFF);
        }
      }
      else if ( (*(_DWORD *)(a4 + 184) & 2) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFD);
      }
      a2[73] = 0;
    }
    return 0;
  }
  v18 = 0;
  if ( (v15 & 8) != 0 )
  {
    v19 = *(_DWORD *)(a5 + 4);
    if ( (v19 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 990543LL;
        goto LABEL_28;
      }
      return -1073741637;
    }
    if ( (v19 & 2) != 0 )
    {
      v20 = *(_DWORD *)(a5 + 8);
      if ( (v15 & 2) != 0 )
      {
        if ( (v20 & 0x20000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 8), 0x20000u);
      }
      else if ( (v20 & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFDFFFF);
      }
    }
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 1) != 0
    && (*(_BYTE *)(v7 + 2) & 0x40) == 0
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (v15 & 0x10) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 990570LL;
LABEL_112:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, v21);
        return -1073741535;
      }
      return -1073741535;
    }
    if ( NtfsEffectiveMode(a3) == 1 && (*(_WORD *)(v5 + 104) & 0x310) == 0 )
    {
      v44 = 0;
      v43 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_DWORD *)(a1 + 12) |= 0x20u;
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v23 = *(_QWORD *)(a1 + 392);
      if ( v23 )
        v24 = *(_QWORD *)(v23 + 232);
      else
        v24 = 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v24,
                               *(_QWORD *)(a4 + 168),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v44,
                               0LL,
                               &v43,
                               0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 990616LL;
          goto LABEL_112;
        }
        return -1073741535;
      }
      v16 = v42;
    }
  }
  v26 = *(_QWORD *)(a4 + 512);
  if ( !v26 )
    goto LABEL_152;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL), 1u);
  v27 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
  if ( v27 )
    v18 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v27 + 16LL), MmFlushForDelete) == 0;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
  if ( !v18 )
  {
LABEL_152:
    if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 272) + 16LL), MmFlushForDelete) )
      v18 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v21 = 990658LL;
      goto LABEL_112;
    }
    return -1073741535;
  }
  v28 = (__int64)Handle;
  if ( !Handle )
    goto LABEL_68;
  if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
  {
    v11 = -1073741816;
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 990677LL;
    goto LABEL_5;
  }
  result = ObQueryObjectAuditingByHandle(Handle, GenerateOnClose);
  if ( result >= 0 )
  {
LABEL_68:
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      v29 = *(_DWORD *)(v10 + 4);
      LOBYTE(a5) = 0;
      v47 = 0;
      if ( (v29 & 1) == 0
        && ((*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) == 0
         || (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) == 0) )
      {
        IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&v47, (bool *)&a5);
        if ( v18 )
        {
          if ( (_BYTE)a5 )
          {
            if ( !IsLinkDeleteable || (v15 & 6) != 2 || *(_WORD *)a4 == 1797 && *(_QWORD *)(a4 + 608) )
            {
LABEL_75:
              if ( *(_WORD *)a4 != 1797 || !*(_QWORD *)(a4 + 608) || !IsLinkDeleteable )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v21 = 990741LL;
                  goto LABEL_112;
                }
                return -1073741535;
              }
              goto LABEL_86;
            }
            result = NtfsHandlePosixDeleteOfMemoryMappedFile(a1, (_QWORD *)a4, v10);
            if ( result < 0 )
              return result;
          }
          else if ( (v15 & 4) != 0 )
          {
            goto LABEL_75;
          }
        }
        if ( !IsLinkDeleteable )
        {
          if ( v47 )
          {
            v11 = -1073741567;
            if ( !NtfsStatusDebugFlags )
              return v11;
            v12 = 990851LL;
            goto LABEL_5;
          }
          if ( !NtfsStatusDebugFlags )
            return -1073741535;
          v21 = 990855LL;
          goto LABEL_112;
        }
LABEL_86:
        if ( *(_QWORD *)(a1 + 392) )
        {
          v31 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v32 = v31;
          if ( v31 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v31 < 0xFFFFFFED
              && v31 != -1073741802
              && (unsigned int)(v31 + 2147483643) > 1
              && v31 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 990776LL);
            }
            return v32;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 328LL) + 136LL), 1u);
          --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 328LL) + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 328LL) + 136LL));
        }
        --*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL);
        if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v10 + 4), 1u);
        v28 = 0x10000LL;
        v33 = *(_DWORD *)(v5 + 8);
        if ( v42 )
        {
          if ( (v33 & 0x10000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v5 + 8), 0x10000u);
        }
        else if ( (v33 & 0x10000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 176LL) & 0x10000000) != 0 )
          FsRtlNotifyFilterChangeDirectoryLite(a4 + 736, a4 + 720, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_121;
      }
      v34 = *(_DWORD *)(v5 + 8);
      v28 = 0x10000LL;
      if ( v16 )
      {
        if ( (v34 & 0x10000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v5 + 8), 0x10000u);
      }
      else if ( (v34 & 0x10000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
      }
    }
    else if ( (*(_DWORD *)(a4 + 184) & 2) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
    }
LABEL_121:
    v35 = Handle;
    a2[73] = 1;
    if ( v35 && GenerateOnClose[0] )
    {
      v36 = *(_QWORD *)(a4 + 512);
      if ( v36 && (v37 = *(_QWORD *)(*(_QWORD *)(v36 + 64) + 24LL)) != 0 )
      {
        TxfSetupTransactionForAuditing(v28, v37);
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          v35,
          (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 24LL) + 256LL));
      }
      else
      {
        SeDeleteObjectAuditAlarm(a2, v35);
      }
    }
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      CurrentProcess = IoGetCurrentProcess();
      ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
      FsLibTelemetryAddDeleteFileTableEntry(*(_QWORD *)(a4 + 176) + 9600LL, ProcessImageFileName);
    }
    return 0;
  }
  return result;
}
