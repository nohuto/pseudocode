/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C0003F30
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0003780 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C000295C (NtfsFillIrpBuffer.c)
 *     NtfsTransformUsaBlock @ 0x1C0003300 (NtfsTransformUsaBlock.c)
 *     NtfsSetupSubrequest @ 0x1C0003BB0 (NtfsSetupSubrequest.c)
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0024B6C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsGetReservedBuffer @ 0x1C0025CB8 (NtfsGetReservedBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0025D78 (NtfsDeleteMdlAndBuffer.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C0046448 (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C00477B8 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C015C4F4 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 v9; // r15
  __int64 v10; // r9
  signed __int64 v11; // r13
  __int16 v14; // dx
  __int16 v15; // r10
  __int64 v16; // r12
  char v17; // al
  int v18; // r8d
  int v19; // ecx
  __int64 v20; // rdx
  char v21; // r8
  signed __int64 v22; // rdx
  unsigned int v23; // ebp
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // r13d
  __int64 v27; // r8
  __int64 v28; // r10
  int v29; // ecx
  char *v30; // rax
  __int64 v31; // rax
  unsigned int v32; // ecx
  __int64 ReservedBuffer; // rsi
  PVOID PoolWithTag; // r15
  int v35; // edx
  unsigned __int16 v36; // r13
  int *v37; // r12
  struct _MDL *Mdl; // rax
  struct _MDL *v39; // r12
  unsigned int v40; // eax
  bool v41; // cf
  int v42; // eax
  char *v43; // rdx
  __int64 v44; // rcx
  unsigned int v45; // esi
  unsigned int v46; // r13d
  void *v47; // rcx
  char *v48; // r12
  unsigned int v49; // ecx
  int v50; // edx
  unsigned int v51; // edx
  __int64 v52; // rsi
  void *v53; // rcx
  char v54; // r15
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  char v58; // cl
  unsigned int v59; // esi
  __int64 v60; // r8
  __int64 v61; // rax
  int v62; // r11d
  __int64 v63; // r15
  int v64; // edx
  __int64 v65; // rax
  int v66; // eax
  __int64 result; // rax
  __int64 v68; // rbp
  int v69; // eax
  ULONG Priority[2]; // [rsp+28h] [rbp-B0h]
  __int64 v71; // [rsp+30h] [rbp-A8h]
  __int64 v72; // [rsp+38h] [rbp-A0h]
  __int64 v73; // [rsp+40h] [rbp-98h]
  char v74; // [rsp+50h] [rbp-88h]
  unsigned int v75; // [rsp+54h] [rbp-84h]
  char v76; // [rsp+58h] [rbp-80h]
  int v77; // [rsp+5Ch] [rbp-7Ch]
  char *v78; // [rsp+60h] [rbp-78h]
  unsigned int v79; // [rsp+60h] [rbp-78h]
  signed __int64 v80; // [rsp+68h] [rbp-70h]
  int v81; // [rsp+68h] [rbp-70h]
  __int64 v82; // [rsp+70h] [rbp-68h] BYREF
  __int64 v83; // [rsp+78h] [rbp-60h]
  __int64 v84[3]; // [rsp+80h] [rbp-58h] BYREF
  char v85; // [rsp+E0h] [rbp+8h]
  char v87; // [rsp+F0h] [rbp+18h]
  __int64 v88; // [rsp+F8h] [rbp+20h]

  v88 = a4;
  v84[0] = 0LL;
  v82 = 0LL;
  v9 = a4;
  v10 = *(unsigned __int8 *)(a1 + 28);
  v11 = *(_QWORD *)(a3 + 600);
  v87 = *(_BYTE *)(a1 + 12) & 1;
  v14 = -32513;
  v75 = 0;
  v15 = 0x8000;
  v77 = 0;
  v80 = v11;
  v16 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v83 = v16;
  v76 = v10;
  if ( (_BYTE)v10 != 4 )
    goto LABEL_11;
  if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v77 = 8;
    if ( (dword_1C0097350 & 0x200000) != 0 )
    {
      v77 = 12;
    }
    else if ( a3 == *(_QWORD *)(v16 + 64) && (*(_DWORD *)(v16 + 4) & 0x1000) != 0 )
    {
      v17 = LfsCheckWriteThroughIo(*(_QWORD *)(v16 + 232), 33023LL);
      v19 = v18;
      if ( v17 )
        v19 = 12;
      v77 = v19;
    }
  }
  v74 = 1;
  if ( ((unsigned __int16)v14 & *(_WORD *)(a3 + 444)) != v15 )
LABEL_11:
    v74 = 0;
  v20 = *(_QWORD *)(a3 + 488);
  if ( v20 && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(_DWORD *)(a3 + 184) >= (a6 & 6) )
  {
    v21 = 1;
    v85 = 1;
  }
  else
  {
    v21 = 0;
    v85 = 0;
    if ( *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 )
      goto LABEL_22;
  }
  if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !v20 && v11 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790259LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790259LL);
  }
