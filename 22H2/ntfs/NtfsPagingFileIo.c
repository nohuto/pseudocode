/*
 * XREFs of NtfsPagingFileIo @ 0x1C00324A0
 * Callers:
 *     NtfsFsdRead @ 0x1C0009070 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001AF30 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0004FD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0010224 (NtfsCallStorageDriver.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0043B84 (WPP_SF_.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C00449EC (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C0045F2C (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0046180 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0046584 (NtfsPagingFileIoWithNoAllocation.c)
 */

void __fastcall NtfsPagingFileIo(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r14
  struct _MDL *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdi
  SIZE_T v9; // r12
  struct _KTHREAD *CurrentThread; // rcx
  BOOL v11; // r14d
  unsigned int v12; // edi
  unsigned int v13; // ebx
  PEPROCESS ThreadProcess; // rax
  unsigned int v15; // ebx
  char v16; // cl
  __int64 v17; // rdi
  __int64 v18; // rcx
  _BYTE *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  bool v25; // zf
  char v26; // al
  __int64 v27; // rbx
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v32; // rcx
  PVOID PoolWithTag; // rax
  __int64 v34; // rdx
  PVOID v35; // rbx
  struct _MDL *Mdl; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // ecx
  int v40; // r8d
  void *v41; // rdx
  PVOID v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // r8
  ULONG v48; // ecx
  __int64 AssociatedIrp; // rax
  _IRP *v50; // rdx
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  struct _MDL *v53; // rax
  char v54; // bl
  __int64 *v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rax
  struct _MDL *v58; // rdx
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // rcx
  char v63; // al
  char v64; // al
  int v65; // ecx
  __int64 v66; // r8
  int v67; // ecx
  int v68; // r8d
  void *v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rcx
  _IRP *v72; // rbx
  __int64 v73; // rax
  struct _MDL *v74; // rcx
  __int128 v75; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v76; // [rsp+60h] [rbp-A8h]
  int v77; // [rsp+64h] [rbp-A4h]
  int v78[2]; // [rsp+68h] [rbp-A0h] BYREF
  PVOID P; // [rsp+70h] [rbp-98h]
  __int64 v80; // [rsp+78h] [rbp-90h]
  int v81[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v82; // [rsp+88h] [rbp-80h]
  __int64 v83; // [rsp+90h] [rbp-78h]
  __int64 v84; // [rsp+98h] [rbp-70h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-68h]
  __int128 Event; // [rsp+A8h] [rbp-60h] BYREF
  __int128 Event_16; // [rsp+B8h] [rbp-50h]
  __int64 v88; // [rsp+C8h] [rbp-40h]
  ULONG Length; // [rsp+110h] [rbp+8h]
  char Lengtha; // [rsp+110h] [rbp+8h]
  ULONG Lengthb; // [rsp+110h] [rbp+8h]
  __int64 v92; // [rsp+118h] [rbp+10h]
  __int64 v93; // [rsp+120h] [rbp+18h] BYREF
  __int64 v94; // [rsp+128h] [rbp+20h]

  v4 = 0LL;
  v84 = 0LL;
  *(_QWORD *)v78 = 0LL;
  *(_QWORD *)v81 = 0LL;
  v80 = *(_QWORD *)(a2 + 176);
  v5 = v80;
  v6 = 0LL;
  v83 = 0LL;
  v85 = *(_QWORD *)(a1 + 8);
  v75 = 0LL;
  v94 = 0LL;
  v82 = 0LL;
  Event = 0LL;
  Event_16 = 0LL;
  P = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v80 + 248) + 16LL) + 48LL) &= ~2u;
  v7 = *(_QWORD *)(a1 + 184);
  v8 = *(_QWORD *)(v7 + 24);
  v93 = v8;
  v9 = *(unsigned int *)(v7 + 8);
  if ( !(_DWORD)v9 )
  {
    *(_BYTE *)(v7 + 3) |= 1u;
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a1, 0, v4, 1);
    return;
  }
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v11 = *(_BYTE *)v7 == 4;
    LOBYTE(v6) = *(_BYTE *)v7 != 4;
    v12 = *(_DWORD *)(v7 + 8);
    if ( *(_BYTE *)v7 != 4 )
      v12 = 0;
    v13 = 0;
    if ( *(_BYTE *)v7 != 4 )
      v13 = *(_DWORD *)(v7 + 8);
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v13, v12, (unsigned int)v6, v11, 0);
    v8 = v93;
    v6 = (struct _MDL *)v83;
    v94 = v82;
    v5 = v80;
  }
  v15 = 0;
  Length = v8 & *(_DWORD *)(v5 + 480);
  v16 = *(_BYTE *)(v5 + 488);
  v83 = (__int64)(v8 + v9 + *(unsigned int *)(v5 + 480)) >> v16;
  v17 = v8 >> v16;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v81, (LONGLONG *)v78, 0LL, 0LL, 0LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_bb5ecbc0a91f3e53e12a45afb454834a_Traceguids);
    }
    KeBugCheckEx(0x24u, 0xAF000C09C0uLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v80 = Length + (*(_QWORD *)v81 << *(_BYTE *)(v5 + 488));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v9;
  v92 = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v32 = v94;
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v32 = 2LL;
    v94 = v32;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeInitializeEvent((PRKEVENT)&Event, SynchronizationEvent, 0);
    v18 = v94;
    DWORD2(Event_16) = v94;
    v19 = (_BYTE *)v92;
    if ( *(_BYTE *)v92 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x4446744Eu);
      P = PoolWithTag;
      v34 = a2;
      if ( !PoolWithTag )
        goto LABEL_42;
      NtfsEncryptPagingFileBuffer(v5, a2, a1, v93, 0, v9, 0, (__int64)PoolWithTag);
      v18 = v94;
      v19 = (_BYTE *)v92;
    }
  }
  else
  {
    v18 = v94;
    v19 = (_BYTE *)v92;
  }
  v20 = *(_QWORD *)v78;
  v21 = v83;
  if ( v17 + *(_QWORD *)v78 >= v83 )
  {
    if ( !*(_QWORD *)(a2 + 488) || *v19 != 4 || *(int *)(a2 + 184) < 0 )
    {
LABEL_14:
      v22 = v80;
      *(_QWORD *)(v92 + 24) = v80;
      *(_DWORD *)(v92 + 16) = v93;
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
      {
        v37 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v37 - 16) = &NtfsSyncPagingFileCompletionRoutine;
        *(_QWORD *)(v37 - 8) = &Event;
        *(_BYTE *)(v37 - 69) = -32;
      }
      else
      {
        v23 = *(_DWORD *)(v5 + 4);
        v24 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v24 - 16) = NtfsPagingFileCompletionRoutine;
        *(_QWORD *)(v24 - 8) = v94;
        v25 = (v23 & 0x40) == 0;
        v26 = 0;
        if ( v25 )
          v26 = 64;
        *(_BYTE *)(v24 - 69) = v26 | 0xA0;
      }
      v27 = *(_QWORD *)(a1 + 184);
      *(_BYTE *)(v27 - 70) |= 2u;
      *(_BYTE *)(v27 - 72) = **(_BYTE **)(a1 + 184);
      *(_DWORD *)(v27 - 64) = v9;
      *(_QWORD *)(v27 - 48) = v22;
      Lengtha = *(_BYTE *)(v27 - 72);
      v28 = *(_DWORD *)(a2 + 184);
      if ( v28 >= 0 )
        goto LABEL_19;
      if ( *(_DWORD *)(a2 + 240) != 128 )
        goto LABEL_19;
      v38 = *(_QWORD *)(a2 + 488);
      if ( !v38 )
        goto LABEL_19;
      if ( (v28 & 0x6000000) != 0
        && ((v28 & 0x2000000) == 0 || *(_QWORD *)(a2 + 600) <= v93)
        && ((v28 & 0x4000000) == 0 || *(_QWORD *)(a2 + 600) > v93) )
      {
        goto LABEL_19;
      }
      if ( !qword_1C0094DF0 )
        goto LABEL_19;
      qword_1C0094DF0(&v93, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 364LL), v38, a1);
      if ( *(_BYTE *)(v27 - 72) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
        {
          v41 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_62:
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v39,
            (_DWORD)v41,
            v40,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
      {
        v41 = &EFS_OFFLOADING_READ_FILE;
        goto LABEL_62;
      }
LABEL_19:
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
      NtfsCallStorageDriver(0LL, *(_QWORD *)(v5 + 224), a1, v5, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v29 = (unsigned int)v9;
        if ( Lengtha != 4 )
          v29 = 0LL;
        v30 = 0LL;
        if ( Lengtha != 4 )
          v30 = (unsigned int)v9;
        FsRtlUpdateDiskCounters(v30, v29);
      }
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v42 = P;
        if ( P )
        {
          IoFreeMdl(v6);
          ExFreePoolWithTag(v42, 0);
          v43 = v85;
        }
        else
        {
          v43 = v85;
          NtfsDecryptPagingFileBuffer(v5, a2, v85, v93, v9);
        }
        *(_QWORD *)(a1 + 8) = v43;
        IofCompleteRequest((PIRP)a1, 1);
      }
      return;
    }
    v35 = P;
    Mdl = IoAllocateMdl(P, v9, 0, 0, 0LL);
    v6 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      *(_QWORD *)(a1 + 8) = v6;
      goto LABEL_14;
    }
    ExFreePoolWithTag(v35, 0);
    v34 = a2;
