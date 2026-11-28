/*
 * XREFs of NtfsMergeFileRecords @ 0x1C01F2270
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0006AF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00DBF78 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C00F6AB4 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F6D78 (NtfsGetSizeForMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x1C014A4E0 (NtfsRestartRemoveAttribute.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F2DF0 (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  char v8; // r12
  LONGLONG v9; // r13
  unsigned int v10; // ebx
  const UNICODE_STRING *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE *v17; // rdx
  __int64 v18; // r9
  int v19; // r9d
  _BYTE *v20; // rdx
  char v21; // al
  _BYTE *v22; // r11
  unsigned int v23; // edx
  const UNICODE_STRING *v24; // rbx
  int v25; // r9d
  __int64 v26; // rbx
  unsigned int v27; // ecx
  int SizeForMappingPairs; // ebx
  unsigned int v29; // eax
  PVOID v30; // rbx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // rdx
  LARGE_INTEGER v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  LARGE_INTEGER v41; // rax
  __int64 v42; // rcx
  int v43; // ebx
  unsigned int v44; // r8d
  __int64 v45; // rdx
  char v46; // al
  int v47; // r9d
  int v48; // r9d
  int v49; // r9d
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t Sizea; // [rsp+38h] [rbp-C0h]
  LONGLONG v52; // [rsp+70h] [rbp-88h] BYREF
  __int64 v53; // [rsp+78h] [rbp-80h]
  int v54; // [rsp+80h] [rbp-78h]
  PVOID P; // [rsp+88h] [rbp-70h]
  LONGLONG v56; // [rsp+90h] [rbp-68h] BYREF
  LARGE_INTEGER *v57; // [rsp+98h] [rbp-60h]
  LONGLONG v58; // [rsp+A0h] [rbp-58h] BYREF
  LARGE_INTEGER *v59; // [rsp+A8h] [rbp-50h]
  int v60; // [rsp+B0h] [rbp-48h]
  LONGLONG v61; // [rsp+B8h] [rbp-40h]
  __int64 *v62; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v58 = 0LL;
  v54 = 0;
  v52 = 0LL;
  v8 = 1;
  v53 = *(_QWORD *)a4;
  v59 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *(_QWORD *)(v53 + 24);
  v61 = v9;
  v52 = *(_QWORD *)(v53 + 16);
  v58 = v52;
  v10 = v59[3].HighPart - v59[3].LowPart;
  v11 = (const UNICODE_STRING *)(a2 + 248);
  v12 = *(_DWORD *)(a2 + 240);
  v13 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(Size) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, v11, 0LL, 0, 0LL, Size, a4);
  }
  else
  {
    v14 = NtfsLookupInFileRecord(a1, v13, 0LL, v12, v11, 0LL, 0, 0LL, 0, a4);
  }
  if ( v14 )
  {
    v16 = *(_QWORD *)a4;
    v53 = v16;
    v17 = (_BYTE *)(v16 + *(unsigned __int16 *)(v16 + 32));
    v18 = *v17 >> 4;
    v15 = *v17 & 0xF;
    if ( *(_QWORD *)(v16 + 16) == v9 + 1
      && !(_BYTE)v18
      && !v17[v15 + 1 + v18]
      && (v10 >= 8 || *(_QWORD *)(v16 + 24) - v52 <= 0x7FFFFFFFFFFFLL) )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v16 + 24);
      v61 = v9;
    }
  }
  if ( !v8 )
    goto LABEL_33;
  if ( (a3 & 2) != 0 || !v52 )
  {
    if ( (a3 & 0x10) == 0 )
      NtfsMergeFileRecords2(a1);
    a3 &= ~1u;
    goto LABEL_66;
  }
  --v52;
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)&v52,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222890, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000366AALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222890LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222890LL);
  }
  v53 = *(_QWORD *)a4;
  v59 = *(LARGE_INTEGER **)(a4 + 8);
  v20 = (_BYTE *)(v53 + *(unsigned __int16 *)(v53 + 32));
  v21 = *v20 >> 4;
  v22 = &v20[*v20 & 0xF];
  v23 = v59[3].HighPart - v59[3].LowPart;
  v15 = *(_QWORD *)(v53 + 16);
  v52 = v15;
  if ( !v21 && !v22[1] && (v23 >= 8 || v9 - v15 <= 0x7FFFFFFFFFFFLL) )
  {
LABEL_33:
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v52, v9, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v52, v9, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 222954LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222954LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v52, -1LL, v9 - v52 + 1, 0, 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 222964LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222964LL);
    }
    while ( 1 )
    {
      v26 = *(_QWORD *)a4;
      v62 = (__int64 *)v26;
      v53 = v26;
      if ( *(_QWORD *)(v26 + 16) == v52 )
      {
        v57 = *(LARGE_INTEGER **)(a4 + 8);
        v59 = v57;
        v27 = *(_DWORD *)(v26 + 4);
        if ( v27 + 8 < v27 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 222994LL);
          ExRaiseStatus(-1073741437);
        }
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27 + 8, 0x4146744Eu);
        memmove(P, (const void *)v26, *(unsigned int *)(v26 + 4));
        *((_QWORD *)P + 3) = v9;
        v56 = v9;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v52, &v56, &v56);
        NtfsBuildMappingPairs(a1, a2 + 384, v52, &v56, (_BYTE *)P + *((unsigned __int16 *)P + 16));
        v29 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        v30 = P;
        *((_DWORD *)P + 1) = v29;
        v31 = *(_QWORD *)(a2 + 168);
        v32 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v31 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v31 + 96) + 48LL),
          (LARGE_INTEGER)(v32 << *(_BYTE *)(*(_QWORD *)(v31 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(v31 + 96) + 360LL),
          (PVOID *)(a4 + 16));
        v33 = *(_QWORD *)(a2 + 168);
        v34 = *(_BYTE *)(*(_QWORD *)(v33 + 96) + 492LL);
        v35 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v33 + 8);
        v36 = *(_QWORD *)(a2 + 176);
        LODWORD(v53) = (_DWORD)v62 - (_DWORD)v57;
        v37 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v36 + 48),
                *(void **)(a4 + 16),
                6,
                0LL,
                0,
                5,
                v62,
                *((_DWORD *)v62 + 1),
                v35 << v34,
                (unsigned __int16)v62 - (unsigned __int16)v57,
                0,
                *(_DWORD *)(v36 + 360));
        v38 = (__int64)v57;
        v57[1] = v37;
        NtfsRestartRemoveAttribute(v38, v53);
        v39 = *(_QWORD *)(a2 + 168);
        v40 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v39 + 8);
        v41 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                *(void **)(a4 + 16),
                5,
                (__int64 *)v30,
                *((_DWORD *)v30 + 1),
                6,
                0LL,
                0,
                v40 << *(_BYTE *)(*(_QWORD *)(v39 + 96) + 492LL),
                v53,
                0,
                *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
        v42 = (__int64)v57;
        v57[1] = v41;
        NtfsRestartInsertAttribute(v42, v53, (__int64)v30, 0LL, 0LL, 0);
        v43 = v54;
        if ( v54 )
        {
          a3 &= ~1u;
        }
        else
        {
          v44 = *(_DWORD *)(a2 + 240);
          v45 = *(_QWORD *)(a2 + 168);
          if ( *(_QWORD *)(a4 + 40) )
          {
            LODWORD(Sizea) = 0;
            v46 = NtfsLookupExternalAttribute(a1, v45, v44, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, Sizea, a4);
          }
          else
          {
            v46 = NtfsLookupInFileRecord(a1, v45, 0LL, v44, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, a4);
          }
          if ( !v46 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              223092,
              v47,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6000036774LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223092LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223092LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, a4);
        v43 = v54;
        if ( !v54 )
        {
          NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  *(_DWORD *)(a2 + 240),
                  (PCUNICODE_STRING)(a2 + 248),
                  (__int64)&v52,
                  0,
                  0LL,
                  0,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              223126,
              v49,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036796LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223126LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223126LL);
          }
        }
      }
      if ( v43 == 1 )
        break;
      v54 = v43 + 1;
      v60 = v43 + 1;
    }
    goto LABEL_66;
  }
  if ( (a3 & 0x10) != 0 )
  {
LABEL_66:
    v24 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_67;
  }
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  v24 = (const UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)&v58,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222924, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000366CCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222924LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222924LL);
  }
  NtfsMergeFileRecords2(a1);
  a3 &= ~1u;
LABEL_67:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v24,
            (__int64)&v58,
            0,
            0LL,
            0,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223146, v48, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000367AALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223146LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223146LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
