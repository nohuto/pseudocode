/*
 * XREFs of InsertWithBufferSplit @ 0x1C00D70B0
 * Callers:
 *     AddToIndex @ 0x1C0121ADC (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     GetIndexBuffer @ 0x1C00D7E44 (GetIndexBuffer.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     InsertSimpleAllocation @ 0x1C00DEB6C (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     FindMoveableIndexRoot @ 0x1C00E2AD0 (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0200FD8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  PVOID *v8; // r12
  unsigned int *v9; // r13
  char v10; // bl
  __int64 IndexBuffer; // r14
  __int64 v12; // rcx
  unsigned __int64 v13; // r14
  __int64 v14; // r8
  unsigned __int16 v15; // dx
  __int64 v16; // r9
  __int64 v17; // rdx
  _WORD *PoolWithTag; // rbx
  __int16 v19; // ax
  __int64 v20; // r9
  int v21; // edx
  bool v22; // zf
  int v23; // r9d
  char *v24; // rbx
  unsigned int v25; // edx
  PVOID *v26; // rax
  PVOID *v27; // r12
  __int16 MoveableIndexRoot; // bx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r13
  __int64 v32; // rdx
  char v33; // cl
  __int64 v34; // rdx
  PVOID *v35; // r15
  int v37; // [rsp+20h] [rbp-188h]
  unsigned __int64 v38; // [rsp+70h] [rbp-138h]
  unsigned __int64 v39; // [rsp+80h] [rbp-128h]
  _QWORD *v40; // [rsp+80h] [rbp-128h]
  _QWORD *v42; // [rsp+98h] [rbp-110h]
  unsigned int v43; // [rsp+A0h] [rbp-108h]
  unsigned __int16 *v44; // [rsp+A8h] [rbp-100h]
  void *Src; // [rsp+B0h] [rbp-F8h]
  unsigned int *v46; // [rsp+B8h] [rbp-F0h]
  _WORD *v47; // [rsp+C0h] [rbp-E8h]
  char *v48; // [rsp+C8h] [rbp-E0h]
  _QWORD *v49; // [rsp+C8h] [rbp-E0h]
  __int64 v50; // [rsp+D8h] [rbp-D0h]
  __int64 v51; // [rsp+D8h] [rbp-D0h]
  unsigned __int64 v52; // [rsp+E0h] [rbp-C8h]
  __int64 v53; // [rsp+E8h] [rbp-C0h]
  _DWORD *v54; // [rsp+F0h] [rbp-B8h]
  PVOID *v55; // [rsp+100h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int128 v57; // [rsp+150h] [rbp-58h] BYREF
  __int64 v58; // [rsp+160h] [rbp-48h]

  v39 = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v57 = 0LL;
  v58 = 0LL;
  v50 = *(_QWORD *)(a2 + 176);
  v8 = (PVOID *)a4[38];
  v55 = v8;
  v48 = (char *)v8[1];
  v9 = (unsigned int *)(v48 + 24);
  v52 = (unsigned __int64)v8[3];
  NtfsPinMappedData(a1, a2, *((_QWORD *)v48 + 2) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v8);
  if ( !a4[5] || (v10 = 1, *(_BYTE *)(a4[6] + 8LL)) )
    v10 = 0;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v53 = IndexBuffer;
  if ( v10 )
  {
    if ( a4[5] )
    {
      v12 = a4[6];
      if ( *(_BYTE *)(v12 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v12, a4);
        memset(a4, 0, 0x58uLL);
      }
    }
  }
  v46 = (unsigned int *)(IndexBuffer + 24);
  v13 = (unsigned __int64)v9 + *v9;
  v38 = v13;
  if ( v13 < (unsigned __int64)v9 || (v14 = *((unsigned int *)v48 + 8), v13 + 16 > (unsigned __int64)v9 + v14) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1318774,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141F76LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318774LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318774LL);
  }
  v15 = *(_WORD *)(v13 + 8);
  if ( !v15 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, (__int64)a4, (__int64)v8, 0LL, v13);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318786LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318786LL);
  }
  if ( (*(_BYTE *)(v13 + 12) & 2) != 0 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1318795,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17900141F8BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318795LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318795LL);
  }
  while ( (unsigned int)v13 + v15 - (_DWORD)v9 < (unsigned int)v14 >> 1 )
  {
    v39 = v13;
    v13 += v15;
    v38 = v13;
    if ( v13 < (unsigned __int64)v9 || v13 + 16 > (unsigned __int64)v9 + v14 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1318808,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141F98LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318808LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318808LL);
    }
    v15 = *(_WORD *)(v13 + 8);
    if ( !v15 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, (__int64)a4, (__int64)v8, 0LL, v13);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318820LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318820LL);
    }
    if ( (*(_BYTE *)(v13 + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1318837,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17A00141FB5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318837LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318837LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v13 + 8) + v13 + 12) & 2) != 0 )
  {
    if ( !v39 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1318860,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17500141FCCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318860LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318860LL);
    }
    v13 = v39;
    v38 = v39;
  }
  v44 = (unsigned __int16 *)(v13 + 8);
  v16 = *(unsigned __int16 *)(v13 + 8);
  v17 = v16 + v13;
  Src = (void *)(v16 + v13);
  if ( v16 + v13 < (unsigned __int64)v9 || v17 + 16 > (unsigned __int64)v9 + v14 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1318872,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141FD8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318872LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318872LL);
  }
  if ( !*(_WORD *)(v17 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, (__int64)a4, (__int64)v8, 0LL, v17);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318884LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318884LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v16 + 8, 0x4946744Eu);
  v47 = PoolWithTag;
  memmove(PoolWithTag, (const void *)v13, *v44);
  v19 = PoolWithTag[6];
  if ( (v19 & 1) == 0 )
  {
    PoolWithTag[6] = v19 | 1;
    PoolWithTag[4] += 8;
  }
  v54 = v48 + 28;
  v43 = (_DWORD)v48 + 24 + *((_DWORD *)v48 + 7) - (_DWORD)Src;
  memmove((char *)v46 + *v46, Src, v43);
  v46[1] += v43;
  *((_BYTE *)v46 + 12) = v48[36];
  v40 = (_QWORD *)(v53 + 16);
  *(_QWORD *)(v53 + 8) = NtfsWriteLog(
                           a1,
                           a2,
                           Bcb[0],
                           8,
                           v53,
                           v46[1] + 24,
                           0,
                           0LL,
                           0,
                           *(_QWORD *)(v53 + 16) << *(_BYTE *)(a2 + 709),
                           0,
                           0,
                           *(_DWORD *)(a2 + 704));
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    v21 = *(_DWORD *)(a2 + 184);
    if ( (v21 & 0x200) != 0 )
    {
      v21 = *(_DWORD *)(a2 + 184);
      LODWORD(v9) = (_DWORD)v48 + 24;
      v13 = v38;
    }
    if ( (v21 & 0x20000) == 0 )
      goto LABEL_43;
    v20 = *(_QWORD *)(a2 + 448);
    if ( v20 >= 0 )
    {
      if ( *(__int64 *)(a2 + 40) <= 0 )
      {
LABEL_43:
        *(_QWORD *)(a2 + 40) = 0LL;
        LOBYTE(v20) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v20, 1, 1);
        goto LABEL_44;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        if ( v20 > 0 )
        {
          if ( (v21 & 0x200) != 0 )
          {
            LODWORD(v9) = (_DWORD)v48 + 24;
            v13 = v38;
          }
          *(_QWORD *)(a2 + 448) = 0LL;
        }
        goto LABEL_43;
      }
      if ( (v21 & 0x200) == 0 )
      {
LABEL_42:
        *(_QWORD *)(a2 + 448) = 0LL;
        goto LABEL_43;
      }
      v22 = v20 == 0;
    }
    else
    {
      v22 = (v21 & 0x200) == 0;
    }
    if ( !v22 )
    {
      LODWORD(v9) = (_DWORD)v48 + 24;
      v13 = v38;
    }
    goto LABEL_42;
  }
LABEL_44:
  v57 = 0LL;
  WORD4(v57) = 16;
  WORD6(v57) = 2;
  v23 = 16;
  if ( (*(_BYTE *)(v13 + 12) & 1) != 0 )
  {
    v23 = 24;
    WORD4(v57) = 24;
    WORD6(v57) = 3;
    v58 = *(_QWORD *)(*v44 + v13 - 8);
  }
  v24 = v48;
  v49 = v48 + 16;
  *((_QWORD *)v24 + 1) = NtfsWriteLog(
                           a1,
                           a2,
                           (unsigned int)*v8,
                           16,
                           (__int64)&v57,
                           v23,
                           16,
                           v13,
                           v43 + *v44,
                           *v49 << *(_BYTE *)(a2 + 709),
                           0,
                           (unsigned __int16)v13 - (unsigned __int16)v24,
                           *(_DWORD *)(a2 + 704));
  v25 = WORD4(v57);
  *v54 = WORD4(v57) + v13 - (_DWORD)v9;
  memmove((void *)v13, &v57, v25);
  if ( v52 >= (unsigned __int64)Src )
  {
    Bcb[3] = (char *)v46 + v52 + *v46 - (_QWORD)Src;
    v26 = Bcb;
  }
  else
  {
    v26 = v8;
  }
  InsertSimpleAllocation(a1, a2, a3, v26, a5);
  *(_QWORD *)((char *)v47 + (unsigned __int16)v47[4] - 8) = *((_QWORD *)v24 + 2);
  v27 = v8 - 8;
  if ( v27 == (PVOID *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v29 = *(_QWORD *)(a2 + 168);
    if ( a4[6] )
      v30 = *(unsigned int *)(a4[4] + 16LL);
    else
      v30 = *(unsigned int *)(v29 + 8);
    v42 = a4 + 2;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v29 + 96) + 48LL),
      v30 << *(_BYTE *)(*(_QWORD *)(v29 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v29 + 96) + 360LL),
      a4 + 2);
    v31 = a4[1];
    v32 = *(_QWORD *)(a2 + 168);
    v33 = *(_BYTE *)(*(_QWORD *)(v32 + 96) + 492LL);
    if ( a4[6] )
      v34 = *(unsigned int *)(a4[4] + 16LL);
    else
      v34 = *(unsigned int *)(v32 + 8);
    v35 = v27 + 3;
    *(_QWORD *)(v31 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v50 + 48),
                             *v42,
                             17,
                             (__int64)v40,
                             8,
                             17,
                             (__int64)v49,
                             8,
                             v34 << v33,
                             MoveableIndexRoot - (unsigned __int16)v31,
                             *((_WORD *)v27 + 12) - MoveableIndexRoot,
                             *(_DWORD *)(v50 + 360));
  }
  else
  {
    v51 = (__int64)*(v55 - 7);
    NtfsPinMappedData(a1, a2, *(_QWORD *)(v51 + 16) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v27);
    v35 = v55 - 5;
    *(_QWORD *)(v51 + 8) = NtfsWriteLog(
                             a1,
                             a2,
                             (unsigned int)*v27,
                             18,
                             (__int64)v40,
                             8,
                             18,
                             (__int64)(v24 + 16),
                             8,
                             *(_QWORD *)(v51 + 16) << *(_BYTE *)(a2 + 709),
                             0,
                             *((_WORD *)v55 - 20) - (unsigned __int16)v51,
                             *(_DWORD *)(a2 + 704));
  }
  *(_QWORD *)((char *)*v35 + *((unsigned __int16 *)*v35 + 4) - 8) = *v40;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v47;
}
