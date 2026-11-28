/*
 * XREFs of NtfsReserveClusters @ 0x1C000AE7C
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00240D8 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsDeallocateClusters @ 0x1C0113CEC (NtfsDeallocateClusters.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0022D38 (NtfsIsCompressionUnitFullyAllocated.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     GetPackedBitValue @ 0x1C0042E44 (GetPackedBitValue.c)
 *     SetPackedBitValue @ 0x1C0043394 (SetPackedBitValue.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C016010C (NtfsIsNoSpaceForReserve.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  char v11; // al
  char v12; // bl
  char v13; // bl
  char v14; // bl
  unsigned int v15; // r9d
  int v16; // edx
  char *PoolWithTag; // r15
  unsigned int v18; // ecx
  unsigned int *v19; // rax
  _DWORD *v20; // rax
  unsigned int v21; // esi
  __int64 v22; // r8
  unsigned __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // rcx
  unsigned int v26; // r10d
  unsigned int v27; // esi
  unsigned int v28; // esi
  PVOID v29; // r14
  __int64 v30; // rcx
  unsigned int v31; // esi
  __int64 v32; // rax
  ULONG v33; // r8d
  char *v34; // r8
  char *v35; // rax
  char *v36; // rcx
  unsigned int v37; // edx
  char *v38; // rax
  char *v39; // rdx
  char **v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // rax
  __int64 **v43; // rcx
  unsigned int v44; // esi
  PVOID v45; // rdi
  unsigned int v46; // esi
  ULONG *v47; // rax
  unsigned int v48; // edi
  ULONG v49; // r8d
  unsigned int v50; // edi
  _QWORD *v51; // rax
  __int64 v52; // rcx
  struct _ERESOURCE *v53; // rcx
  __int64 v55; // [rsp+38h] [rbp-A0h]
  __int64 v56; // [rsp+40h] [rbp-98h]
  unsigned int v57; // [rsp+48h] [rbp-90h]
  unsigned int *P; // [rsp+58h] [rbp-80h]
  PVOID Pb; // [rsp+58h] [rbp-80h]
  ULONG *Pa; // [rsp+58h] [rbp-80h]
  int v61; // [rsp+60h] [rbp-78h]
  __int64 v62; // [rsp+68h] [rbp-70h] BYREF
  __int64 v63; // [rsp+70h] [rbp-68h]
  __int64 v64; // [rsp+78h] [rbp-60h]
  unsigned int v65; // [rsp+80h] [rbp-58h]
  __int64 v66; // [rsp+88h] [rbp-50h]
  __int64 v67; // [rsp+90h] [rbp-48h]
  char *v68; // [rsp+98h] [rbp-40h]

  v8 = *(_QWORD *)(a2 + 176);
  v67 = v8;
  v64 = v8;
  v62 = 0LL;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v61 = *(_DWORD *)(v8 + 488) + *(unsigned __int8 *)(a2 + 446);
  v55 = (a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v56 = a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446) + 13);
  v9 = a4;
  v66 = ((a4 + a3 - 1) >> v61) & 0x1FFF;
  v63 = (a4 + a3 - 1) >> ((unsigned __int8)v61 + 13);
  v10 = *(unsigned __int16 *)(a2 + 444);
  LOWORD(v10) = (unsigned __int8)*(_WORD *)(a2 + 444);
  if ( !(unsigned __int8)*(_WORD *)(a2 + 444) || (v11 = 16, (*(_DWORD *)(v8 + 24) & 0x8000000) == 0) )
    v11 = 0;
  if ( !a5 && !(unsigned __int8)*(_WORD *)(a2 + 444) || (v12 = 0, (v11 & 0xF0) != 0) )
    v12 = 32;
  v13 = v11 | v12;
  if ( (v13 & 0x20) != 0 )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    v13 |= 1u;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 480) + a3) >> *(_BYTE *)(v8 + 488),
      (a3 + *(unsigned int *)(v8 + 480) + v9) >> *(_BYTE *)(v8 + 488),
      0LL);
  }
  if ( a1 )
    NtfsPurgeFileRecordCache(a1);
  NtfsAcquireResourceExclusive(v10, *(_QWORD *)(v8 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v14 = v13 | 6;
  v15 = v56;
  v16 = v63;
  while ( 1 )
  {
    PoolWithTag = 0LL;
    v18 = v66;
    if ( v15 != v16 )
      v18 = 0x1FFF;
    v57 = v18;
    v19 = *(unsigned int **)(a2 + 584);
    P = v19;
    if ( !v19 )
    {
      if ( v16 || v18 >= 0x1F00 || (v14 & 0x10) != 0 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_OWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
        *(_QWORD *)PoolWithTag = PoolWithTag;
        v15 = v56;
        *((_DWORD *)PoolWithTag + 10) = v56;
      }
      else
      {
        v27 = ((((v18 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27, 0x6146744Eu);
        memset(PoolWithTag, 0, v27);
        RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, (PULONG)PoolWithTag + 8, 8 * v27 - 256);
        v15 = v56;
      }
      *(_QWORD *)(a2 + 584) = PoolWithTag;
      goto LABEL_22;
    }
    if ( !*(_QWORD *)v19 )
    {
      if ( v15 || v18 >= 0x1F00 || (v14 & 0x10) != 0 )
      {
        v29 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        *(_OWORD *)v29 = 0LL;
        *((_OWORD *)v29 + 1) = 0LL;
        *((_OWORD *)v29 + 2) = 0LL;
        *((_QWORD *)v29 + 1) = v29;
        *(_QWORD *)v29 = v29;
        *((_WORD *)v29 + 22) = *(_WORD *)(*(_QWORD *)(a2 + 584) + 8LL);
        v30 = *(_QWORD *)(a2 + 584);
        v31 = *(_DWORD *)(v30 + 16) >> 3;
        memmove((void *)v30, *(const void **)(v30 + 24), v31);
        v32 = *(_QWORD *)(a2 + 584);
        *(_OWORD *)(v31 + v32) = 0LL;
        *(_OWORD *)(v31 + v32 + 16) = 0LL;
        v33 = 8 * v31 + 256;
        if ( v33 > 0x2000 )
          v33 = 0x2000;
        RtlInitializeBitMap((PRTL_BITMAP)v29 + 1, *(PULONG *)(a2 + 584), v33);
        *(_QWORD *)(a2 + 584) = v29;
        v8 = v67;
      }
      else
      {
        if ( v18 < v19[4] )
        {
          PoolWithTag = *(char **)(a2 + 584);
          goto LABEL_22;
        }
        v28 = ((((v18 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v28, 0x6146744Eu);
        memset(PoolWithTag, 0, v28);
        RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, (PULONG)PoolWithTag + 8, 8 * v28 - 256);
        *((_WORD *)PoolWithTag + 4) = *((_WORD *)P + 4);
        memmove(*((void **)PoolWithTag + 3), *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
        *(_QWORD *)(a2 + 584) = PoolWithTag;
        ExFreePoolWithTag(P, 0);
      }
      v15 = v56;
    }
LABEL_22:
    if ( !PoolWithTag )
    {
      v34 = *(char **)(a2 + 584);
      v35 = v34;
      v36 = 0LL;
      v68 = 0LL;
      while ( 1 )
      {
        v37 = *((_DWORD *)v35 + 10);
        if ( v37 == v15 )
          break;
        if ( !*((_WORD *)v35 + 22) )
          v36 = v35;
        v68 = v36;
        if ( v37 <= v15 || !v36 )
        {
          v35 = *(char **)v35;
          if ( v35 != v34 )
            continue;
        }
        goto LABEL_68;
      }
      PoolWithTag = v35;
LABEL_68:
      if ( !PoolWithTag )
      {
        if ( v36 )
        {
          PoolWithTag = v36;
          if ( v34 == v36 )
          {
            v38 = *(char **)v36;
            if ( *(char **)v36 == v36 )
              v38 = 0LL;
            *(_QWORD *)(a2 + 584) = v38;
          }
          v39 = *(char **)v36;
          v40 = (char **)*((_QWORD *)v36 + 1);
          if ( *(char **)(*(_QWORD *)v36 + 8LL) != v36 || *v40 != v36 )
LABEL_92:
            __fastfail(3u);
          *v40 = v39;
          *((_QWORD *)v39 + 1) = v40;
        }
        else
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
          *(_OWORD *)PoolWithTag = 0LL;
          *((_OWORD *)PoolWithTag + 1) = 0LL;
          *((_OWORD *)PoolWithTag + 2) = 0LL;
          v15 = v56;
        }
        *((_DWORD *)PoolWithTag + 10) = v15;
        v41 = *(_QWORD *)(a2 + 584);
        if ( v41 )
        {
          v42 = *(__int64 **)(a2 + 584);
          if ( v15 > *(_DWORD *)(v41 + 40) )
          {
            do
              v42 = (__int64 *)*v42;
            while ( v42 != (__int64 *)v41 && v15 > *((_DWORD *)v42 + 10) );
          }
          else
          {
            *(_QWORD *)(a2 + 584) = PoolWithTag;
          }
          v43 = (__int64 **)v42[1];
          if ( *v43 != v42 )
            goto LABEL_92;
          *(_QWORD *)PoolWithTag = v42;
          *((_QWORD *)PoolWithTag + 1) = v43;
          *v43 = (__int64 *)PoolWithTag;
          v42[1] = (__int64)PoolWithTag;
        }
        else
        {
          *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
          *(_QWORD *)PoolWithTag = PoolWithTag;
          *(_QWORD *)(a2 + 584) = PoolWithTag;
        }
      }
    }
    v20 = PoolWithTag + 16;
    v21 = v57;
    if ( *((_DWORD *)PoolWithTag + 4) <= v57 )
    {
      v44 = (v57 + 8) >> 3;
      if ( *((_QWORD *)PoolWithTag + 4) )
      {
        v45 = ExAllocatePoolWithTag(
                (POOL_TYPE)(PoolType | 0x10),
                *(unsigned __int8 *)(a2 + 446) * (((v44 + 31) & 0xFFFFFFF0) - 16) + 8,
                0x6146744Eu);
        memmove(
          v45,
          *((const void **)PoolWithTag + 4),
          ((*((_DWORD *)PoolWithTag + 4) * (unsigned int)*(unsigned __int8 *)(a2 + 446) + 7) >> 3) + 8);
        ExFreePoolWithTag(*((PVOID *)PoolWithTag + 4), 0);
        *((_QWORD *)PoolWithTag + 4) = v45;
      }
      v46 = ((v44 + 31) & 0xFFFFFFF0) - 16;
      v47 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v46, 0x6146744Eu);
      Pa = v47;
      v48 = *((_DWORD *)PoolWithTag + 4) >> 3;
      if ( v48 )
      {
        memmove(v47, *((const void **)PoolWithTag + 3), v48);
        ExFreePoolWithTag(*((PVOID *)PoolWithTag + 3), 0);
      }
      memset((char *)Pa + v48, 0, v46 - v48);
      v49 = 8 * v46;
      if ( 8 * v46 > 0x2000 )
        v49 = 0x2000;
      RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, Pa, v49);
      v20 = PoolWithTag + 16;
      v21 = v57;
    }
    if ( (v14 & 0x10) != 0 && !*((_QWORD *)PoolWithTag + 4) )
    {
      v50 = *(unsigned __int8 *)(a2 + 446) * (((((unsigned int)(*v20 + 7) >> 3) + 31) & 0xFFFFFFF0) - 16);
      v51 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v50 + 8, 0x6146744Eu);
      *((_QWORD *)PoolWithTag + 4) = v51;
      *v51 = (unsigned __int64)*((unsigned __int16 *)PoolWithTag + 22) << *(_BYTE *)(a2 + 446);
      memset((void *)(*((_QWORD *)PoolWithTag + 4) + 8LL), 0, v50);
    }
    v22 = v55;
    while ( (unsigned int)v22 <= v21 )
    {
      v23 = (unsigned int)v22;
      v14 ^= (v14 ^ (_bittest64(*((const signed __int64 **)PoolWithTag + 3), (unsigned int)v22) << 6)) & 0x40;
      if ( (v14 & 0x50) != 0x40 )
      {
        if ( (v14 & 0x20) != 0 )
        {
          LOBYTE(v15) = 1;
          v14 = v14 & 0x7F | ((unsigned __int8)NtfsIsCompressionUnitFullyAllocated(
                                                 a1,
                                                 a2,
                                                 (__int64)(((unsigned __int64)(unsigned int)v22 << v61)
                                                         + ((unsigned __int64)(unsigned int)v56 << ((unsigned __int8)v61
                                                                                                  + 13))) >> *(_BYTE *)(v8 + 488),
                                                 v15,
                                                 (__int64)&v62) << 7);
          v22 = v55;
        }
        if ( a5 || *(_BYTE *)(a2 + 444) || v14 >= 0 )
        {
          v15 = *(unsigned __int8 *)(a2 + 446);
          v24 = 1LL << *(_BYTE *)(a2 + 446);
          if ( (v14 & 0x10) != 0 )
          {
            v24 -= v62;
            if ( (v14 & 0x40) != 0 )
            {
              Pb = (PVOID)(1LL << *(_BYTE *)(a2 + 446));
              v24 += (unsigned int)GetPackedBitValue(
                                     *((_QWORD *)PoolWithTag + 4) + 8LL,
                                     *(unsigned __int8 *)(a2 + 446),
                                     v22)
                   - (_QWORD)Pb;
            }
          }
          if ( v24 )
          {
            if ( v24 > 0 )
            {
              v25 = *(_QWORD *)(v8 + 5416);
              if ( v25 != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v8 + 296) - v25 > *(_QWORD *)(v8 + 304) )
                goto LABEL_118;
              if ( (unsigned __int8)NtfsIsNoSpaceForReserve(a1) && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                goto LABEL_118;
            }
            if ( (v14 & 0x10) != 0 && v14 < 0 )
            {
              v26 = v55;
              if ( (v14 & 0x40) != 0 )
              {
                *(_DWORD *)(*((_QWORD *)PoolWithTag + 3) + 4 * (v23 >> 5)) &= ~(1 << (v55 & 0x1F));
                if ( *(_QWORD *)PoolWithTag )
                  --*((_WORD *)PoolWithTag + 22);
                else
                  --*((_WORD *)PoolWithTag + 4);
              }
            }
            else
            {
              v26 = v55;
              if ( (v14 & 0x40) == 0 )
              {
                *(_DWORD *)(*((_QWORD *)PoolWithTag + 3) + 4 * (v23 >> 5)) |= 1 << (v55 & 0x1F);
                if ( *(_QWORD *)PoolWithTag )
                  ++*((_WORD *)PoolWithTag + 22);
                else
                  ++*((_WORD *)PoolWithTag + 4);
              }
            }
            if ( (v14 & 0x10) != 0 )
            {
              **((_QWORD **)PoolWithTag + 4) += v24;
              if ( v14 >= 0 )
                SetPackedBitValue(
                  *((_QWORD *)PoolWithTag + 4) + 8LL,
                  *(unsigned __int8 *)(a2 + 446),
                  v26,
                  (unsigned int)v62);
            }
            *(_QWORD *)(a2 + 544) += v24 << *(_BYTE *)(v8 + 488);
            if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
              *(_QWORD *)(v8 + 328) += v24;
          }
          LODWORD(v22) = v55;
        }
      }
      v22 = (unsigned int)(v22 + 1);
      v55 = v22;
      v21 = v57;
    }
    v16 = v63;
    if ( (_DWORD)v56 == (_DWORD)v63 )
      break;
    v15 = v56 + 1;
    LODWORD(v56) = v15;
    v65 = v15;
    v55 = 0LL;
  }
  v14 |= 8u;
LABEL_118:
  if ( (v14 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  if ( (v14 & 2) != 0 )
  {
    v52 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v52 == 1794 )
      v53 = (struct _ERESOURCE *)(*(_QWORD *)(v52 + 104) + 64LL);
    else
      v53 = *(struct _ERESOURCE **)(v52 + 8);
    ExReleaseResourceLite(v53);
  }
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0LL);
  return (v14 & 8) != 0;
}
