/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C01EF25C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01EE6DC (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0004FD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0005DF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_qqqiDZDDiii @ 0x1C0042820 (WPP_SF_qqqiDZDDiii.c)
 *     WPP_SF_qqqiDZiiiDD @ 0x1C0042B34 (WPP_SF_qqqiDZiiiDD.c)
 *     WPP_SF_qqqii @ 0x1C0042CC4 (WPP_SF_qqqii.c)
 *     WPP_SF_qqqiii @ 0x1C0042D44 (WPP_SF_qqqiii.c)
 *     WPP_SF_qqqiiq @ 0x1C0042FBC (WPP_SF_qqqiiq.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C004B254 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01470C4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsRedoAttribute @ 0x1C01F1404 (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  char v5; // r15
  char v8; // r12
  __int64 v10; // r8
  __int64 v11; // r10
  __int64 v12; // r13
  int v13; // r9d
  __int64 v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // esi
  __int64 v17; // rcx
  const UNICODE_STRING *v18; // r15
  unsigned int v19; // r8d
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // r8
  __int64 v23; // r15
  __int64 v24; // r13
  char v25; // al
  int v26; // r9d
  __int64 v27; // rax
  __int64 v28; // rsi
  unsigned __int8 v29; // r15
  __int64 v30; // rcx
  int v31; // r15d
  PVOID PoolWithTag; // rax
  __int64 v33; // rcx
  int v34; // r9d
  __int64 v35; // r8
  int v36; // r9d
  __int64 v37; // rdx
  int v38; // r9d
  __int64 v39; // rsi
  int v40; // eax
  int v41; // r9d
  LONGLONG v42; // r8
  __int64 v43; // rsi
  __int64 v44; // r8
  __int64 v45; // rax
  char v46; // r15
  unsigned int v47; // esi
  unsigned int v48; // r8d
  __int64 v49; // rdx
  char v50; // al
  int v51; // r9d
  int v52; // r9d
  PULONG v53; // [rsp+38h] [rbp-100h]
  PULONG v54; // [rsp+38h] [rbp-100h]
  PULONG v55; // [rsp+38h] [rbp-100h]
  __int64 v56; // [rsp+48h] [rbp-F0h]
  __int64 v57; // [rsp+48h] [rbp-F0h]
  __int64 v58; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v59; // [rsp+70h] [rbp-C8h]
  unsigned int v60; // [rsp+74h] [rbp-C4h]
  int v61[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v62[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v63; // [rsp+88h] [rbp-B0h]
  char v64; // [rsp+89h] [rbp-AFh]
  int v65[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+98h] [rbp-A0h] BYREF
  int v67; // [rsp+A0h] [rbp-98h]
  unsigned int v68; // [rsp+A4h] [rbp-94h]
  int v69[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v70; // [rsp+B0h] [rbp-88h]
  int v71; // [rsp+B4h] [rbp-84h]
  __int64 v72; // [rsp+B8h] [rbp-80h] BYREF
  PVOID P; // [rsp+C0h] [rbp-78h]
  int v74[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v75; // [rsp+D0h] [rbp-68h]
  __int64 v76; // [rsp+D8h] [rbp-60h] BYREF
  int v77; // [rsp+E0h] [rbp-58h]
  int v78; // [rsp+E4h] [rbp-54h]
  __int64 v79; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v80[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v81; // [rsp+148h] [rbp+10h]

  v5 = a3;
  P = 0LL;
  v66 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)v65 = 0LL;
  v79 = 0LL;
  v67 = 0;
  *(_QWORD *)v61 = 0LL;
  *(_QWORD *)v62 = 0LL;
  *(_QWORD *)v69 = 0LL;
  v60 = 0;
  v8 = 1;
  v81 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v10 = *a4;
  v77 = v5 & 4;
  v11 = *(_QWORD *)(v10 + 16);
  v76 = v11;
  if ( (v5 & 4) != 0 )
    v79 = *(_QWORD *)(v10 + 24);
  else
    v79 = v11;
  while ( 1 )
  {
    v12 = a4[1];
    *(_QWORD *)v74 = v12;
    v75 = v12;
    v13 = *(unsigned __int16 *)(v10 + 32);
    v14 = *(_QWORD *)(a2 + 176);
    v15 = *(_DWORD *)(v14 + 360) - ((2 * (*(_DWORD *)(v14 + 360) >> 9) + 7) & 0xFFFFFFF8) - v13 - 64;
    if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v11 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488) )
    {
      v59 = 1;
      v16 = (v15 >> 1) + (v15 >> 2) + (v15 >> 3);
    }
    else if ( (v5 & 8) != 0 )
    {
      v59 = 1;
      v16 = *(_DWORD *)(v14 + 360) - ((2 * (*(_DWORD *)(v14 + 360) >> 9) + 7) & 0xFFFFFFF8) - v13 - 64;
    }
    else
    {
      v59 = 0;
      v16 = v15 >> 1;
    }
    *(_QWORD *)v69 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)v62 = *(_QWORD *)v69;
    *(_QWORD *)v61 = *(_QWORD *)(v10 + 24);
    v17 = (unsigned int)(*(_DWORD *)(v12 + 28) - *(_DWORD *)(v12 + 24));
    v68 = v17;
    v70 = v17;
    LODWORD(v72) = *(_DWORD *)(v10 + 4);
    if ( (int)v72 - v13 >= v16 || !(_DWORD)v17 )
    {
      if ( !v8 )
        goto LABEL_189;
      if ( (v5 & 2) != 0 )
      {
        if ( (v5 & 1) != 0 )
        {
LABEL_189:
          v47 = v60;
        }
        else
        {
          v48 = *(_DWORD *)(a2 + 240);
          v49 = *(_QWORD *)(a2 + 168);
          if ( a4[5] )
          {
            LODWORD(v53) = 0;
            v50 = NtfsLookupExternalAttribute(
                    a1,
                    v49,
                    v48,
                    (PCUNICODE_STRING)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    (size_t)v53,
                    (__int64)a4);
          }
          else
          {
            v50 = NtfsLookupInFileRecord(a1, v49, 0LL, v48, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)a4);
          }
          v47 = v60;
          if ( v50 )
          {
            v25 = a3;
            goto LABEL_188;
          }
          v47 = v60 | 1;
          v71 = v60 | 1;
        }
        v46 = 0;
        goto LABEL_191;
      }
    }
    v18 = (const UNICODE_STRING *)(a2 + 248);
    v19 = *(_DWORD *)(a2 + 240);
    v20 = *(_QWORD *)(a2 + 168);
    if ( a4[5] )
    {
      LODWORD(v53) = 0;
      v21 = NtfsLookupExternalAttribute(
              a1,
              v20,
              v19,
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              (size_t)v53,
              (__int64)a4);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, 0LL, v19, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)a4);
    }
    if ( v21 )
    {
      v23 = *a4;
      v24 = a4[1];
      *(_QWORD *)v74 = v24;
      v75 = v24;
      v17 = *(_DWORD *)(v23 + 4) - (unsigned int)*(unsigned __int16 *)(v23 + 32);
      if ( v8 && v77
        || a2 == *(_QWORD *)(v66 + 48) && !*(_QWORD *)v62
        || !v59 && (v68 < (unsigned int)v17 || (unsigned int)v17 >= v16)
        || *(_QWORD *)(v23 + 16) != *(_QWORD *)v61 + 1LL
        || (v17 = *(unsigned __int16 *)(v24 + 20), v17 + v24 != v23)
        || (v17 = (unsigned int)(*(_DWORD *)(v23 + 4) + v17) + 8LL, v17 != *(_DWORD *)(v24 + 24))
        || (v17 = *(_QWORD *)v62, (__int64)(*(_QWORD *)(v23 + 24) - *(_QWORD *)v62) > 0x7FFFFFFFFFFFLL) )
      {
        if ( *(_QWORD *)v62 != v76 )
          goto LABEL_189;
LABEL_43:
        v18 = (const UNICODE_STRING *)(a2 + 248);
        goto LABEL_45;
      }
      v80[0] = 0LL;
      v8 = 0;
      v63 = 0;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v62, 0LL, 0LL, 0LL, 0LL, v80, 0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
          && *(__int64 *)v61 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v66 + 488) )
        {
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v62, *(LONGLONG *)v61, 0LL);
        *(_DWORD *)(a1 + 4) &= ~4u;
      }
      *(_QWORD *)v69 = *(_QWORD *)(v23 + 16);
      *(_QWORD *)v61 = *(_QWORD *)(v23 + 24);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v69, 0LL, 0LL, 0LL, 0LL, v80, 0LL) )
        goto LABEL_43;
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && *(__int64 *)v61 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v66 + 488) )
        *(_DWORD *)(a1 + 4) |= 4u;
      NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v69, *(LONGLONG *)v61, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
      v18 = (const UNICODE_STRING *)(a2 + 248);
    }
    else
    {
      v60 |= 1u;
      v71 = v60;
    }
