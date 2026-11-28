/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1C0223F94
 * Callers:
 *     NtfsRepairCopies @ 0x1C022364C (NtfsRepairCopies.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qq @ 0x1C0043498 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C0044D34 (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C0045214 (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C004B238 (WPP_SF_qZ.c)
 *     WPP_SF_qiiii @ 0x1C004B52C (WPP_SF_qiiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRepairCopiesInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        struct _KEVENT *Object)
{
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // r13
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rdx
  char v22; // al
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r12
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdi
  unsigned __int64 v31; // rdi
  __int64 v32; // rbx
  char v33; // cl
  __int64 v34; // r10
  __int64 v35; // r8
  char v36; // r8
  char v37; // cl
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  int v40; // eax
  __int64 *v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // r8d
  int v46; // ecx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-138h]
  char v49; // [rsp+50h] [rbp-108h]
  char v50; // [rsp+51h] [rbp-107h]
  char v51; // [rsp+52h] [rbp-106h]
  _DWORD v52[3]; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int64 v53; // [rsp+60h] [rbp-F8h]
  __int64 v54; // [rsp+68h] [rbp-F0h]
  int v55[2]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v56; // [rsp+78h] [rbp-E0h]
  int v57[2]; // [rsp+80h] [rbp-D8h] BYREF
  char *v58; // [rsp+88h] [rbp-D0h]
  __int64 v59; // [rsp+90h] [rbp-C8h]
  int v60[2]; // [rsp+98h] [rbp-C0h]
  __int64 v61; // [rsp+A0h] [rbp-B8h]
  __int64 v62; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v63; // [rsp+B0h] [rbp-A8h]
  __int64 v64; // [rsp+B8h] [rbp-A0h]
  __int64 v65[19]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *Context; // [rsp+160h] [rbp+8h]
  unsigned __int32 v68; // [rsp+1A0h] [rbp+48h]

  Context = (_DWORD *)a1;
  v52[0] = 0;
  memset(v65, 0, 0x58uLL);
  v51 = 0;
  v49 = 0;
  *(_QWORD *)v55 = 0LL;
  *(_QWORD *)v57 = 0LL;
  v56 = 0LL;
  v54 = *(_QWORD *)(a6 + 8);
  v14 = v54;
  v53 = *(unsigned int *)(a6 + 16);
  *(_DWORD *)a10 = 16;
  *(_QWORD *)(a10 + 8) = v14;
  *(_DWORD *)(a10 + 4) = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v50 = 1;
  v16 = *(_DWORD *)(a4 + 496);
  if ( (v16 & 0x10000) != 0 )
    v68 = -1073741202;
  else
    v68 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v68 )
    NtfsStatusTraceAndDebugInternal(0LL, v68, 1215286LL);
  v17 = *(_DWORD *)(a4 + 496);
  if ( (v17 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1215290LL);
    v68 = -1073741533;
    v17 = *(_DWORD *)(a4 + 496);
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1215299LL);
    v68 = -1073741431;
  }
  if ( (v68 & 0x80000000) != 0 )
    goto LABEL_172;
  v62 = *(_QWORD *)(a4 + 176);
  v18 = v62;
  *(_QWORD *)v60 = v62;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1215319LL);
    v68 = -1073741528;
    goto LABEL_172;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1215325LL);
    v68 = -1073741816;
    goto LABEL_172;
  }
  v19 = (__int64)Context;
  v68 = FsRtlCheckOplock(
          (POPLOCK)(a4 + 88),
          (PIRP)a2,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
  if ( v68 )
  {
    a2 = 0LL;
    Context = 0LL;
    if ( NtfsStatusDebugFlags
      && (((v68 - 294) & 0xFFFFFFFA) != 0 || v68 == 295)
      && v68 < 0xFFFFFFED
      && v68 != -1073741608
      && v68 != -1073741802
      && v68 + 2147483643 > 1 )
    {
      if ( v68 == 259 )
        goto LABEL_35;
      NtfsStatusTraceAndDebugInternal(0LL, v68, 1215347LL);
    }
    if ( v68 != 259 )
    {
LABEL_172:
      v19 = (__int64)Context;
      goto LABEL_173;
    }
LABEL_35:
    v50 = 0;
    goto LABEL_172;
  }
  if ( !*(_BYTE *)(a4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a4 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 436)
        || (v20 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v20 + 16)
        || (v21 = *(_QWORD *)(a4 + 176),
            (*(_DWORD *)(v21 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a4 + 512)
        || *(_QWORD *)(v21 + 40) )
      {
        v22 = 2;
      }
      else
      {
        v22 = 1;
      }
    }
    else
    {
      v22 = 0;
    }
    *(_BYTE *)(a4 + 5) = v22;
  }
  v23 = *(_DWORD *)(a4 + 184);
  if ( (v23 & 0x20) == 0 )
  {
    v51 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)Context,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v65) )
    {
      if ( *(_DWORD *)(a4 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)Context,
          2u,
          1215414,
          v24,
          (int *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D00128BB6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1215414LL);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(a4 + 168) + 8,
          *(_QWORD *)(a4 + 168),
          1215414LL);
      }
      v15 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context || (Context[4] & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x29u,
          (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_65;
      v25 = 1215429LL;
      goto LABEL_64;
    }
    NtfsUpdateScbFromAttribute((__int64)Context, a4, v65[0], v24);
    v23 = *(_DWORD *)(a4 + 184);
  }
  if ( (v23 & 8) != 0 )
  {
    v15 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context || (Context[4] & 0x100000) == 0) )
    {
      WPP_SF_qZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
        a4,
        a4 + 248);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1215455LL);
    v68 = -1073740678;
    goto LABEL_172;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
  v26 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  if ( v54 >= v26 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_65;
    v25 = 1215482LL;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v25);