LABEL_42:
    NtfsPagingFileIoWithNoAllocation(a1, v34);
    return;
  }
  *((_QWORD *)&v75 + 1) = &v75;
  *(_QWORD *)&v75 = &v75;
  v77 = 0;
  v94 = v18 | 1;
  v82 = v18 | 1;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    v44 = *(_QWORD *)(a1 + 184);
    *(_OWORD *)(v44 - 72) = *(_OWORD *)v44;
    *(_OWORD *)(v44 - 56) = *(_OWORD *)(v44 + 16);
    *(_OWORD *)(v44 - 40) = *(_OWORD *)(v44 + 32);
    *(_QWORD *)(v44 - 24) = *(_QWORD *)(v44 + 48);
    *(_BYTE *)(v44 - 69) = 0;
    v45 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)(v45 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v45 - 8) = &Event;
    *(_BYTE *)(v45 - 69) = 0;
    *(_BYTE *)(v45 - 69) = 64;
    *(_BYTE *)(v45 - 69) = -64;
    *(_BYTE *)(v45 - 69) = -32;
    --*(_BYTE *)(a1 + 67);
    *(_QWORD *)(a1 + 184) -= 72LL;
    v20 = *(_QWORD *)v78;
  }
  while ( 1 )
  {
    v46 = v17 + v20;
    v47 = ((_DWORD)v20 << *(_DWORD *)(v5 + 488)) - Length;
    v48 = v9 - v15;
    if ( v46 < v21 )
      v48 = v47;
    Lengthb = v48;
    LOBYTE(v47) = *(_BYTE *)(*(_QWORD *)(v5 + 224) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v47);
    v50 = (_IRP *)AssociatedIrp;
    v82 = AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v51 = (_QWORD *)(AssociatedIrp + 168);
    v52 = (_QWORD *)*((_QWORD *)&v75 + 1);
    if ( **((__int128 ***)&v75 + 1) != &v75 )
LABEL_130:
      __fastfail(3u);
    *v51 = &v75;
    v51[1] = v52;
    *v52 = v51;
    *((_QWORD *)&v75 + 1) = v51;
    if ( *(_QWORD *)(a2 + 488) && *(_BYTE *)v92 == 4 && *(int *)(a2 + 184) >= 0 )
    {
      v53 = IoAllocateMdl((char *)P + v15, Lengthb, 0, 0, v50);
      if ( !v53 )
        break;
      MmBuildMdlForNonPagedPool(v53);
    }
    else
    {
      v58 = IoAllocateMdl((PVOID)(*(_QWORD *)(a1 + 112) + v15), Lengthb, 0, 0, v50);
      if ( !v58 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v58, (PVOID)(*(_QWORD *)(a1 + 112) + v15), Lengthb);
    }
    v84 = v17 << *(_BYTE *)(v5 + 488);
    ++v77;
    v59 = v82;
    --*(_BYTE *)(v82 + 67);
    *(_QWORD *)(v59 + 184) -= 72LL;
    v60 = *(_QWORD *)(v59 + 184);
    *(_BYTE *)v60 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v60 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v60 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    *(_DWORD *)(v60 + 8) = Lengthb;
    v61 = v80;
    *(_QWORD *)(v60 + 24) = v80;
    *(_DWORD *)(v60 + 16) = v84;
    LOBYTE(v60) = (*(_DWORD *)(v5 + 4) & 0x40) == 0;
    v62 = *(_QWORD *)(v59 + 184);
    *(_QWORD *)(v62 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v62 - 8) = v94;
    *(_BYTE *)(v62 - 69) = 0;
    v63 = 0;
    if ( (_BYTE)v60 )
    {
      *(_BYTE *)(v62 - 69) = 64;
      v63 = 64;
    }
    v64 = v63 | 0x80;
    *(_BYTE *)(v62 - 69) = v64;
    *(_BYTE *)(v62 - 69) = v64 | 0x20;
    v92 = *(_QWORD *)(v59 + 184) - 72LL;
    *(_BYTE *)v92 = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v92 + 8) = Lengthb;
    *(_QWORD *)(v92 + 24) = v61;
    *(_BYTE *)(v92 + 2) |= 2u;
    v65 = *(_DWORD *)(a2 + 184);
    if ( v65 < 0 && *(_DWORD *)(a2 + 240) == 128 )
    {
      v66 = *(_QWORD *)(a2 + 488);
      if ( v66 )
      {
        if ( (v65 & 0x6000000) == 0
          || (v65 & 0x2000000) != 0 && *(_QWORD *)(a2 + 600) > v93
          || (v65 & 0x4000000) != 0 && *(_QWORD *)(a2 + 600) <= v93 )
        {
          if ( qword_1C0094DF0 )
          {
            qword_1C0094DF0(&v84, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 364LL), v66, v59);
            if ( *(_BYTE *)v92 == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) == 0 )
                goto LABEL_107;
              v69 = &EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) == 0 )
                goto LABEL_107;
              v69 = &EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v67,
              (_DWORD)v69,
              v68,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 440LL),
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
          }
        }
      }
    }
