/*
 * XREFs of TxfInitializeTxfDir @ 0x1C018E61C
 * Callers:
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02621FC (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B8D8 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C005969C (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017244C (TxfAddTxfDataAttributeInternal.c)
 *     TxfReadTxfEpoch @ 0x1C01880E8 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C0188120 (TxfReadTxfDataAttribute.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall TxfInitializeTxfDir(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  int v6; // r12d
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  __int64 v14; // r8
  int v15; // eax
  _DWORD *v16; // r15
  __int64 v17; // rcx
  int v18; // r9d
  __int128 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // [rsp+58h] [rbp-1B0h]
  int v23; // [rsp+68h] [rbp-1A0h] BYREF
  _DWORD *v24; // [rsp+70h] [rbp-198h]
  _QWORD *v25; // [rsp+78h] [rbp-190h]
  __int64 v26[12]; // [rsp+80h] [rbp-188h] BYREF
  __int128 v27; // [rsp+E0h] [rbp-128h] BYREF
  __int128 v28; // [rsp+118h] [rbp-F0h] BYREF
  __int128 v29; // [rsp+128h] [rbp-E0h]
  __int128 v30; // [rsp+138h] [rbp-D0h]
  __int64 v31; // [rsp+148h] [rbp-C0h]
  __int128 v32; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+160h] [rbp-A8h]
  __int128 v34; // [rsp+170h] [rbp-98h]
  __int64 v35; // [rsp+180h] [rbp-88h]
  __int128 v36; // [rsp+188h] [rbp-80h] BYREF
  __int128 v37; // [rsp+198h] [rbp-70h]
  __int128 v38; // [rsp+1A8h] [rbp-60h]
  __int64 v39; // [rsp+1B8h] [rbp-50h]

  v6 = a3;
  v24 = a1;
  v25 = a2;
  v27 = 0LL;
  v23 = 0;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6296) )
  {
    v10 = *(_QWORD *)(v9 + 6280);
    if ( !v10 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v10 = a2[12];
  }
  memset(v26, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory((int)a1, 1, 0, 0, a2 == *(_QWORD **)(a2[2] + 6296LL), v6, 0);
  v12 = v11;
  v22 = v11;
  if ( !v11 )
  {
    if ( !(_BYTE)v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3342879LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342879LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225473LL, 3342883LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741823, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342883LL);
  }
  if ( TxfReadTxfEpoch((__int64)a1, v11, &v23) && v23 != *(_DWORD *)(*(_QWORD *)(v12 + 320) + 584LL) )
  {
    TxfClearTxfDataAttribute((__int64)a1, v12);
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    *(_QWORD *)(v12 + 312) = 0LL;
    *(_QWORD *)&v28 = a2[11];
    *(_QWORD *)&v29 = 0LL;
    DWORD2(v28) = 2;
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v12, 0LL, &v28);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((int)a1, (__int64)(a2 + 10));
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 6296LL), 0);
    v15 = *(_DWORD *)(v12 + 176);
    if ( (_BYTE)v6 )
    {
      *(_DWORD *)(v12 + 176) = v15 | 0x80000000;
      NtfsUpdateStandardInformation((__int64)a1, v12, v14);
    }
    else if ( v15 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3342965LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v22 + 8, v22, 3342965LL);
    }
    v16 = (_DWORD *)(v12 + 8);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v12,
            (_DWORD *)(v12 + 8),
            144,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            0,
            (__int64)v26) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343019LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v16, v22, 3343019LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v26[0] + *(unsigned __int16 *)(v26[0] + 20) + 16)
                   + v26[0]
                   + *(unsigned __int16 *)(v26[0] + 20)
                   + 28) & 3) != 2 )
    {
      a1[107] |= 0x2000u;
      if ( a5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (a1[4] & 0x100000) == 0 )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
            "TxfInitializeTxfDir",
            (char)a2,
            (__int64)(a2 + 84));
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343000LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v16, v22, 3343000LL);
      }
    }
    if ( NtfsLookupInFileRecord((__int64)a1, v12, v16, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v13, v26[0], v18);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 264), *v13, (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v17, v26);
    memset(v26, 0, 0x58uLL);
  }
  if ( !TxfReadTxfDataAttribute((__int64)a1, v12, (__int64)&v27) )
  {
    if ( !(_BYTE)v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 744, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343081LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v22 + 8, v22, 3343081LL);
    }
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    *(_QWORD *)(v12 + 312) = 0LL;
    *(_QWORD *)&v32 = a2[11];
    *(_QWORD *)&v33 = 0LL;
    DWORD2(v32) = 2;
    v19 = &v32;
LABEL_16:
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v12, 0LL, v19);
    NtfsCleanupAttributeContext(v20, v26);
    memset(v26, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (DWORD2(v27) & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[4] & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
        "TxfInitializeTxfDir",
        (char)a2,
        (__int64)(a2 + 84));
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 779, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343116LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, v22 + 8, v22, 3343116LL);
  }
  if ( !DWORD2(v27) )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6296LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 799, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343136LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v22 + 8, v22, 3343136LL);
    }
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    *(_QWORD *)(v12 + 312) = 0LL;
    *(_QWORD *)&v36 = a2[11];
    *(_QWORD *)&v37 = 0LL;
    DWORD2(v36) = 2;
    v19 = &v36;
    goto LABEL_16;
  }
LABEL_17:
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream((__int64)a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts((int)a1, *v13, 0LL, a2 == *(_QWORD **)(a2[2] + 6296LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(
      (__int64)a1,
      *(_QWORD *)(*v13 + 168),
      *v13,
      0,
      0LL,
      0LL,
      (_OWORD *)(*v13 + 624));
  if ( a1[6] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsDeleteInternalAttributeStream((__int64)a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v21, v26);
}