LABEL_65:
    v68 = -1073741807;
    goto LABEL_172;
  }
  v27 = v53;
  if ( v53 + v54 > v26 )
  {
    v27 = v26 - v54;
    v53 = v26 - v54;
  }
  v28 = (unsigned int)(*(_DWORD *)(v18 + 364) - 1);
  v29 = (unsigned int)v54 & (unsigned int)v28;
  v30 = v28 + v29 + v27;
  v15 = ~v28;
  v31 = v15 & v30;
  v53 = v31;
  v32 = v54 - v29;
  v54 = v32;
  *(_QWORD *)(a10 + 8) = v32;
  if ( !v31 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_65;
    v25 = 1215510LL;
    goto LABEL_64;
  }
  v58 = (char *)(v18 + 488);
  v33 = *(_BYTE *)(v18 + 488);
  *(_QWORD *)&v52[1] = v32 >> v33;
  v59 = v32 >> v33;
  NtfsPreloadAllocationInternal((__int64)Context, a4, 0, v32 >> v33, (__int64)(v31 + v32 - 1) >> v33, 0LL);
  v34 = *(_QWORD *)&v52[1];
  while ( 1 )
  {
    if ( !v31 )
    {
      v15 = a10;
LABEL_165:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v19 || (*(_DWORD *)(v19 + 16) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = *(_DWORD *)(v15 + 4);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x33u,
          (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
          a4,
          PostIrpRoutine);
      }
      *(_QWORD *)(a2 + 56) = 16LL;
      v68 = 0;
      goto LABEL_172;
    }
    if ( a5 )
    {
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        v15 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context || (Context[4] & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1215557LL);
        v68 = -1073741749;
        goto LABEL_172;
      }
      v19 = (__int64)Context;
      v34 = v59;
      *(_QWORD *)&v52[1] = v59;
      v32 = v54;
      v31 = v53;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v19 || (*(_DWORD *)(v19 + 16) & 0x100000) == 0) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Cu, (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids);
      }
      v15 = a10;
      *(_DWORD *)(a10 + 4) = -1073741536;
      goto LABEL_165;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v34, (LONGLONG *)v57, (LONGLONG *)v55, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v19 || (*(_DWORD *)(v19 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x2Du,
            (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
            a4,
            *(_QWORD *)&v52[1]);
        }
        v15 = a10;
        *(_DWORD *)(a10 + 4) = -1073741807;
        v53 = 0LL;
        goto LABEL_165;
      }
      v35 = *(_QWORD *)v57;
      if ( *(_QWORD *)v57 != -1LL )
      {
        v15 = a10;
        goto LABEL_132;
      }
      if ( *(_QWORD *)v55 << *v58 > v31 )
        break;
      v36 = *v58;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v19 || (*(_DWORD *)(v19 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Fu,
          (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
          a4,
          *(_QWORD *)&v52[1],
          *(_QWORD *)v55);
        v36 = *(_BYTE *)(v62 + 488);
      }
      v34 = *(_QWORD *)v55 + *(_QWORD *)&v52[1];
      *(_QWORD *)&v52[1] = v34;
      v59 = v34;
      v31 -= (unsigned int)(*(_QWORD *)v55 << v36);
      v53 = v31;
      v32 += *(_QWORD *)v55 << v36;
      v54 = v32;
      *(_QWORD *)(a10 + 8) = v32;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v19 || (*(_DWORD *)(v19 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Eu,
        (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
        a4,
        *(_QWORD *)&v52[1]);
      v35 = *(_QWORD *)v57;
    }
    v15 = a10;
    *(_DWORD *)(a10 + 4) = 0;
    v32 += v31;
    v54 = v32;
    *(_QWORD *)(a10 + 8) = v32;
    v31 = 0LL;
    v53 = 0LL;
LABEL_132:
    if ( !v31 )
      goto LABEL_165;
    v37 = *v58;
    v38 = (unsigned int)v32 & *(_DWORD *)(*(_QWORD *)v60 + 480LL);
    v64 = v38 + (v35 << *v58);
    v39 = (*(_QWORD *)v55 << v37) - v38;
    v63 = v39;
    if ( v39 > v31 )
      v39 = v31;
    v61 = v39;
    v63 = v39;
    *a7 = 28;
    a7[1] = -2147483642;
    a7[2] = 0;
    a7[3] = 32;
    v40 = 4 * *(_DWORD *)(a6 + 24) + 8;
    a7[4] = v40;
    a7[5] = ((v40 + 7) & 0xFFFFFFF8) + 32;
    a7[6] = 16;
    a7[9] = *(_DWORD *)(a6 + 20);
    a7[8] = *(_DWORD *)(a6 + 24);
    memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
    v41 = (__int64 *)((char *)a7 + (unsigned int)a7[5]);
    *v41 = v64;
    v42 = v61;
    v41[1] = v61;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v19 || (*(_DWORD *)(v19 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qiiii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, *v41, a4, *v41, *v41 + v42, v42, v32);
    }
    v43 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v43 - 72) = 14;
    v44 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v44 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v44 - 8) = Object;
    *(_BYTE *)(v44 - 69) = 0;
    *(_BYTE *)(v44 - 69) = 64;
    *(_BYTE *)(v44 - 69) = -64;
    *(_BYTE *)(v44 - 69) = -32;
    v56 = *(_QWORD *)(a2 + 24);
    v49 = 1;
    *(_QWORD *)(a2 + 24) = a7;
    *(_DWORD *)(v43 - 56) = a8;
    *(_DWORD *)(v43 - 64) = 56;
    *(_DWORD *)(v43 - 48) = 2987012;
    *(_QWORD *)(v43 - 40) = 0LL;
    v45 = NtfsCallStorageDriver(v19, *(_QWORD *)(*(_QWORD *)v60 + 224LL), a2, *(__int64 *)v60, (_QWORD *)a4, 0LL, v52);
    v68 = v45;
    if ( v45 < 0 )
      break;
    if ( v52[0] == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v46 = *(_DWORD *)(a2 + 48);
      v52[0] = v46;
    }
    else
    {
      KeClearEvent(Object);
      v46 = v52[0];
    }
    *(_QWORD *)(a2 + 24) = v56;
    v49 = 0;
    if ( v46 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v19 || (*(_DWORD *)(v19 + 16) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = v46;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x32u,
          (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
          a4,
          PostIrpRoutine);
      }
      v15 = a10;
      *(_DWORD *)(a10 + 4) = v52[0];
      goto LABEL_165;
    }
    if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
    {
      v15 = a10;
      *(_DWORD *)(a10 + 4) = -1073741823;
      goto LABEL_165;
    }
    v34 = (v61 >> *v58) + *(_QWORD *)&v52[1];
    *(_QWORD *)&v52[1] = v34;
    v59 = v34;
    v31 -= (unsigned int)v61;
    v53 = v31;
    v32 += (unsigned int)v61;
    v54 = v32;
    *(_QWORD *)(a10 + 8) = v32;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v19 || (*(_DWORD *)(v19 + 16) & 0x100000) == 0) )
  {
    LODWORD(PostIrpRoutine) = v45;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x31u,
      (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
      a4,
      PostIrpRoutine);
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_173:
  if ( v49 )
  {
    v15 = v56;
    *(_QWORD *)(a2 + 24) = v56;
  }
  if ( v51 )
    NtfsCleanupAttributeContext(v15, v65);
  if ( v50 )
    NtfsReleaseFcbEx(v19, *(_QWORD *)(a4 + 168), 0);
  if ( NtfsStatusDebugFlags
    && v68 != 294
    && v68
    && v68 - 298 > 1
    && v68 < 0xFFFFFFED
    && v68 != -1073741608
    && v68 != -1073741802
    && v68 + 2147483643 > 1
    && v68 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v68, 1215982LL);
  }
  return v68;
}