LABEL_107:
    v15 += Lengthb;
    v76 = v15;
    Length = 0;
    v17 += *(_QWORD *)v78;
    v88 = v17;
    if ( v15 == (_DWORD)v9 )
      goto LABEL_82;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v81, (LONGLONG *)v78, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_bb5ecbc0a91f3e53e12a45afb454834a_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xB0000C0BC8uLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v80 = *(_QWORD *)v81 << *(_BYTE *)(v5 + 488);
    v20 = *(_QWORD *)v78;
    v21 = v83;
  }
  v15 = 0;
  v76 = 0;
LABEL_82:
  if ( v15 != (_DWORD)v9 )
  {
    NtfsPagingFileIoWithNoAllocation(a1, a2);
    goto LABEL_126;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = v77;
  v54 = **(_BYTE **)(a1 + 184);
  while ( 1 )
  {
    v55 = (__int64 *)v75;
    if ( (__int128 *)v75 == &v75 )
      break;
    v56 = v75 - 168;
    v57 = *(_QWORD *)v75;
    if ( *(__int128 **)(v75 + 8) != &v75 || *(_QWORD *)(v57 + 8) != (_QWORD)v75 )
      goto LABEL_130;
    *(_QWORD *)&v75 = *(_QWORD *)v75;
    *(_QWORD *)(v57 + 8) = &v75;
    NtfsCallStorageDriver(0LL, *(_QWORD *)(v5 + 224), v56, v5, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v70 = (unsigned int)v9;
    if ( v54 != 4 )
      v70 = 0LL;
    v71 = 0LL;
    if ( v54 != 4 )
      v71 = (unsigned int)v9;
    FsRtlUpdateDiskCounters(v71, v70);
    v55 = (__int64 *)v75;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( P )
      ExFreePoolWithTag(P, 0);
    else
      NtfsDecryptPagingFileBuffer(v5, a2, v85, v93, v9);
    IofCompleteRequest((PIRP)a1, 1);
LABEL_126:
    v55 = (__int64 *)v75;
  }
  while ( v55 != (__int64 *)&v75 )
  {
    v72 = (_IRP *)(v55 - 21);
    v73 = *v55;
    if ( (__int128 *)v55[1] != &v75 || *(__int64 **)(v73 + 8) != v55 )
      __fastfail(3u);
    *(_QWORD *)&v75 = *v55;
    *(_QWORD *)(v73 + 8) = &v75;
    v74 = (struct _MDL *)*((_QWORD *)v72 + 1);
    if ( v74 )
    {
      IoFreeMdl(v74);
      *((_QWORD *)v72 + 1) = 0LL;
    }
    IoFreeIrp(v72);
    v55 = (__int64 *)v75;
  }
}