LABEL_22:
  if ( *(_BYTE *)(a8 + 111) )
  {
    v22 = *(_QWORD *)(a8 + 160);
    if ( v9 >= v22 )
      return 0xFFFFFFFFLL;
    v23 = NumberOfBytes;
    if ( v9 + (unsigned int)NumberOfBytes > v22 )
      v23 = v22 - v9;
  }
  else
  {
    v23 = NumberOfBytes;
  }
  if ( (_BYTE)v10 != 4 || (*(_DWORD *)(a3 + 496) & 8) == 0 && !v21 )
  {
    v26 = *(_DWORD *)(a8 + 64);
    goto LABEL_109;
  }
  v24 = *(_DWORD *)(a8 + 76);
  v25 = *(_DWORD *)(a8 + 68);
  if ( v24 != v25 )
  {
    v26 = *(_DWORD *)(a8 + 68);
    v23 = v24 - v25;
    goto LABEL_110;
  }
  v27 = 32LL;
  v28 = *(_QWORD *)(a8 + 48);
  v29 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v29 = 16;
  if ( v28 )
    goto LABEL_40;
  v78 = *(char **)(a8 + 56);
  if ( !v78 )
  {
    v28 = *(_QWORD *)(a2 + 8);
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
      v29 = 32;
    if ( !v28 )
    {
      v30 = *(char **)(a2 + 112);
LABEL_43:
      v78 = v30;
      goto LABEL_44;
    }
LABEL_40:
    if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
      v30 = *(char **)(v28 + 24);
    else
      v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, v29 | 0x40000000u);
    goto LABEL_43;
  }
LABEL_44:
  v31 = *(_QWORD *)(a8 + 32);
  if ( !v31 || *(_DWORD *)(a8 + 40) < v23 )
  {
    v32 = *(_DWORD *)(a8 + 40);
    if ( v23 > v32 || !v31 )
    {
      if ( *(_QWORD *)(a8 + 48) )
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v32;
        NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 176), *(_QWORD *)(a2 + 8), *(_QWORD *)(a8 + 32));
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
        *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
        *(_QWORD *)(a8 + 48) = 0LL;
        *(_QWORD *)(a8 + 32) = 0LL;
      }
      ReservedBuffer = 0LL;
      *(_DWORD *)(a8 + 40) = v23;
      PoolWithTag = 0LL;
      v35 = *(_DWORD *)(a3 + 496) & 8;
      v36 = 2 - (v35 != 0);
      if ( v35 )
        v37 = *(int **)(*(_QWORD *)(a1 + 96) + 5560LL);
      else
        v37 = &dword_1C0097548;
      if ( *((struct _KTHREAD **)v37 + 1) != KeGetCurrentThread()
        && (*((_BYTE *)v37 + 120)
         || v23 < 0x8000
         || v23 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5560LL) + 144LL) && (v35 || v23 > dword_1C0097618)) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v23, 0x3966744Eu);
        if ( !PoolWithTag && !*((_BYTE *)v37 + 120) )
          ReservedBuffer = NtfsGetReservedBuffer(a1, v36);
      }
      else
      {
        ReservedBuffer = NtfsGetReservedBuffer(a1, v36);
        if ( !ReservedBuffer )
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
      }
      while ( 1 )
      {
        if ( !PoolWithTag )
        {
          if ( ReservedBuffer )
            break;
          ReservedBuffer = NtfsBlockOnReservedBuffer(a1, v36);
        }
        if ( ReservedBuffer )
          break;
        Mdl = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a8 + 40), 0, 0, 0LL);
        v39 = Mdl;
        if ( Mdl )
        {
          MmBuildMdlForNonPagedPool(Mdl);
          MmMdlPageContentsState(v39, 1LL);
          goto LABEL_72;
        }
        NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, PoolWithTag);
        PoolWithTag = 0LL;
      }
      PoolWithTag = *(PVOID *)ReservedBuffer;
      *(_DWORD *)(a8 + 40) = *(_DWORD *)(ReservedBuffer + 16);
      v39 = *(struct _MDL **)(ReservedBuffer + 8);
