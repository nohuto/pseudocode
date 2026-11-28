/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C00036A0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0003270 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsTransformUsaBlock @ 0x1C0002ED0 (NtfsTransformUsaBlock.c)
 *     NtfsLookupAllocation @ 0x1C0003E70 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0005390 (NtfsSetupSubrequest.c)
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C0021200 (NtfsFillIrpBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0023C7C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsGetReservedBuffer @ 0x1C0024DC8 (NtfsGetReservedBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0024E88 (NtfsDeleteMdlAndBuffer.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0041950 (NtfsAllocateDiskFullContext.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C0044D98 (NtfsBlockOnReservedBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C0046108 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C015B334 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  char v8; // di
  __int64 v9; // r11
  signed __int64 v10; // r12
  char v12; // di
  __int64 v14; // rax
  __int64 v15; // r13
  char v16; // r8
  __int16 v18; // dx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v22; // r9
  unsigned int v23; // ebp
  int v24; // r8d
  unsigned int v25; // r12d
  unsigned int v26; // edx
  __int64 v27; // rdi
  char v28; // r13
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned int v31; // edi
  __int64 v32; // r11
  __int64 v33; // rax
  int v34; // r12d
  __int64 v35; // r13
  int v36; // edx
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // eax
  unsigned int v40; // edx
  __int64 v41; // rbp
  int v43; // eax
  __int64 v44; // r10
  int v45; // ecx
  __int64 v46; // r8
  char *v47; // rax
  __int64 v48; // rax
  unsigned int v49; // ecx
  unsigned __int16 v50; // r11
  PVOID v51; // r15
  int *v52; // rdi
  PVOID PoolWithTag; // rax
  unsigned __int16 v54; // r11
  __int64 ReservedBuffer; // rcx
  struct _MDL *Mdl; // rax
  struct _MDL *v57; // rdi
  char v58; // al
  int v59; // r8d
  int v60; // ecx
  void *v61; // rcx
  signed __int64 v62; // rdx
  __int64 v63; // rcx
  int v64; // eax
  char *v65; // rdx
  __int64 v66; // rcx
  unsigned int v67; // edi
  unsigned int v68; // r12d
  void *v69; // rcx
  __int64 v70; // r8
  char v71; // cl
  int v72; // eax
  int v73; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-B8h]
  char v75; // [rsp+50h] [rbp-88h]
  unsigned int v76; // [rsp+54h] [rbp-84h]
  unsigned __int16 v77; // [rsp+54h] [rbp-84h]
  char v78; // [rsp+58h] [rbp-80h]
  unsigned int v79; // [rsp+5Ch] [rbp-7Ch]
  int v80; // [rsp+60h] [rbp-78h]
  int Irp; // [rsp+68h] [rbp-70h]
  PIRP Irpa; // [rsp+68h] [rbp-70h]
  char *Src; // [rsp+70h] [rbp-68h]
  char *Srca; // [rsp+70h] [rbp-68h]
  __int64 v85; // [rsp+78h] [rbp-60h] BYREF
  __int64 v86; // [rsp+80h] [rbp-58h] BYREF
  __int64 v87; // [rsp+88h] [rbp-50h]
  char v88; // [rsp+E0h] [rbp+8h]
  char v90; // [rsp+F0h] [rbp+18h]
  __int64 v91; // [rsp+F8h] [rbp+20h]

  v91 = a4;
  v8 = *(_BYTE *)(a1 + 12);
  v9 = 0LL;
  v10 = *(_QWORD *)(a3 + 600);
  v86 = 0LL;
  v12 = v8 & 1;
  v85 = 0LL;
  v14 = *(_QWORD *)(a3 + 168);
  v15 = a4;
  v16 = *(_BYTE *)(a1 + 28);
  v79 = 0;
  v18 = 0x8000;
  v80 = 0;
  v19 = 33023LL;
  v20 = *(_QWORD *)(v14 + 96);
  v87 = v20;
  v78 = v12;
  v88 = v16;
  if ( v16 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v80 = 8;
    if ( (dword_1C0094D50 & 0x200000) != 0 )
    {
      v80 = 12;
    }
    else if ( a3 == *(_QWORD *)(v20 + 64) && (*(_DWORD *)(v20 + 4) & 0x1000) != 0 )
    {
      v58 = LfsCheckWriteThroughIo(*(_QWORD *)(v20 + 232), 0x8000LL, 8LL, 33023LL);
      v60 = v59;
      if ( v58 )
        v60 = 12;
      v80 = v60;
    }
    v16 = 4;
  }
  if ( ((unsigned __int16)v19 & *(_WORD *)(a3 + 444)) == v18 )
    v75 = 1;
  else
LABEL_2:
    v75 = v9;
  v21 = *(_QWORD *)(a3 + 488);
  if ( v21 && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(_DWORD *)(a3 + 184) >= (int)v9 )
  {
    v22 = 1;
    v90 = 1;
  }
  else
  {
    v22 = 0;
    v90 = 0;
    if ( *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 )
      goto LABEL_7;
  }
  if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !v21 && v10 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790259LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790259LL);
    __debugbreak();
  }
LABEL_7:
  if ( *(_BYTE *)(a8 + 111) == (_BYTE)v9 )
  {
    v23 = NumberOfBytes;
  }
  else
  {
    v62 = *(_QWORD *)(a8 + 160);
    if ( v15 >= v62 )
      return 0xFFFFFFFFLL;
    v23 = NumberOfBytes;
    if ( v15 + (unsigned int)NumberOfBytes > v62 )
      v23 = v62 - v15;
  }
  if ( v16 != 4 || (*(_DWORD *)(a3 + 496) & 8) == 0 && !v22 )
  {
    v76 = *(_DWORD *)(a8 + 64);
    goto LABEL_11;
  }
  v19 = *(unsigned int *)(a8 + 68);
  v43 = *(_DWORD *)(a8 + 76);
  v76 = v19;
  if ( v43 != (_DWORD)v19 )
  {
    v23 = v43 - v19;
    goto LABEL_12;
  }
  v44 = *(_QWORD *)(a8 + 48);
  v45 = 32;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    v45 = 16;
  v46 = 1LL;
  if ( v44 )
  {
    if ( (*(_BYTE *)(v44 + 10) & 5) != 0 )
    {
      v47 = *(char **)(v44 + 24);
      goto LABEL_54;
    }
LABEL_53:
    v47 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v44, 0, MmCached, 0LL, v9, v45 | 0x40000000u);
    v46 = 1LL;
LABEL_54:
    Src = v47;
    goto LABEL_55;
  }
  Src = *(char **)(a8 + 56);
  if ( Src )
    goto LABEL_55;
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    v45 = 32;
  v44 = *(_QWORD *)(a2 + 8);
  if ( v44 )
  {
    if ( (*(_BYTE *)(v44 + 10) & 5) == 0 )
      goto LABEL_53;
    Src = *(char **)(v44 + 24);
  }
  else
  {
    Src = *(char **)(a2 + 112);
  }
LABEL_55:
  v48 = *(_QWORD *)(a8 + 32);
  if ( v48 && *(_DWORD *)(a8 + 40) >= v23 )
    goto LABEL_76;
  v49 = *(_DWORD *)(a8 + 40);
  if ( v23 <= v49 && v48 )
    goto LABEL_73;
  if ( *(_QWORD *)(a8 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v49;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 176), *(_QWORD *)(a2 + 8), *(_QWORD *)(a8 + 32));
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
    *(_QWORD *)(a8 + 48) = 0LL;
    *(_QWORD *)(a8 + 32) = 0LL;
  }
  *(_DWORD *)(a8 + 40) = v23;
  v50 = 2;
  v51 = 0LL;
  Irpa = 0LL;
  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
    v50 = 1;
  v77 = v50;
  if ( v50 == 1 )
    v52 = *(int **)(*(_QWORD *)(a1 + 96) + 5560LL);
  else
    v52 = &dword_1C0094F48;
  if ( *((struct _KTHREAD **)v52 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v52 + 120)
     || v23 < 0x8000
     || v23 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5560LL) + 144LL) && (v50 == 1 || v23 > dword_1C0095018)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v23, 0x3966744Eu);
    v54 = v77;
    v51 = PoolWithTag;
    if ( PoolWithTag || *((_BYTE *)v52 + 120) )
      goto LABEL_67;
    ReservedBuffer = NtfsGetReservedBuffer(a1, v77, v46);
    Irpa = (PIRP)ReservedBuffer;
  }
  else
  {
    Irpa = (PIRP)NtfsGetReservedBuffer(a1, v50, 1LL);
    ReservedBuffer = (__int64)Irpa;
    if ( !Irpa )
    {
      v51 = ExAllocatePoolWithTag((POOL_TYPE)516, *(unsigned int *)(a8 + 40), 0x3966744Eu);
      goto LABEL_92;
    }
  }
  while ( 1 )
  {
    if ( v51 )
      goto LABEL_69;
    if ( ReservedBuffer )
      break;
    ReservedBuffer = NtfsBlockOnReservedBuffer(a1, v54);
    Irpa = (PIRP)ReservedBuffer;
LABEL_69:
    if ( ReservedBuffer )
      break;
    Mdl = IoAllocateMdl(v51, *(_DWORD *)(a8 + 40), 0, 0, 0LL);
    v57 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v57, 1LL);
      goto LABEL_72;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, v51);
    v51 = 0LL;
