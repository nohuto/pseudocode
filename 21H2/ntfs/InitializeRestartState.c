/*
 * XREFs of InitializeRestartState @ 0x1C0196894
 * Callers:
 *     NtfsRestartVolume @ 0x1C0196644 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000623C (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     InitializeNewTable @ 0x1C000AA34 (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C000AB34 (NtfsLinkRestartTable.c)
 *     RtlULongAdd @ 0x1C000ADD0 (RtlULongAdd.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001D864 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_3498736952__private_IsEnabledDeviceUsage @ 0x1C0035AF0 (Feature_3498736952__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     RtlULongMult @ 0x1C0044A0C (RtlULongMult.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00D4C60 (NtfsAddOpenAttributeForScb.c)
 *     NtfsGetNextRestartTable @ 0x1C0144C20 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C0144C60 (NtfsGetFirstRestartTable.c)
 *     LfsQueryLogFileInformation @ 0x1C0146234 (LfsQueryLogFileInformation.c)
 *     NtfsInitializeRestartTable @ 0x1C015D834 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C015E0E0 (NtfsFreeRestartTable.c)
 *     LfsTerminateLogQuery @ 0x1C017E008 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C017E12C (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C017E5D4 (NtfsCheckLogRecord.c)
 *     LfsReadRestartArea @ 0x1C0198160 (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C01B0210 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C02426FC (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, __int64 a6)
{
  __int64 v10; // r13
  __int64 v11; // rbx
  unsigned int *PoolWithTag; // r12
  int v13; // ebx
  int v14; // r14d
  _BYTE *v15; // rbx
  void *v16; // rax
  _QWORD *v17; // rcx
  _BYTE *RestartTable; // rax
  _DWORD *i; // rbx
  unsigned int v20; // ecx
  unsigned int v21; // ebx
  PVOID v22; // rax
  unsigned __int16 *v23; // rbx
  __int64 v24; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v26; // rdx
  __int64 v27; // r10
  int v28; // r11d
  __int64 v29; // r10
  unsigned int v30; // r11d
  unsigned int v31; // ebx
  PVOID v32; // rax
  _DWORD *FirstRestartTable; // r11
  int v34; // ecx
  __int64 v35; // r11
  _DWORD *v36; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v38; // rax
  unsigned __int16 *v39; // rcx
  unsigned int v40; // eax
  int v41; // ebx
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rdx
  int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ebx
  PVOID v48; // rax
  unsigned int v49; // edi
  _OWORD *v50; // rbx
  _DWORD *v51; // rax
  __int64 v52; // rbx
  _OWORD *v53; // rdi
  unsigned int v54; // eax
  unsigned __int16 *v55; // rdx
  __int64 v56; // r8
  _QWORD *v57; // rcx
  unsigned __int16 *v58; // rcx
  unsigned int v59; // ecx
  unsigned int v60; // edi
  _OWORD *v61; // rbx
  _DWORD *v62; // rax
  __int64 v63; // rbx
  _OWORD *v64; // rax
  _QWORD *v65; // rdx
  unsigned __int16 *v66; // rcx
  unsigned int v67; // ecx
  ULONG v68; // edi
  unsigned __int16 *v69; // rbx
  __int64 v70; // r9
  int v71; // r10d
  __int64 v72; // r11
  unsigned __int16 *v73; // r8
  __int16 v74; // r10
  unsigned __int16 v75; // ax
  __int64 v76; // rdx
  unsigned __int16 *v77; // r9
  __int16 v78; // r10
  __int64 v79; // r8
  unsigned __int64 v80; // rcx
  int v81; // [rsp+28h] [rbp-4D0h]
  char v82; // [rsp+41h] [rbp-4B7h] BYREF
  char v83; // [rsp+42h] [rbp-4B6h]
  char v84; // [rsp+43h] [rbp-4B5h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-4B4h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-4B0h]
  _OWORD *v87; // [rsp+50h] [rbp-4A8h]
  void *v88; // [rsp+58h] [rbp-4A0h] BYREF
  void *Src; // [rsp+60h] [rbp-498h]
  ULONG v90[2]; // [rsp+68h] [rbp-490h] BYREF
  _DWORD *v91; // [rsp+70h] [rbp-488h] BYREF
  ULONG pulResult; // [rsp+78h] [rbp-480h] BYREF
  ULONG ulAddend; // [rsp+7Ch] [rbp-47Ch] BYREF
  ULONG v94; // [rsp+80h] [rbp-478h] BYREF
  void *v95; // [rsp+88h] [rbp-470h]
  ULONG v96; // [rsp+90h] [rbp-468h]
  __int64 v97; // [rsp+98h] [rbp-460h]
  __int64 v98; // [rsp+A0h] [rbp-458h]
  _BYTE *v99; // [rsp+A8h] [rbp-450h]
  unsigned __int16 *v100; // [rsp+B0h] [rbp-448h]
  __int64 v101; // [rsp+C0h] [rbp-438h]
  unsigned __int16 *v102[30]; // [rsp+D0h] [rbp-428h] BYREF
  _QWORD v103[28]; // [rsp+1C0h] [rbp-338h] BYREF
  _QWORD v104[28]; // [rsp+2A0h] [rbp-258h] BYREF
  _QWORD v105[10]; // [rsp+380h] [rbp-178h] BYREF
  _BYTE P[224]; // [rsp+3D0h] [rbp-128h] BYREF

  v98 = (__int64)a4;
  v97 = a2;
  v101 = a3;
  Src = a5;
  *(_QWORD *)v90 = a6;
  memset(v102, 0, 0x58uLL);
  v88 = 0LL;
  v87 = 0LL;
  NumberOfBytes = 224;
  memset(v105, 0, sizeof(v105));
  LODWORD(v91) = 80;
  v10 = 0LL;
  v11 = 0LL;
  v82 = 0;
  NumberOfBytes_4 = 0;
  v84 = 0;
  v83 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 0x20u, *(_DWORD *)(a2 + 4900) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v99 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 232),
                       (unsigned int)&NumberOfBytes,
                       (unsigned int)P,
                       (unsigned int)&v82,
                       (__int64)&v88,
                       a1 + 448) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x5246744Eu);
    v99 = PoolWithTag;
    LfsReadRestartArea(
      *(_QWORD *)(a2 + 232),
      (unsigned int)&NumberOfBytes,
      (_DWORD)PoolWithTag,
      (unsigned int)&v82,
      (__int64)&v88,
      a1 + 448);
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v105, &v91);
  *(_QWORD *)(a2 + 1312) = v105[4];
  *(_QWORD *)(a2 + 1320) = v105[7];
  if ( v82 )
  {
    v10 = *((_QWORD *)PoolWithTag + 8);
    v11 = *((_QWORD *)PoolWithTag + 11);
LABEL_23:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v82 )
    {
      *((_QWORD *)PoolWithTag + 8) = v10;
      *((_QWORD *)PoolWithTag + 11) = v11;
    }
    v15 = *(_BYTE **)v90;
    goto LABEL_26;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
    goto LABEL_23;
  v13 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v13 && PoolWithTag[1] )
  {
    v15 = *(_BYTE **)v90;
    **(_BYTE **)v90 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v88 = 0LL;
    goto LABEL_26;
  }
  v14 = *(_DWORD *)(a2 + 4900);
  if ( v13 != v14 )
  {
    memset(v103, 0, sizeof(v103));
    if ( v13 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v103);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v103[26];
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v14 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v103);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v103[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  v15 = *(_BYTE **)v90;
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
  v16 = (void *)*((_QWORD *)PoolWithTag + 1);
  v17 = Src;
  *(_QWORD *)Src = v16;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v16 = v88;
  *v17 = v16;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v102,
                              (__int64)&NumberOfBytes);
    Src = RestartTable;
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      *v15 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      i = 0LL;
      v88 = 0LL;
    }
    else
    {
      v20 = 48;
      if ( *PoolWithTag != 2 )
        v20 = 40;
      if ( *(unsigned __int16 *)RestartTable < v20 )
      {
        *(_DWORD *)(a1 + 448) = 80;
        v98 = 0x28B001E04E7LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967335, 0, v81);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28B001E04E7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967335LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967335LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      v21 = NumberOfBytes;
      v22 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1272) = v22;
      memmove(v22, Src, v21);
      i = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
  }
  else
  {
    i = 0LL;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v23 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v102,
                                (__int64)&NumberOfBytes);
    v88 = v23;
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v83 = 1;
    v24 = *v23;
    if ( *PoolWithTag )
    {
      if ( (unsigned __int16)v24 < 0x28u )
      {
        *(_DWORD *)(a1 + 448) = 70;
        v102[13] = (unsigned __int16 *)0x117001E0583LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967491, 0, v81);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x117001E0583LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967491LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967491LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v31 = NumberOfBytes;
      v32 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v32;
      memmove(v32, v88, v31);
      FirstRestartTable = NtfsGetFirstRestartTable(a3);
      i = 0LL;
      while ( FirstRestartTable )
      {
        v94 = 0;
        ulAddend = 0;
        v34 = FirstRestartTable[3];
        if ( !v34
          || RtlULongMult(v34 - 1, 8u, &ulAddend) < 0
          || RtlULongAdd(0x28u, ulAddend, &v94) < 0
          || **(unsigned __int16 **)(a3 + 208) < v94 )
        {
          *(_DWORD *)(a1 + 448) = 70;
          v102[14] = (unsigned __int16 *)0x118001E05A5LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967525, 0, v81);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x118001E05A5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967525LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967525LL);
        }
        FirstRestartTable = NtfsGetNextRestartTable(a3, v35);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v83 = 1;
    }
    else
    {
      memset(v104, 0, sizeof(v104));
      if ( (unsigned __int16)v24 < 0x2Cu )
      {
        *(_DWORD *)(a1 + 448) = 70;
        v102[28] = (unsigned __int16 *)0x115001E053ALL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967418, 0, v81);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x115001E053ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967418LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967418LL);
      }
      v104[26] = v88;
      if ( v24 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v83 = 0;
        NtfsInitializeRestartTable(*(unsigned __int16 *)v88 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v83 = 1;
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v104); i; i = NtfsGetNextRestartTable((__int64)v104, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v26 = *(unsigned __int16 **)(a3 + 208);
        if ( (v26[3] & 1) != 0 )
          v27 = (__int64)v26 + (RestartTableIndex - 1) * *v26 + 24;
        else
          v27 = (__int64)v26 + RestartTableIndex;
        *(_OWORD *)v27 = *(_OWORD *)i;
        *(_QWORD *)(v27 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v27 + 24) = *(_QWORD *)(i + 7);
        v28 = *(_DWORD *)(v27 + 12);
        if ( v28 )
        {
          pulResult = 0;
          if ( RtlULongMult(v28 - 1, 8u, &pulResult) < 0
            || (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < pulResult )
          {
            *(_DWORD *)(a1 + 448) = 70;
            v102[12] = (unsigned __int16 *)0xE8001E056ELL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967470, 0, v81);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E056ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967470LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967470LL);
          }
          memmove((void *)(v29 + 32), i + 9, 8LL * v30);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      v95 = i;
      v36 = NtfsGetFirstRestartTable(a3);
      while ( v36 )
      {
        NextRestartTable = v36;
        v95 = v36;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          v95 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == v36[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)v36 + 2) )
          {
            v38 = *((_QWORD *)NextRestartTable + 3);
            if ( v38 < *((_QWORD *)v36 + 3) )
              *((_QWORD *)v36 + 3) = v38;
            v39 = *(unsigned __int16 **)(a3 + 208);
            v40 = (_DWORD)NextRestartTable - (_DWORD)v39;
            if ( (v39[3] & 1) != 0 )
              v40 = (v40 - 24) / *v39 + 1;
            NtfsFreeRestartTableIndex(a3, v40);
          }
        }
        v36 = NtfsGetNextRestartTable(a3, (__int64)v36);
        i = 0LL;
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4900) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v84 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] != (_DWORD)i )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v102, (_DWORD *)(a1 + 448));
      v41 = (int)v102[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v102,
              v102[9],
              (unsigned int)v102[8],
              HIDWORD(v102[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v102[15] = (unsigned __int16 *)0xE3001E05FDLL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967613, 0, v81);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05FDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967613LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967613LL);
      }
      v43 = *(unsigned __int16 *)(v42 + 14);
      v44 = *(unsigned __int16 *)(v42 + 14);
      v45 = 8 * v43 - 8;
      if ( (unsigned __int16)v43 <= 1u )
        v45 = 0;
      v46 = v41 - v45 - 40;
      NumberOfBytes = v46;
      if ( (unsigned __int16)v43 > 1u )
        v42 = v42 + 8 * v44 - 8;
      Src = (void *)(v42 + 40);
      if ( PoolWithTag[13] > v46 )
      {
        *(_DWORD *)(a1 + 448) = 79;
        v102[16] = (unsigned __int16 *)0x289001E0607LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967623, 0, v81);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x289001E0607LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967623LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967623LL);
      }
      v47 = v46;
      v48 = ExAllocatePoolWithTag((POOL_TYPE)528, v46, 0x5246744Eu);
      *(_QWORD *)v98 = v48;
      memmove(v48, Src, v47);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
      i = 0LL;
    }
    if ( PoolWithTag[12] == (_DWORD)i )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v84 = 1;
    }
    else
    {
      v91 = i;
      v95 = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v102, (__int64)&NumberOfBytes);
      if ( *(unsigned __int16 *)v95 < (unsigned int)(*PoolWithTag != 0 ? 40 : 44) )
      {
        *(_DWORD *)(a1 + 448) = 78;
        v102[17] = (unsigned __int16 *)0x28A001E0637LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967671, 0, v81);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28A001E0637LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967671LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967671LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v84 = 1;
      if ( *PoolWithTag == (_DWORD)i )
      {
        Src = i;
        v49 = NumberOfBytes;
        v50 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v87 = v50;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4928) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) = v50;
        v87 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4928) + 208LL), v95, v49);
        v51 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4928));
        v52 = (__int64)v51;
        Src = v51;
        while ( v51 )
        {
          v53 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v87 = v53;
          *v53 = 0LL;
          v53[1] = 0LL;
          v53[2] = 0LL;
          v54 = NtfsAllocateRestartTableIndex(a2 + 832);
          *(_DWORD *)(v52 + 4) = v54;
          v55 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v55[3] & 1) != 0 )
            v56 = (__int64)v55 + (v54 - 1) * *v55 + 24;
          else
            v56 = (__int64)v55 + v54;
          v91 = (_DWORD *)v56;
          v57 = *(_QWORD **)(a2 + 4944);
          if ( *v57 != a2 + 4936 )
            __fastfail(3u);
          *(_QWORD *)v53 = a2 + 4936;
          *((_QWORD *)v53 + 1) = v57;
          *v57 = v53;
          *(_QWORD *)(a2 + 4944) = v53;
          *(_QWORD *)(v56 + 32) = v53;
          v87 = 0LL;
          v58 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
          if ( (v58[3] & 1) != 0 )
            v59 = ((int)v52 - (int)v58 - 24) / (unsigned int)*v58 + 1;
          else
            v59 = v52 - *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL);
          *((_DWORD *)v53 + 4) = v59;
          *(_DWORD *)(v56 + 4) = *(_DWORD *)(v52 + 40);
          *(_DWORD *)(v56 + 8) = *(_DWORD *)(v52 + 28);
          *(_QWORD *)(v56 + 16) = *(_QWORD *)(v52 + 8);
          *(_QWORD *)(v56 + 24) = *(_QWORD *)(v52 + 16);
          v51 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4928), v52);
          v52 = (__int64)v51;
          Src = v51;
        }
      }
      else
      {
        v60 = NumberOfBytes;
        v61 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v87 = v61;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v61;
        v87 = 0LL;
        memmove(v61, v95, v60);
        v62 = NtfsGetFirstRestartTable(a2 + 832);
        v63 = (__int64)v62;
        v91 = v62;
        while ( v62 )
        {
          v64 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v87 = v64;
          *v64 = 0LL;
          v64[1] = 0LL;
          v64[2] = 0LL;
          v65 = *(_QWORD **)(a2 + 4944);
          if ( *v65 != a2 + 4936 )
            __fastfail(3u);
          *(_QWORD *)v64 = a2 + 4936;
          *((_QWORD *)v64 + 1) = v65;
          *v65 = v64;
          *(_QWORD *)(a2 + 4944) = v64;
          *(_QWORD *)(v63 + 32) = v64;
          v87 = 0LL;
          v66 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v66[3] & 1) != 0 )
            v67 = ((int)v63 - (int)v66 - 24) / (unsigned int)*v66 + 1;
          else
            v67 = v63 - *(_QWORD *)(a2 + 1040);
          *(_DWORD *)(*(_QWORD *)(v63 + 32) + 16LL) = v67;
          v62 = NtfsGetNextRestartTable(a2 + 832, v63);
          v63 = (__int64)v62;
          v91 = v62;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
      LODWORD(i) = 0;
    }
  }
  if ( *(_DWORD *)(a2 + 4900) < 2u )
  {
    v68 = PoolWithTag[13];
    if ( v68 )
    {
      if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) + 4LL) == (_WORD)i )
      {
        *(_DWORD *)(a1 + 448) = 74;
        v102[18] = (unsigned __int16 *)0x283001E06EBLL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967851, 0, v81);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E06EBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967851LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967851LL);
      }
      v96 = PoolWithTag[13];
      v90[0] = (unsigned int)i;
      v69 = *(unsigned __int16 **)v98;
      v100 = *(unsigned __int16 **)v98;
      if ( (unsigned int)Feature_3498736952__private_IsEnabledDeviceUsage() && v68 < 4 )
      {
        *(_DWORD *)(a1 + 448) = 79;
        v102[19] = (unsigned __int16 *)0x290001E0700LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967872, 0, v81);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x290001E0700LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967872LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967872LL);
      }
      while ( *v69 )
      {
        if ( v68 < 4 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[20] = (unsigned __int16 *)0x284001E0713LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967891, 0, v81);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E0713LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967891LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967891LL);
        }
        LODWORD(v91) = v69[1];
        if ( RtlULongAdd(6u, (ULONG)v91, v90) < 0 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[21] = (unsigned __int16 *)0x285001E071ALL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967898, v71, v81);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x285001E071ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967898LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967898LL);
        }
        v72 = v90[0];
        if ( v90[0] > v68 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[22] = (unsigned __int16 *)0x286001E0721LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967905, v71, v81);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E0721LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967905LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967905LL);
        }
        v73 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
        v74 = v73[3] & 1;
        v75 = *v69;
        if ( v74 )
        {
          if ( !v75 || (unsigned __int16)v70 > v73[1] )
            goto LABEL_188;
        }
        else if ( v75 < 0x18u
               || (unsigned int)v70 >= *v73 * (unsigned int)v73[1] + 24
               || (v70 - 24) % (unsigned __int64)*v73 )
        {
LABEL_188:
          *(_DWORD *)(a1 + 448) = 73;
          v102[27] = (unsigned __int16 *)0xE9001E0728LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967912, 0, v81);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E0728LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967912LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967912LL);
        }
        if ( v74 )
          v76 = (__int64)v73 + (int)((v70 - 1) * *v73) + 24;
        else
          v76 = (__int64)v73 + v70;
        if ( *(_DWORD *)v76 != -1 )
        {
          *(_DWORD *)(a1 + 448) = 74;
          v102[23] = (unsigned __int16 *)0xEA001E0731LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967921, 0, v81);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0731LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967921LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967921LL);
        }
        if ( !*(_DWORD *)(a2 + 4900) )
        {
          v77 = *(unsigned __int16 **)(a2 + 1040);
          v78 = v77[3] & 1;
          v79 = *(unsigned int *)(v76 + 4);
          if ( v78 )
          {
            if ( !(_DWORD)v79 || (unsigned int)v79 > v77[1] )
              goto LABEL_197;
          }
          else if ( (unsigned int)v79 < 0x18
                 || (v80 = *v77, (unsigned int)v79 >= (unsigned int)v80 * v77[1] + 24)
                 || (v79 - 24) % v80 )
          {
LABEL_197:
            *(_DWORD *)(a1 + 448) = 73;
            v102[25] = (unsigned __int16 *)0xEB001E073ELL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967934, 0, v81);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E073ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967934LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967934LL);
          }
          if ( v78 )
            v76 = (__int64)v77 + ((_DWORD)v79 - 1) * (unsigned int)*v77 + 24;
          else
            v76 = (__int64)v77 + v79;
          if ( *(_DWORD *)v76 != -1 )
          {
            *(_DWORD *)(a1 + 448) = 74;
            v102[24] = (unsigned __int16 *)0xEC001E0748LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967944, 0, v81);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E0748LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967944LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967944LL);
          }
        }
        *(_WORD *)(*(_QWORD *)(v76 + 32) + 32LL) = (_WORD)v91;
        *(_WORD *)(*(_QWORD *)(v76 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v76 + 32) + 32LL);
        *(_QWORD *)(*(_QWORD *)(v76 + 32) + 40LL) = v69 + 2;
        v68 -= v72;
        v96 = v68;
        v69 = (unsigned __int16 *)((char *)v69 + v72);
        v100 = v69;
        if ( (unsigned int)Feature_3498736952__private_IsEnabledDeviceUsage() && v68 < 4 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[26] = (unsigned __int16 *)0x291001E075DLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967965, 0, v81);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x291001E075DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967965LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967965LL);
        }
      }
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