LABEL_72:
      v11 = v80;
      *(_QWORD *)(a8 + 32) = PoolWithTag;
      v9 = v88;
      *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 8) = v39;
      v16 = v83;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
    }
    v40 = *(_DWORD *)(a8 + 40);
    v41 = v40 < v23;
    if ( v40 < v23 )
    {
      if ( !v87 )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790363LL);
      v41 = v40 < v23;
    }
    if ( !v41 )
      v40 = v23;
    v23 = v40;
    if ( !v87 )
      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
  }
  if ( !v85 )
  {
    if ( *(_WORD *)a3 == 1798 )
    {
      v49 = *(_DWORD *)(v16 + 360);
    }
    else if ( *(_WORD *)a3 == 1797 )
    {
      v49 = *(_DWORD *)(v16 + 4844);
    }
    else
    {
      v49 = *(_DWORD *)(a3 + 704);
    }
    if ( !v49 || v23 < v49 || v23 % v49 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790512, v10, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xD5000C0FF0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790512LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790512LL);
    }
    NtfsTransformUsaBlock(*(_QWORD *)(a8 + 48), a3, v27, *(char **)(a8 + 32), v23, *(_DWORD *)(a8 + 64));
    v9 = v88;
    v26 = 0;
    goto LABEL_109;
  }
  if ( !v78 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790385LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790385LL);
  }
  v42 = *(_DWORD *)(a3 + 184);
  v43 = &v78[*(unsigned int *)(a8 + 64)];
  if ( (v42 & 0x6000000) != 0 )
  {
    if ( (v42 & 0x2000000) != 0 && v9 < v11 )
    {
      v44 = v23;
    }
    else if ( (v42 & 0x4000000) == 0 || (v44 = v23, v23 + v9 < v11) )
    {
      memmove(*(void **)(a8 + 32), v43, v23);
      v9 = v88;
      v26 = 0;
      goto LABEL_109;
    }
    if ( v44 + v9 > v11 )
    {
      if ( v9 >= v11 )
      {
        v45 = v23;
        v46 = 0;
      }
      else
      {
        v45 = v23 + v9 - v11;
        v46 = v11 - v9;
      }
    }
    else
    {
      v45 = 0;
      v46 = v23;
    }
    v47 = *(void **)(a8 + 32);
    v48 = &v43[v46];
    if ( (v42 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v47, a3, v88, v46, (__int64)v43, *(_QWORD *)(a8 + 32));
      memmove((void *)(v46 + *(_QWORD *)(a8 + 32)), v48, v45);
    }
    else
    {
      memmove(v47, v43, v46);
      NtfsEncryptBuffers(v46 + *(_DWORD *)(a8 + 32), a3, v46 + v88, v45, (__int64)v48, v46 + *(_QWORD *)(a8 + 32));
    }
    v9 = v88;
    v26 = 0;
    goto LABEL_109;
  }
  NtfsEncryptBuffers((_DWORD)v78, a3, v9, v23, (__int64)v43, *(_QWORD *)(a8 + 32));
  v9 = v88;
  v26 = 0;
LABEL_109:
  *(_QWORD *)(a8 + 68) = 0LL;
  *(_DWORD *)(a8 + 76) = v23;