LABEL_92:
    v54 = v77;
LABEL_67:
    ReservedBuffer = (__int64)Irpa;
  }
  v51 = *(PVOID *)ReservedBuffer;
  *(_DWORD *)(a8 + 40) = *(_DWORD *)(ReservedBuffer + 16);
  v57 = *(struct _MDL **)(ReservedBuffer + 8);
LABEL_72:
  *(_QWORD *)(a8 + 32) = v51;
  *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 8) = v57;
  v12 = v78;
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 32);
LABEL_73:
  if ( *(_DWORD *)(a8 + 40) < v23 )
  {
    v23 = *(_DWORD *)(a8 + 40);
    if ( !v12 )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790363LL);
      __debugbreak();
    }
  }
  else if ( !v12 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = a8;
  }
LABEL_76:
  if ( !v90 )
  {
    NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), a3, v46, *(char **)(a8 + 32), v23, *(_DWORD *)(a8 + 64));
    goto LABEL_78;
  }
  if ( !Src )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790385LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790385LL);
    __debugbreak();
  }
  v64 = *(_DWORD *)(a3 + 184);
  v65 = &Src[*(unsigned int *)(a8 + 64)];
  if ( (v64 & 0x6000000) == 0 )
  {
    NtfsEncryptBuffers((_DWORD)Src, a3, v15, v23, (__int64)v65, *(_QWORD *)(a8 + 32));
    goto LABEL_78;
  }
  if ( (v64 & 0x2000000) != 0 && v15 < v10 )
  {
    v66 = v23;
LABEL_154:
    if ( v66 + v15 > v10 )
    {
      if ( v15 >= v10 )
      {
        v67 = v23;
        v68 = 0;
      }
      else
      {
        v67 = v23 + v15 - v10;
        v68 = v10 - v15;
      }
    }
    else
    {
      v67 = 0;
      v68 = v23;
    }
    v69 = *(void **)(a8 + 32);
    Srca = &v65[v68];
    if ( (v64 & 0x2000000) != 0 )
    {
      NtfsEncryptBuffers((_DWORD)v69, a3, v15, v68, (__int64)v65, (__int64)v69);
      memmove((void *)(v68 + *(_QWORD *)(a8 + 32)), Srca, v67);
    }
    else
    {
      memmove(v69, v65, v68);
      NtfsEncryptBuffers(v68 + *(_DWORD *)(a8 + 32), a3, v68 + v15, v67, (__int64)Srca, v68 + *(_QWORD *)(a8 + 32));
    }
  }
  else
  {
    if ( (v64 & 0x4000000) != 0 )
    {
      v66 = v23;
      if ( v23 + v15 >= v10 )
        goto LABEL_154;
    }
    memmove(*(void **)(a8 + 32), v65, v23);
  }