LABEL_45:
    if ( !v8 )
      break;
    v25 = a3;
    if ( (a3 & 2) != 0 )
    {
      v47 = v60;
LABEL_188:
      v46 = 0;
      goto LABEL_192;
    }
    if ( !*(_QWORD *)v62 )
    {
      v46 = 0;
      v47 = v60;
      goto LABEL_192;
    }
    --*(_QWORD *)v62;
    v8 = 0;
    v63 = 0;
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v18,
            v62,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223348, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036874LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223348LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223348LL);
    }
    v10 = *a4;
    v11 = v76;
    v5 = a3;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v54) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqiDZiiiDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a2 + 168),
      v22,
      v66,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v54,
      v18,
      *(_QWORD *)v62,
      *(_QWORD *)v69,
      *(_QWORD *)v61,
      v59,
      0);
  }
  if ( *(_WORD *)(a2 + 392) == 1 )
  {
    v27 = *(_QWORD *)(a2 + 480);
    if ( v27 )
    {
      if ( *(__int64 *)v62 < *(_QWORD *)(v27 + 64) )
      {
        *(_QWORD *)(v27 + 64) = *(_QWORD *)v62;
        v27 = *(_QWORD *)(a2 + 480);
      }
      if ( *(__int64 *)v61 > *(_QWORD *)(v27 + 72) )
        *(_QWORD *)(v27 + 72) = *(_QWORD *)v61;
    }
  }
  v28 = *(_QWORD *)v74;
  v29 = v59;
  while ( 1 )
  {
    v30 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v62 )
      break;
    if ( !v29 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v58) = *(_DWORD *)(v28 + 44);
        LODWORD(v56) = *(unsigned __int16 *)(v28 + 16);
        LODWORD(v54) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqiDZDDiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          *(unsigned __int16 *)(v28 + 16),
          v66,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v54,
          a2 + 248,
          v56,
          v58,
          *(_QWORD *)v62,
          *(_QWORD *)v65,
          *(_QWORD *)v61);
      }
      if ( *(_DWORD *)(v28 + 44) != 15 || *(_WORD *)(v28 + 42) )
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (__int64)a4);
      else
        NtfsDeleteAttributeAllocation(a1, a2, v22, (__int64 *)v65, (PVOID *)a4, 0);
      v81 = 1;
      v64 = 1;
    }
    v40 = v67;
    if ( !v67 )
    {
      NtfsCleanupAttributeContext(v30, a4);
      memset(a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              v62,
              0,
              0LL,
              0,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223638, v41, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036996LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223638LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223638LL);
      }
      if ( v29 )
        continue;
      goto LABEL_98;
    }
