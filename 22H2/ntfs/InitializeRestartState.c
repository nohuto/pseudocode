/*
 * XREFs of InitializeRestartState @ 0x1C017E4A0
 * Callers:
 *     NtfsRestartVolume @ 0x1C017E250 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsAllocateRestartTableIndex @ 0x1C0005598 (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     InitializeNewTable @ 0x1C0010944 (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C0010A08 (NtfsLinkRestartTable.c)
 *     RtlULongAdd @ 0x1C0010CA4 (RtlULongAdd.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BE8 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     LfsQueryLogFileInformation @ 0x1C011D2A0 (LfsQueryLogFileInformation.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01418FC (NtfsAddOpenAttributeForScb.c)
 *     NtfsGetNextRestartTable @ 0x1C014CD60 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014CDA0 (NtfsGetFirstRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C015BC40 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C015C46C (NtfsFreeRestartTable.c)
 *     NtfsCheckLogRecord @ 0x1C0175404 (NtfsCheckLogRecord.c)
 *     LfsReadLogRecord @ 0x1C0175630 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0175A48 (LfsTerminateLogQuery.c)
 *     LfsReadRestartArea @ 0x1C017F814 (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C01A5D68 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C023E0BC (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, __int64 a6)
{
  __int64 v10; // r13
  __int64 v11; // rbx
  unsigned int *PoolWithTag; // r12
  int v13; // ebx
  int v14; // r14d
  _BYTE *v15; // rbx
  LONGLONG v16; // rax
  LONGLONG *v17; // rcx
  _BYTE *RestartTable; // r13
  unsigned int v19; // ebx
  PVOID v20; // rax
  unsigned __int16 *v21; // r13
  unsigned __int16 *v22; // rbx
  _DWORD *i; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  unsigned int v28; // ebx
  PVOID v29; // rax
  _DWORD *j; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v32; // rax
  unsigned __int16 *v33; // rcx
  unsigned int v34; // eax
  int v35; // ebx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  int v39; // edx
  SIZE_T v40; // rbx
  const void *v41; // rdi
  PVOID v42; // rax
  unsigned int v43; // edi
  _OWORD *v44; // rbx
  LONGLONG *v45; // rax
  __int64 v46; // rbx
  _OWORD *v47; // rdi
  unsigned int v48; // eax
  unsigned __int16 *v49; // rdx
  __int64 v50; // r8
  _QWORD *v51; // rcx
  unsigned __int16 *v52; // rcx
  unsigned int v53; // ecx
  unsigned int v54; // edi
  _OWORD *v55; // rbx
  _DWORD *FirstRestartTable; // rax
  __int64 v57; // rbx
  _OWORD *v58; // rax
  _QWORD *v59; // rdx
  unsigned __int16 *v60; // rcx
  unsigned int v61; // ecx
  unsigned int v62; // r11d
  _WORD *v63; // r9
  unsigned __int16 *v64; // r9
  __int64 v65; // r10
  ULONG v66; // r11d
  __int64 v67; // rdi
  unsigned __int16 *v68; // r8
  __int16 v69; // bx
  unsigned __int16 v70; // ax
  __int64 v71; // rdx
  unsigned __int16 *v72; // r10
  __int16 v73; // bx
  __int64 v74; // r8
  unsigned __int64 v75; // rcx
  int v76; // [rsp+28h] [rbp-480h]
  char v77; // [rsp+41h] [rbp-467h] BYREF
  char v78; // [rsp+42h] [rbp-466h]
  char v79; // [rsp+43h] [rbp-465h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-464h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-460h]
  _OWORD *v82; // [rsp+50h] [rbp-458h]
  ULONG pulResult[2]; // [rsp+58h] [rbp-450h] BYREF
  _DWORD *v84; // [rsp+60h] [rbp-448h] BYREF
  LONGLONG v85; // [rsp+68h] [rbp-440h] BYREF
  void *Src; // [rsp+70h] [rbp-438h]
  LONGLONG *v87; // [rsp+78h] [rbp-430h]
  unsigned int v88; // [rsp+80h] [rbp-428h]
  __int64 v89; // [rsp+88h] [rbp-420h]
  __int64 v90; // [rsp+90h] [rbp-418h]
  _BYTE *v91; // [rsp+98h] [rbp-410h]
  _WORD *v92; // [rsp+A0h] [rbp-408h]
  __int64 v93; // [rsp+B0h] [rbp-3F8h]
  unsigned __int16 *v94[22]; // [rsp+C0h] [rbp-3E8h] BYREF
  _QWORD v95[28]; // [rsp+170h] [rbp-338h] BYREF
  _QWORD v96[28]; // [rsp+250h] [rbp-258h] BYREF
  _QWORD v97[10]; // [rsp+330h] [rbp-178h] BYREF
  _BYTE P[224]; // [rsp+380h] [rbp-128h] BYREF

  v90 = (__int64)a4;
  v89 = a2;
  v93 = a3;
  v87 = (LONGLONG *)a5;
  *(_QWORD *)pulResult = a6;
  memset(v94, 0, 0x58uLL);
  v85 = 0LL;
  v82 = 0LL;
  NumberOfBytes = 224;
  memset(v97, 0, sizeof(v97));
  LODWORD(v84) = 80;
  v10 = 0LL;
  v11 = 0LL;
  v77 = 0;
  NumberOfBytes_4 = 0;
  v79 = 0;
  v78 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 0x20u, *(_DWORD *)(a2 + 4900) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v91 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 232),
                       (unsigned int)&NumberOfBytes,
                       (unsigned int)P,
                       (unsigned int)&v77,
                       (__int64)&v85,
                       a1 + 448) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x5246744Eu);
    v91 = PoolWithTag;
    LfsReadRestartArea(
      *(_QWORD *)(a2 + 232),
      (unsigned int)&NumberOfBytes,
      (_DWORD)PoolWithTag,
      (unsigned int)&v77,
      (__int64)&v85,
      a1 + 448);
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v97, &v84);
  *(_QWORD *)(a2 + 1312) = v97[4];
  *(_QWORD *)(a2 + 1320) = v97[7];
  if ( v77 )
  {
    v10 = *((_QWORD *)PoolWithTag + 8);
    v11 = *((_QWORD *)PoolWithTag + 11);
LABEL_23:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v77 )
    {
      *((_QWORD *)PoolWithTag + 8) = v10;
      *((_QWORD *)PoolWithTag + 11) = v11;
    }
    v15 = *(_BYTE **)pulResult;
    goto LABEL_26;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
    goto LABEL_23;
  v13 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v13 && PoolWithTag[1] )
  {
    v15 = *(_BYTE **)pulResult;
    **(_BYTE **)pulResult = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v85 = 0LL;
    goto LABEL_26;
  }
  v14 = *(_DWORD *)(a2 + 4900);
  if ( v13 != v14 )
  {
    memset(v95, 0, sizeof(v95));
    if ( v13 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v95);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v95[26];
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v14 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v95);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v95[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  v15 = *(_BYTE **)pulResult;
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_26:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1936) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1944) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1952) = 0LL;
  v16 = *((_QWORD *)PoolWithTag + 1);
  v17 = v87;
  *v87 = v16;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v16 = v85;
  *v17 = v16;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v94,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      *v15 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v85 = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      v19 = NumberOfBytes;
      v20 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1272) = v20;
      memmove(v20, RestartTable, v19);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v94);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v21 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v94,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v78 = 1;
    v22 = *(unsigned __int16 **)(a3 + 208);
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v28 = NumberOfBytes;
      v29 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v29;
      memmove(v29, v21, v28);
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v78 = 1;
    }
    else
    {
      memset(v96, 0, sizeof(v96));
      v96[26] = v21;
      if ( (unsigned __int64)*v21 - 44 > (unsigned __int64)*v22 - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v78 = 0;
        NtfsInitializeRestartTable(*v21 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v78 = 1;
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v96); i; i = NtfsGetNextRestartTable((__int64)v96, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v25 = *(unsigned __int16 **)(a3 + 208);
        if ( (v25[3] & 1) != 0 )
          v26 = (__int64)v25 + (RestartTableIndex - 1) * *v25 + 24;
        else
          v26 = (__int64)v25 + RestartTableIndex;
        *(_OWORD *)v26 = *(_OWORD *)i;
        *(_QWORD *)(v26 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v26 + 24) = *(_QWORD *)(i + 7);
        v27 = *(unsigned int *)(v26 + 12);
        if ( (_DWORD)v27 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(unsigned int)(v27 - 1) )
          {
            *(_DWORD *)(a1 + 448) = 70;
            v90 = 0xE8001E0549LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967433, 0, v76);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E0549LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967433LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967433LL);
          }
          memmove((void *)(v26 + 32), i + 9, 8 * v27);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v94);
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      Src = 0LL;
      for ( j = NtfsGetFirstRestartTable(a3); j; j = NtfsGetNextRestartTable(a3, (__int64)j) )
      {
        NextRestartTable = j;
        Src = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          Src = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == j[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)j + 2) )
          {
            v32 = *((_QWORD *)NextRestartTable + 3);
            if ( v32 < *((_QWORD *)j + 3) )
              *((_QWORD *)j + 3) = v32;
            v33 = *(unsigned __int16 **)(a3 + 208);
            v34 = (_DWORD)NextRestartTable - (_DWORD)v33;
            if ( (v33[3] & 1) != 0 )
              v34 = (v34 - 24) / *v33 + 1;
            NtfsFreeRestartTableIndex(a3, v34);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4900) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v79 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v94, (_DWORD *)(a1 + 448));
      v35 = (int)v94[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v94,
              v94[9],
              (unsigned int)v94[8],
              HIDWORD(v94[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v94[12] = (unsigned __int16 *)0xE3001E05B4LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967540, 0, v76);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05B4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967540LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967540LL);
      }
      v37 = *(unsigned __int16 *)(v36 + 14);
      v38 = *(unsigned __int16 *)(v36 + 14);
      v39 = 8 * v37 - 8;
      if ( (unsigned __int16)v37 <= 1u )
        v39 = 0;
      v40 = (unsigned int)(v35 - v39 - 40);
      NumberOfBytes = v40;
      if ( (unsigned __int16)v37 > 1u )
        v36 = v36 + 8 * v38 - 8;
      v41 = (const void *)(v36 + 40);
      v42 = ExAllocatePoolWithTag((POOL_TYPE)528, v40, 0x5246744Eu);
      *(_QWORD *)v90 = v42;
      memmove(v42, v41, v40);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v94);
    }
    if ( PoolWithTag[12] )
    {
      v84 = 0LL;
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v94, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v79 = 1;
      if ( *PoolWithTag )
      {
        v54 = NumberOfBytes;
        v55 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v82 = v55;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v55;
        v82 = 0LL;
        memmove(v55, Src, v54);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
        v57 = (__int64)FirstRestartTable;
        v84 = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v58 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v82 = v58;
          *v58 = 0LL;
          v58[1] = 0LL;
          v58[2] = 0LL;
          v59 = *(_QWORD **)(a2 + 4944);
          if ( *v59 != a2 + 4936 )
            __fastfail(3u);
          *(_QWORD *)v58 = a2 + 4936;
          *((_QWORD *)v58 + 1) = v59;
          *v59 = v58;
          *(_QWORD *)(a2 + 4944) = v58;
          *(_QWORD *)(v57 + 32) = v58;
          v82 = 0LL;
          v60 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v60[3] & 1) != 0 )
            v61 = ((int)v57 - (int)v60 - 24) / (unsigned int)*v60 + 1;
          else
            v61 = v57 - *(_QWORD *)(a2 + 1040);
          *(_DWORD *)(*(_QWORD *)(v57 + 32) + 16LL) = v61;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v57);
          v57 = (__int64)FirstRestartTable;
          v84 = FirstRestartTable;
        }
      }
      else
      {
        v87 = 0LL;
        v43 = NumberOfBytes;
        v44 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v82 = v44;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4928) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) = v44;
        v82 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4928) + 208LL), Src, v43);
        v45 = (LONGLONG *)NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4928));
        v46 = (__int64)v45;
        v87 = v45;
        while ( v45 )
        {
          v47 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v82 = v47;
          *v47 = 0LL;
          v47[1] = 0LL;
          v47[2] = 0LL;
          v48 = NtfsAllocateRestartTableIndex(a2 + 832);
          *(_DWORD *)(v46 + 4) = v48;
          v49 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v49[3] & 1) != 0 )
            v50 = (__int64)v49 + (v48 - 1) * *v49 + 24;
          else
            v50 = (__int64)v49 + v48;
          v84 = (_DWORD *)v50;
          v51 = *(_QWORD **)(a2 + 4944);
          if ( *v51 != a2 + 4936 )
            __fastfail(3u);
          *(_QWORD *)v47 = a2 + 4936;
          *((_QWORD *)v47 + 1) = v51;
          *v51 = v47;
          *(_QWORD *)(a2 + 4944) = v47;
          *(_QWORD *)(v50 + 32) = v47;
          v82 = 0LL;
          v52 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
          if ( (v52[3] & 1) != 0 )
            v53 = ((int)v46 - (int)v52 - 24) / (unsigned int)*v52 + 1;
          else
            v53 = v46 - *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL);
          *(_DWORD *)(*(_QWORD *)(v50 + 32) + 16LL) = v53;
          *(_DWORD *)(v50 + 4) = *(_DWORD *)(v46 + 40);
          *(_DWORD *)(v50 + 8) = *(_DWORD *)(v46 + 28);
          *(_QWORD *)(v50 + 16) = *(_QWORD *)(v46 + 8);
          *(_QWORD *)(v50 + 24) = *(_QWORD *)(v46 + 16);
          v45 = (LONGLONG *)NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4928), v46);
          v46 = (__int64)v45;
          v87 = v45;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v94);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v79 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4900) < 2u )
  {
    v62 = PoolWithTag[13];
    if ( v62 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) + 4LL) )
      {
        *(_DWORD *)(a1 + 448) = 74;
        v94[13] = (unsigned __int16 *)0x283001E068ALL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967754, 0, v76);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E068ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967754LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967754LL);
      }
      v88 = PoolWithTag[13];
      pulResult[0] = 0;
      v63 = *(_WORD **)v90;
      v92 = *(_WORD **)v90;
      while ( *v63 )
      {
        if ( v62 < 4 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v94[14] = (unsigned __int16 *)0x284001E06A1LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967777, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E06A1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967777LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967777LL);
        }
        LODWORD(v84) = (unsigned __int16)v63[1];
        if ( RtlULongAdd(6u, (ULONG)v84, pulResult) < 0 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v94[15] = (unsigned __int16 *)0x285001E06A8LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967784, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x285001E06A8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967784LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967784LL);
        }
        v67 = pulResult[0];
        if ( pulResult[0] > v66 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v94[16] = (unsigned __int16 *)0x286001E06AFLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967791, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E06AFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967791LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967791LL);
        }
        v68 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
        v69 = v68[3] & 1;
        v70 = *v64;
        if ( v69 )
        {
          if ( !v70 || (unsigned __int16)v65 > v68[1] )
            goto LABEL_148;
        }
        else if ( v70 < 0x18u
               || (unsigned int)v65 >= *v68 * (unsigned int)v68[1] + 24
               || (v65 - 24) % (unsigned __int64)*v68 )
        {
LABEL_148:
          *(_DWORD *)(a1 + 448) = 73;
          v94[20] = (unsigned __int16 *)0xE9001E06B6LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967798, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E06B6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967798LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967798LL);
        }
        if ( v69 )
          v71 = (__int64)v68 + (int)((v65 - 1) * *v68) + 24;
        else
          v71 = (__int64)v68 + v65;
        if ( *(_DWORD *)v71 != -1 )
        {
          *(_DWORD *)(a1 + 448) = 74;
          v94[17] = (unsigned __int16 *)0xEA001E06BFLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967807, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E06BFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967807LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967807LL);
        }
        if ( !*(_DWORD *)(a2 + 4900) )
        {
          v72 = *(unsigned __int16 **)(a2 + 1040);
          v73 = v72[3] & 1;
          v74 = *(unsigned int *)(v71 + 4);
          if ( v73 )
          {
            if ( !(_DWORD)v74 || (unsigned int)v74 > v72[1] )
              goto LABEL_157;
          }
          else if ( (unsigned int)v74 < 0x18
                 || (v75 = *v72, (unsigned int)v74 >= (unsigned int)v75 * v72[1] + 24)
                 || (v74 - 24) % v75 )
          {
LABEL_157:
            *(_DWORD *)(a1 + 448) = 73;
            v94[19] = (unsigned __int16 *)0xEB001E06CCLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967820, 0, v76);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E06CCLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967820LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967820LL);
          }
          if ( v73 )
            v71 = (__int64)v72 + ((_DWORD)v74 - 1) * (unsigned int)*v72 + 24;
          else
            v71 = (__int64)v72 + v74;
          if ( *(_DWORD *)v71 != -1 )
          {
            *(_DWORD *)(a1 + 448) = 74;
            v94[18] = (unsigned __int16 *)0xEC001E06D6LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967830, 0, v76);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E06D6LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967830LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967830LL);
          }
        }
        *(_WORD *)(*(_QWORD *)(v71 + 32) + 32LL) = (_WORD)v84;
        *(_WORD *)(*(_QWORD *)(v71 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v71 + 32) + 32LL);
        *(_QWORD *)(*(_QWORD *)(v71 + 32) + 40LL) = v64 + 2;
        v62 = v66 - v67;
        v88 = v62;
        v63 = (unsigned __int16 *)((char *)v64 + v67);
        v92 = v63;
      }
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