LABEL_78:
  v9 = 0LL;
  v76 = 0;
LABEL_11:
  *(_QWORD *)(a8 + 68) = v9;
  *(_DWORD *)(a8 + 76) = v23;
LABEL_12:
  v24 = v9;
  Irp = v9;
  *a7 = v9;
  v25 = v15 & *(_DWORD *)(*(_QWORD *)(a1 + 96) + 480LL);
  if ( v23 )
  {
    while ( *a7 != 8 )
    {
      v26 = *(_DWORD *)(a1 + 288);
      v27 = v15 >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
      while ( v26 )
      {
        *(_DWORD *)(a1 + 288) = --v26;
        v61 = *(void **)(a1 + 16 * (v26 + 19LL));
        if ( v61 )
        {
          CcUnpinData(v61);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          v26 = *(_DWORD *)(a1 + 288);
        }
      }
      v28 = NtfsLookupAllocation(a1, a3, v27, &v86, &v85);
      if ( !v28 )
      {
        v63 = *(_QWORD *)(a1 + 96);
        if ( (*(_DWORD *)(v63 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v63 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790596, v19, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C1044LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790596LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790596LL);
          __debugbreak();
        }
      }
      if ( !v75 )
        goto LABEL_17;
      if ( !v28 )
      {
        if ( !v78 )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790642LL);
          __debugbreak();
        }
        v24 = Irp;
        LODWORD(v9) = 0;
        v40 = v79;
        v41 = a2;
        if ( !Irp )
          *(_QWORD *)(a8 + 68) = 0LL;
        goto LABEL_35;
      }
      if ( *(_QWORD *)(a8 + 48) && !v90 )
      {
        LOBYTE(v19) = 1;
        NtfsDeallocateCompressionBuffer(a1, a2, a8, v19);
        v19 = *(unsigned int *)(a8 + 64);
        v76 = *(_DWORD *)(a8 + 64);
      }
      else
      {
LABEL_17:
        v19 = v76;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x6000000) != 0
        && (v70 = *(_QWORD *)(a3 + 600), v27 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) < v70) )
      {
        v29 = v85;
        if ( (v85 + v27) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) > v70 )
        {
          v71 = *(_BYTE *)(v87 + 488);
          if ( ((v70 + *(unsigned int *)(v87 + 480)) >> v71) - v27 < v85 )
            v29 = ((v70 + *(unsigned int *)(v87 + 480)) >> v71) - v27;
          v85 = v29;
        }
      }
      else
      {
        v29 = v85;
      }
      v30 = *(_QWORD *)(a1 + 96);
      v31 = v23;
      v32 = v25;
      v33 = v29 << *(_BYTE *)(v30 + 488);
      if ( v33 - (unsigned __int64)v25 < v23 )
        v31 = v33 - v25;
      if ( !v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790758, v19, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C10E6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790758LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790758LL);
        __debugbreak();
      }
      if ( v28 )
      {
        if ( !v86 && !v25 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790778, v19, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C10FALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790778LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790778LL);
          __debugbreak();
        }
        v34 = v80;
        if ( v23 == v31 && !*a7 )
          v34 = v80 | 0x100;
        v35 = v91;
        v36 = v34 | 0x200;
        if ( !*a7 )
          v36 = v34;
        v80 = v36;
        v37 = NtfsSetupSubrequest(a1, a2, a3, v91, v32 + (v86 << *(_BYTE *)(v30 + 488)), v19, v31, v36, a6);
        v24 = Irp;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = v37;
        v38 = *(_QWORD *)(a8 + 80);
        if ( !*(_QWORD *)(v38 + 16LL * (unsigned int)*a7 + 8) )
        {
          v40 = v79;
          LODWORD(v9) = 0;
          goto LABEL_34;
        }
        LODWORD(v19) = v76;
        v24 = v31 + Irp;
        *(_DWORD *)(v38 + 16LL * (unsigned int)*a7) = v76;
        Irp += v31;
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)(*a7)++ + 4) = v31;
      }
      else
      {
        if ( v88 != 4 && (!*a7 || (*(_DWORD *)(v30 + 4) & 0x10) != 0) )
        {
          v41 = a2;
          LOBYTE(BugCheckOnFailure) = 0;
          NtfsFillIrpBuffer(a1, a2, v31, v19, BugCheckOnFailure);
          if ( (*(_DWORD *)(a2 + 16) & 2) != 0
            && (*(_BYTE *)(a3 + 4) & 0x20) != 0
            && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
            && !(unsigned __int8)NtfsReserveClusters(a1, a3, v91, v31, 0) )
          {
            NtfsAllocateDiskFullContext(a1, v31);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790897LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790897LL);
            __debugbreak();
          }
          v73 = *(_DWORD *)(a8 + 68);
          v24 = Irp;
          *(_DWORD *)(a8 + 72) = v73;
          *(_DWORD *)(a8 + 68) = v31 + v73;
          v40 = v31 + v79;
          goto LABEL_196;
        }
        v72 = *(_DWORD *)(v30 + 4);
        v24 = Irp;
        if ( (v72 & 0x10) == 0 )
        {
          v40 = v79;
          v41 = a2;
LABEL_196:
          LODWORD(v9) = 0;
          goto LABEL_35;
        }
        v35 = v91;
      }
      v39 = *(_DWORD *)(a8 + 68);
      v19 = v31 + (unsigned int)v19;
      LODWORD(v9) = 0;
      *(_DWORD *)(a8 + 72) = v39;
      v40 = v31 + v79;
      v76 = v19;
      *(_DWORD *)(a8 + 68) = v31 + v39;
      v23 -= v31;
      v25 = 0;
      v15 = v31 + v35;
      v79 += v31;
      v91 = v15;
      if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 || !v23 )
        goto LABEL_34;
    }
  }
  v40 = v79;
LABEL_34:
  v41 = a2;
LABEL_35:
  if ( v75 && !v24 )
  {
    LOBYTE(v19) = 1;
    *(_BYTE *)(a8 + 110) = 1;
    NtfsDeallocateCompressionBuffer(a1, v41, a8, v19);
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
  {
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = v9;
  }
  return v40;
}