LABEL_110:
  v50 = 0;
  v81 = 0;
  *a7 = 0;
  v79 = v9 & *(_DWORD *)(*(_QWORD *)(a1 + 96) + 480LL);
  if ( v23 )
  {
    while ( 1 )
    {
      if ( *a7 == 8 )
      {
LABEL_152:
        result = v75;
        goto LABEL_153;
      }
      v51 = *(_DWORD *)(a1 + 288);
      v52 = v9 >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
      while ( v51 )
      {
        *(_DWORD *)(a1 + 288) = --v51;
        v53 = *(void **)(a1 + 16 * (v51 + 19LL));
        if ( v53 )
        {
          CcUnpinData(v53);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          v51 = *(_DWORD *)(a1 + 288);
        }
      }
      v54 = NtfsLookupAllocation(a1, a3, v52, v84, &v82);
      if ( !v54 )
      {
        v55 = *(_QWORD *)(a1 + 96);
        if ( (*(_DWORD *)(v55 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v55 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790622, v10, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C105ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790622LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790622LL);
        }
      }
      if ( v74 )
      {
        if ( !v54 )
        {
          if ( !v87 )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790668LL);
          v50 = v81;
          v68 = a2;
          result = v75;
          if ( !v81 )
            *(_QWORD *)(a8 + 68) = 0LL;
          goto LABEL_154;
        }
        if ( *(_QWORD *)(a8 + 48) && !v85 )
        {
          LOBYTE(v10) = 1;
          NtfsDeallocateCompressionBuffer(a1, a2, a8, v10);
          v26 = *(_DWORD *)(a8 + 64);
        }
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x6000000) != 0
        && (v56 = *(_QWORD *)(a3 + 600), v52 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v56) )
      {
        v57 = v82;
        if ( (v82 + v52) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) > v56 )
        {
          v58 = *(_BYTE *)(v83 + 488);
          if ( ((v56 + *(unsigned int *)(v83 + 480)) >> v58) - v52 < v82 )
            v57 = ((v56 + *(unsigned int *)(v83 + 480)) >> v58) - v52;
          v82 = v57;
        }
      }
      else
      {
        v57 = v82;
      }
      v59 = v23;
      v60 = *(_QWORD *)(a1 + 96);
      v10 = (unsigned int)*(char *)(v60 + 488);
      v61 = v57 << *(_BYTE *)(v60 + 488);
      if ( v61 - (unsigned __int64)v79 < v23 )
        v59 = v61 - v79;
      if ( !v59 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790784, v10, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C1100LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790784LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790784LL);
      }
      if ( v54 )
      {
        if ( !v84[0] && !v79 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790804, v10, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C1114LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790804LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790804LL);
        }
        v62 = v77;
        if ( v23 == v59 && !*a7 )
          v62 = v77 | 0x100;
        v63 = v88;
        LODWORD(v73) = a6;
        v64 = v62 | 0x200;
        if ( !*a7 )
          v64 = v62;
        LODWORD(v72) = v64;
        LODWORD(v71) = v59;
        v77 = v64;
        Priority[0] = v26;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                             a1,
                                                                             a2,
                                                                             a3,
                                                                             v88,
                                                                             v79 + (v84[0] << *(_BYTE *)(v60 + 488)),
                                                                             *(_QWORD *)Priority,
                                                                             v71,
                                                                             v72,
                                                                             v73);
        v65 = *(_QWORD *)(a8 + 80);
        v50 = v81;
        if ( !*(_QWORD *)(v65 + 16LL * (unsigned int)*a7 + 8) )
          goto LABEL_152;
        *(_DWORD *)(v65 + 16LL * (unsigned int)*a7) = v26;
        v50 = v59 + v81;
        v81 += v59;
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v59;
      }
      else
      {
        if ( v76 != 4 && (!*a7 || (*(_DWORD *)(v60 + 4) & 0x10) != 0) )
        {
          v68 = a2;
          NtfsFillIrpBuffer(a1, a2, v59, v26, 0);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(a3 + 4) & 0x20) != 0
            && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
            && !(unsigned __int8)NtfsReserveClusters(a1, a3, v88, v59, 0) )
          {
            NtfsAllocateDiskFullContext(a1, v59);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790923LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790923LL);
          }
          v69 = *(_DWORD *)(a8 + 68);
          v50 = v81;
          *(_DWORD *)(a8 + 72) = v69;
          *(_DWORD *)(a8 + 68) = v59 + v69;
          result = v59 + v75;
          goto LABEL_154;
        }
        v50 = v81;
        if ( (*(_DWORD *)(v60 + 4) & 0x10) == 0 )
          goto LABEL_152;
        v63 = v88;
      }
      v66 = *(_DWORD *)(a8 + 68);
      v75 += v59;
      v26 += v59;
      *(_DWORD *)(a8 + 72) = v66;
      v23 -= v59;
      v79 = 0;
      *(_DWORD *)(a8 + 68) = v59 + v66;
      v9 = v59 + v63;
      v88 = v9;
      if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 || !v23 )
        goto LABEL_152;
    }
  }
  result = 0LL;
LABEL_153:
  v68 = a2;
LABEL_154:
  if ( v74 && !v50 )
  {
    LOBYTE(v10) = 1;
    *(_BYTE *)(a8 + 110) = 1;
    NtfsDeallocateCompressionBuffer(a1, v68, a8, v10);
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
  {
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = 0;
  }
  return result;
}