LABEL_99:
    if ( v40 == 1 )
      goto LABEL_100;
    v67 = v40 + 1;
    v78 = v40 + 1;
  }
  v28 = a4[1];
  v75 = v28;
  v31 = v72 + v68;
  v68 = v31;
  v70 = v31;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v66 + 360), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v65 = *(_QWORD *)v61;
  NtfsRedoAttribute(a1, a2, (int)v62, (int)v65, PoolWithTag, v31, (__int64)a4);
  if ( v67 )
  {
    if ( *(_QWORD *)v65 != *(_QWORD *)v61 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223567, v34, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B0003694FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223572LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 223572LL);
    }
    v29 = v59;
LABEL_98:
    v40 = v67;
    goto LABEL_99;
  }
  NtfsCleanupAttributeContext(v33, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          v69,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223448, v36, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368D8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223448LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223448LL);
  }
  if ( *(__int64 *)v65 >= *(__int64 *)v61 )
  {
    v39 = a4[1];
    v75 = v39;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      LODWORD(v58) = *(_DWORD *)(v39 + 44);
      LODWORD(v57) = *(unsigned __int16 *)(v39 + 16);
      LODWORD(v55) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqiDZDDiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        *(unsigned __int16 *)(v39 + 16),
        v66,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v55,
        a2 + 248,
        v57,
        v58,
        *(_QWORD *)v62,
        *(_QWORD *)v65,
        *(_QWORD *)v61);
    }
    if ( *(_DWORD *)(v39 + 44) != 15 || *(_WORD *)(v39 + 42) )
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (__int64)a4);
    else
      NtfsDeleteAttributeAllocation(a1, a2, v35, (__int64 *)v65, (PVOID *)a4, 0);
    v81 = 1;
    v64 = 1;
  }
  else
  {
    *(_QWORD *)v74 = *(_QWORD *)v61;
    v37 = *a4;
    v75 = a4[1];
    v70 = *(_DWORD *)(v37 + 4) + *(_DWORD *)(v75 + 28) - *(_DWORD *)(v75 + 24);
    ++*(_QWORD *)v65;
    NtfsRedoAttribute(a1, a2, (int)v65, (int)v74, P, v70, (__int64)a4);
    if ( *(_QWORD *)v74 != *(_QWORD *)v61 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223493, v38, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00036905LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223498LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 223498LL);
    }
  }
  v78 = 1;
