/*
 * XREFs of TxfFsctl @ 0x1C016FC5C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00572FC (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C0057BBC (TxfFsctlRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C0168140 (TxfShutdownRm.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C016FEF0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlModifyRm @ 0x1C01700E8 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017116C (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025D37C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C025D808 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025DB7C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C025E32C (TxfFsctlListTransactions.c)
 *     TxfFsctlReadBackupInformation @ 0x1C025E628 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C025EA90 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C025ED84 (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C025F0FC (TxfFsctlStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C025F3A8 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C025F5C4 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r9
  unsigned int v9; // ebx
  int v10; // r15d
  PVOID v11; // rdx
  int v12; // r10d
  __int64 v13; // r8
  unsigned int v14; // r11d
  __int64 v15; // r9
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int MetadataInfo; // eax
  unsigned int v22; // ebx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // [rsp+40h] [rbp-10h] BYREF
  __int64 v41; // [rsp+48h] [rbp-8h] BYREF
  __int64 v42; // [rsp+98h] [rbp+48h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v44; // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2[23];
  LODWORD(v42) = 0;
  v4 = *(_QWORD *)(v2 + 48);
  v44 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  v6 = NtfsDecodeFileObject(a1, v4, (__int64)&v44, &v43, (__int64)&v41, (__int64)&v40, 1);
  v9 = *(_DWORD *)(v2 + 24);
  v10 = v6;
  if ( v9 == 606604 )
    goto LABEL_4;
  if ( (dword_1C0094D50 & 0x1000000) != 0 )
  {
    v22 = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2687394LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1072103419, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v22;
    v25 = 2687395LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v25);
    return v22;
  }
  if ( (*(_DWORD *)(v44 + 24) & 0x100000) != 0 )
  {
    v22 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2687400LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v22;
    v25 = 2687401LL;
    goto LABEL_45;
  }
LABEL_4:
  v11 = (PVOID)a2[3];
  if ( !v11 )
  {
    v7 = a2[1];
    if ( !v7 )
    {
      v11 = 0LL;
      v12 = 0;
      goto LABEL_6;
    }
    v11 = (*(_BYTE *)(v7 + 10) & 5) != 0
        ? *(PVOID *)(v7 + 24)
        : MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v11 )
    {
      v22 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2687425LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v22;
      v25 = 2687426LL;
      goto LABEL_45;
    }
  }
  v12 = (int)v11;
LABEL_6:
  v13 = *(unsigned int *)(v2 + 8);
  v14 = *(_DWORD *)(v2 + 16);
  if ( !v40 || (*(_DWORD *)(v40 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    v15 = 4LL;
    if ( v9 == 622952 )
      goto LABEL_12;
    if ( (unsigned int)(v10 - 2) > 1 )
    {
      v22 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v26 = 2687472LL;
LABEL_69:
        NtfsStatusTraceAndDebugInternal(0LL, v22, v26);
      }
    }
    else
    {
      if ( v9 - 606560 <= 0x10 )
      {
        LODWORD(v7) = 69633;
        if ( _bittest((const int *)&v7, v9 - 606560) )
          goto LABEL_12;
      }
      if ( v9 == 606688 || v9 == 622948 || v9 == 590336 || v9 == 590328 || v9 == 622972 )
        goto LABEL_12;
      v15 = v43;
      v24 = *(_DWORD *)(v43 + 8);
      if ( (v24 == 5 || *(_DWORD *)(*(_QWORD *)(v43 + 312) + 88LL) == v24) && v10 == 3 )
      {
        v7 = *(_QWORD *)(v43 + 312);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 2 )
        {
          v15 = 4LL;
          goto LABEL_12;
        }
        v7 = *(_QWORD *)(v15 + 312);
        v15 = 4LL;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 1 && v9 != 606604 )
        {
          if ( v9 - 622916 > 0x18 || (LODWORD(v7) = 17825793, !_bittest((const int *)&v7, v9 - 622916)) )
          {
            v22 = -1072103419;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_70;
            v26 = 2687515LL;
            goto LABEL_69;
          }
        }
LABEL_12:
        if ( v9 == 622916 )
        {
          MetadataInfo = TxfFsctlModifyRm(a1);
          goto LABEL_20;
        }
        if ( v9 <= 0x98144 )
        {
          v16 = v9 - 590328;
          if ( !v16 )
            goto LABEL_86;
          v17 = v16 - 8;
          if ( v17 )
          {
            v18 = v17 - 16200;
            if ( !v18 )
            {
              MetadataInfo = TxfFsctlQueryRmInformation(a1, v43, v13, v11, &v42);
              goto LABEL_20;
            }
            v19 = v18 - 24;
            if ( v19 )
            {
              v20 = v19 - 12;
              if ( !v20 )
              {
                MetadataInfo = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v13, (_DWORD)v11, (__int64)&v42);
LABEL_20:
                v22 = MetadataInfo;
                goto LABEL_21;
              }
              v28 = v20 - 4;
              if ( !v28 )
              {
                MetadataInfo = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v13, (_DWORD)v11, (__int64)&v42);
                goto LABEL_20;
              }
              v29 = v28 - 28;
              if ( !v29 )
              {
                MetadataInfo = TxfFsctlTransactionActive(a1, v43, v13, v11, &v42);
                goto LABEL_20;
              }
              v30 = v29 - 84;
              if ( !v30 )
              {
                MetadataInfo = TxfFsctlListTransLockedFiles(a1, v13, (__int64)v11, (__int64)&v42);
                goto LABEL_20;
              }
              if ( v30 == 4 )
              {
                MetadataInfo = TxfFsctlListTransactions(v7, v43, v13, (_DWORD)v11, (__int64)&v42);
                goto LABEL_20;
              }
              goto LABEL_98;
            }
LABEL_86:
            MetadataInfo = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v2 + 48), v13, (_DWORD)v11, (__int64)&v42);
            goto LABEL_20;
          }
LABEL_107:
          MetadataInfo = TxfFsctlWriteBackupInformation(a1);
          goto LABEL_20;
        }
        v31 = v9 - 622928;
        if ( v31 )
        {
          v32 = v31 - 4;
          if ( !v32 )
          {
            MetadataInfo = TxfFsctlRollforwardUndo(a1, v43);
            goto LABEL_20;
          }
          v33 = v32 - 4;
          if ( !v33 )
          {
            MetadataInfo = TxfFsctlStartRm(a1);
            goto LABEL_20;
          }
          v34 = v33 - 4;
          if ( !v34 )
          {
            v39 = v43;
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v43 + 312) + 136LL), 0x4000000u);
            MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v39 + 312), 0, 0, 1, 0LL);
            goto LABEL_20;
          }
          v35 = v34 - 8;
          if ( !v35 )
            goto LABEL_107;
          v36 = v35 - 4;
          if ( v36 )
          {
            v37 = v36 - 16;
            if ( !v37 )
            {
              MetadataInfo = TxfFsctlSavepoint(a1, v43, v14, v12, v13, (__int64)v11, (__int64)&v42);
              goto LABEL_20;
            }
            if ( v37 != 4 )
            {
LABEL_98:
              v22 = -1073741808;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_21;
              v38 = 2687711LL;
              goto LABEL_116;
            }
            if ( !v14 && (unsigned int)v13 >= 0xC )
            {
              MetadataInfo = TxfFsctlCreateMiniversion(a1, *(_QWORD *)(v2 + 48), v13, (__int64)v11, &v42);
              goto LABEL_20;
            }
            v22 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v38 = 2687687LL;
LABEL_116:
              NtfsStatusTraceAndDebugInternal(0LL, v22, v38);
            }
          }
          else
          {
            if ( v10 == 3 )
            {
              MetadataInfo = TxfFsctlCreateSecondaryRm(a1);
              goto LABEL_20;
            }
            v22 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v38 = 2687673LL;
              goto LABEL_116;
            }
          }
        }
        else
        {
          if ( v14 >= 0x20 && (unsigned int)v13 >= 0x20 )
          {
            MetadataInfo = TxfFsctlRollforwardRedo(a1);
            goto LABEL_20;
          }
          v22 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v38 = 2687568LL;
            goto LABEL_116;
          }
        }
LABEL_21:
        a2[7] = (unsigned int)v42;
        if ( !NtfsStatusDebugFlags
          || !v22
          || v22 == 294
          || v22 - 298 <= 1
          || v22 >= 0xFFFFFFED
          || v22 + 2147483643 <= 1
          || v22 == -1073741802
          || v22 == -1073741608
          || v22 == 259 )
        {
          goto LABEL_23;
        }
        v27 = 2687724LL;
        goto LABEL_121;
      }
      v22 = -1072103416;
      if ( NtfsStatusDebugFlags )
      {
        v26 = 2687498LL;
        goto LABEL_69;
      }
    }
LABEL_70:
    if ( !NtfsStatusDebugFlags )
    {
LABEL_23:
      LOBYTE(v15) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v22, v15, (v22 & 0x80000000) == 0);
      return v22;
    }
    v27 = 2687526LL;
LABEL_121:
    NtfsStatusTraceAndDebugInternal(a1, v22, v27);
    goto LABEL_23;
  }
  v22 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2687447LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v25 = 2687448LL;
    goto LABEL_45;
  }
  return v22;
}