LABEL_100:
  v76 = 0LL;
  v66 = 0LL;
  v72 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqii(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v61, 0LL, 0LL, 0LL, 0LL, &v66, 0LL)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v69, 0LL, 0LL, 0LL, 0LL, &v66, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 223706LL);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqiiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v66, &v76, &v72) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 223813LL);
    ExRaiseStatus(-1073741437);
  }
  v42 = *(_QWORD *)v61;
  v43 = v72;
  if ( *(__int64 *)v61 < v72 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        *(__int64 *)v61,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v72,
        *(_QWORD *)v61);
      v42 = *(_QWORD *)v61;
    }
    v43 = v42;
    v72 = v42;
  }
  if ( v81 )
    v44 = v43;
  else
    v44 = *(_QWORD *)v65 - 1LL;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v62, v44, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 224018LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224018LL);
  }
  v17 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    if ( v81 )
      v45 = v43;
    else
      v45 = *(_QWORD *)v65 - 1LL;
    WPP_SF_qqqiii(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x27u,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v62,
      v45);
  }
  if ( !v81 && !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v65, v43, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 224034LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224034LL);
  }
  v46 = v81;
  if ( !v81 )
  {
    v17 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x28u,
        *(__int64 *)v65,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        *(_QWORD *)v65,
        v43);
    }
  }
  v47 = v60 | 2;
  v71 = v60 | 2;
LABEL_191:
  v25 = a3;
LABEL_192:
  if ( (v25 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            &v79,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224074, v51, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B4ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224074LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224074LL);
    }
  }
  else if ( v46 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            v61,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224081, v52, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B51LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224081LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224081LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v47;
}
