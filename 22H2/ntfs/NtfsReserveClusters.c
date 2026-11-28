/*
 * XREFs of NtfsReserveClusters @ 0x1C000F668
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C00036A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DAFC (NtfsFlushStreamThroughCache.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000F2BC (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsDeallocateClusters @ 0x1C01145C4 (NtfsDeallocateClusters.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C000EA50 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00101A4 (NtfsAcquireResourceExclusive.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     GetPackedBitValue @ 0x1C00417D0 (GetPackedBitValue.c)
 *     SetPackedBitValue @ 0x1C0041D20 (SetPackedBitValue.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C010A5B8 (NtfsIsNoSpaceForReserve.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // al
  char v13; // bl
  char v14; // bl
  char v15; // bl
  unsigned int v16; // r9d
  int v17; // edx
  char *PoolWithTag; // r15
  unsigned int v19; // ecx
  unsigned int *v20; // rax
  _DWORD *v21; // rax
  unsigned int v22; // esi
  __int64 v23; // r8
  unsigned __int64 v24; // rsi
  __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned int v27; // r10d
  unsigned int v28; // esi
  unsigned int v29; // esi
  PVOID v30; // r14
  __int64 v31; // rcx
  unsigned int v32; // esi
  __int64 v33; // rax
  ULONG v34; // r8d
  char *v35; // r8
  char *v36; // rax
  char *v37; // rcx
  unsigned int v38; // edx
  char *v39; // rax
  char *v40; // rdx
  char **v41; // rax
  __int64 v42; // rcx
  __int64 *v43; // rax
  __int64 **v44; // rcx
  unsigned int v45; // esi
  PVOID v46; // rdi
  unsigned int v47; // esi
  ULONG *v48; // rax
  unsigned int v49; // edi
  ULONG v50; // r8d
  unsigned int v51; // edi
  _QWORD *v52; // rax
  __int64 v53; // rcx
  struct _ERESOURCE *v54; // rcx
  __int64 v56; // [rsp+38h] [rbp-A0h]
  __int64 v57; // [rsp+40h] [rbp-98h]
  unsigned int v58; // [rsp+48h] [rbp-90h]
  unsigned int *P; // [rsp+58h] [rbp-80h]
  PVOID Pb; // [rsp+58h] [rbp-80h]
  ULONG *Pa; // [rsp+58h] [rbp-80h]
  char v62; // [rsp+60h] [rbp-78h]
  LONGLONG v63; // [rsp+68h] [rbp-70h] BYREF
  __int64 v64; // [rsp+70h] [rbp-68h]
  __int64 v65; // [rsp+78h] [rbp-60h]
  unsigned int v66; // [rsp+80h] [rbp-58h]
  __int64 v67; // [rsp+88h] [rbp-50h]
  __int64 v68; // [rsp+90h] [rbp-48h]
  char *v69; // [rsp+98h] [rbp-40h]

  v8 = *(_QWORD *)(a2 + 176);
  v68 = v8;
  v65 = v8;
  v63 = 0LL;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v9 = *(_DWORD *)(v8 + 488) + (unsigned int)*(unsigned __int8 *)(a2 + 446);
  v62 = v9;
  v56 = (a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v57 = a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446) + 13);
  v10 = a4;
  v67 = ((a4 + a3 - 1) >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v64 = (a4 + a3 - 1) >> ((unsigned __int8)v9 + 13);
  v11 = *(unsigned __int16 *)(a2 + 444);
  LOWORD(v11) = (unsigned __int8)*(_WORD *)(a2 + 444);
  if ( !(unsigned __int8)*(_WORD *)(a2 + 444) || (v12 = 16, (*(_DWORD *)(v8 + 24) & 0x8000000) == 0) )
    v12 = 0;
  if ( !a5 && !(unsigned __int8)*(_WORD *)(a2 + 444) || (v13 = 0, (v12 & 0xF0) != 0) )
    v13 = 32;
  v14 = v12 | v13;
  if ( (v14 & 0x20) != 0 )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    v14 |= 1u;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 480) + a3) >> *(_BYTE *)(v8 + 488),
      (a3 + *(unsigned int *)(v8 + 480) + v10) >> *(_BYTE *)(v8 + 488),
      0LL);
  }
  if ( a1 )
    NtfsPurgeFileRecordCache(a1);
  LOBYTE(v9) = 1;
  NtfsAcquireResourceExclusive(v11, *(_QWORD *)(v8 + 72), v9);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v15 = v14 | 6;
  v16 = v57;
  v17 = v64;
  while ( 1 )
  {
    PoolWithTag = 0LL;
    v19 = v67;
    if ( v16 != v17 )
      v19 = 0x1FFF;
    v58 = v19;
    v20 = *(unsigned int **)(a2 + 584);
    P = v20;
    if ( !v20 )
    {
      if ( v17 || v19 >= 0x1F00 || (v15 & 0x10) != 0 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_OWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
        *(_QWORD *)PoolWithTag = PoolWithTag;
        v16 = v57;
        *((_DWORD *)PoolWithTag + 10) = v57;
      }
      else
      {
        v28 = ((((v19 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v28, 0x6146744Eu);
        memset(PoolWithTag, 0, v28);
        RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, (PULONG)PoolWithTag + 8, 8 * v28 - 256);
        v16 = v57;
      }
      *(_QWORD *)(a2 + 584) = PoolWithTag;
      goto LABEL_22;
    }
    if ( !*(_QWORD *)v20 )
    {
      if ( v16 || v19 >= 0x1F00 || (v15 & 0x10) != 0 )
      {
        v30 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        *(_OWORD *)v30 = 0LL;
        *((_OWORD *)v30 + 1) = 0LL;
        *((_OWORD *)v30 + 2) = 0LL;
        *((_QWORD *)v30 + 1) = v30;
        *(_QWORD *)v30 = v30;
        *((_WORD *)v30 + 22) = *(_WORD *)(*(_QWORD *)(a2 + 584) + 8LL);
        v31 = *(_QWORD *)(a2 + 584);
        v32 = *(_DWORD *)(v31 + 16) >> 3;
        memmove((void *)v31, *(const void **)(v31 + 24), v32);
        v33 = *(_QWORD *)(a2 + 584);
        *(_OWORD *)(v32 + v33) = 0LL;
        *(_OWORD *)(v32 + v33 + 16) = 0LL;
        v34 = 8 * v32 + 256;
        if ( v34 > 0x2000 )
          v34 = 0x2000;
        RtlInitializeBitMap((PRTL_BITMAP)v30 + 1, *(PULONG *)(a2 + 584), v34);
        *(_QWORD *)(a2 + 584) = v30;
        v8 = v68;
      }
      else
      {
        if ( v19 < v20[4] )
        {
          PoolWithTag = *(char **)(a2 + 584);
          goto LABEL_22;
        }
        v29 = ((((v19 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v29, 0x6146744Eu);
        memset(PoolWithTag, 0, v29);
        RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, (PULONG)PoolWithTag + 8, 8 * v29 - 256);
        *((_WORD *)PoolWithTag + 4) = *((_WORD *)P + 4);
        memmove(*((void **)PoolWithTag + 3), *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
        *(_QWORD *)(a2 + 584) = PoolWithTag;
        ExFreePoolWithTag(P, 0);
      }
      v16 = v57;
    }
LABEL_22:
    if ( !PoolWithTag )
    {
      v35 = *(char **)(a2 + 584);
      v36 = v35;
      v37 = 0LL;
      v69 = 0LL;
      while ( 1 )
      {
        v38 = *((_DWORD *)v36 + 10);
        if ( v38 == v16 )
          break;
        if ( !*((_WORD *)v36 + 22) )
          v37 = v36;
        v69 = v37;
        if ( v38 <= v16 || !v37 )
        {
          v36 = *(char **)v36;
          if ( v36 != v35 )
            continue;
        }
        goto LABEL_68;
      }
      PoolWithTag = v36;
LABEL_68:
      if ( !PoolWithTag )
      {
        if ( v37 )
        {
          PoolWithTag = v37;
          if ( v35 == v37 )
          {
            v39 = *(char **)v37;
            if ( *(char **)v37 == v37 )
              v39 = 0LL;
            *(_QWORD *)(a2 + 584) = v39;
          }
          v40 = *(char **)v37;
          v41 = (char **)*((_QWORD *)v37 + 1);
          if ( *(char **)(*(_QWORD *)v37 + 8LL) != v37 || *v41 != v37 )
LABEL_92:
            __fastfail(3u);
          *v41 = v40;
          *((_QWORD *)v40 + 1) = v41;
        }
        else
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
          *(_OWORD *)PoolWithTag = 0LL;
          *((_OWORD *)PoolWithTag + 1) = 0LL;
          *((_OWORD *)PoolWithTag + 2) = 0LL;
          v16 = v57;
        }
        *((_DWORD *)PoolWithTag + 10) = v16;
        v42 = *(_QWORD *)(a2 + 584);
        if ( v42 )
        {
          v43 = *(__int64 **)(a2 + 584);
          if ( v16 > *(_DWORD *)(v42 + 40) )
          {
            do
              v43 = (__int64 *)*v43;
            while ( v43 != (__int64 *)v42 && v16 > *((_DWORD *)v43 + 10) );
          }
          else
          {
            *(_QWORD *)(a2 + 584) = PoolWithTag;
          }
          v44 = (__int64 **)v43[1];
          if ( *v44 != v43 )
            goto LABEL_92;
          *(_QWORD *)PoolWithTag = v43;
          *((_QWORD *)PoolWithTag + 1) = v44;
          *v44 = (__int64 *)PoolWithTag;
          v43[1] = (__int64)PoolWithTag;
        }
        else
        {
          *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
          *(_QWORD *)PoolWithTag = PoolWithTag;
          *(_QWORD *)(a2 + 584) = PoolWithTag;
        }
      }
    }
    v21 = PoolWithTag + 16;
    v22 = v58;
    if ( *((_DWORD *)PoolWithTag + 4) <= v58 )
    {
      v45 = (v58 + 8) >> 3;
      if ( *((_QWORD *)PoolWithTag + 4) )
      {
        v46 = ExAllocatePoolWithTag(
                (POOL_TYPE)(PoolType | 0x10),
                *(unsigned __int8 *)(a2 + 446) * (((v45 + 31) & 0xFFFFFFF0) - 16) + 8,
                0x6146744Eu);
        memmove(
          v46,
          *((const void **)PoolWithTag + 4),
          ((*((_DWORD *)PoolWithTag + 4) * (unsigned int)*(unsigned __int8 *)(a2 + 446) + 7) >> 3) + 8);
        ExFreePoolWithTag(*((PVOID *)PoolWithTag + 4), 0);
        *((_QWORD *)PoolWithTag + 4) = v46;
      }
      v47 = ((v45 + 31) & 0xFFFFFFF0) - 16;
      v48 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v47, 0x6146744Eu);
      Pa = v48;
      v49 = *((_DWORD *)PoolWithTag + 4) >> 3;
      if ( v49 )
      {
        memmove(v48, *((const void **)PoolWithTag + 3), v49);
        ExFreePoolWithTag(*((PVOID *)PoolWithTag + 3), 0);
      }
      memset((char *)Pa + v49, 0, v47 - v49);
      v50 = 8 * v47;
      if ( 8 * v47 > 0x2000 )
        v50 = 0x2000;
      RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, Pa, v50);
      v21 = PoolWithTag + 16;
      v22 = v58;
    }
    if ( (v15 & 0x10) != 0 && !*((_QWORD *)PoolWithTag + 4) )
    {
      v51 = *(unsigned __int8 *)(a2 + 446) * (((((unsigned int)(*v21 + 7) >> 3) + 31) & 0xFFFFFFF0) - 16);
      v52 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v51 + 8, 0x6146744Eu);
      *((_QWORD *)PoolWithTag + 4) = v52;
      *v52 = (unsigned __int64)*((unsigned __int16 *)PoolWithTag + 22) << *(_BYTE *)(a2 + 446);
      memset((void *)(*((_QWORD *)PoolWithTag + 4) + 8LL), 0, v51);
    }
    v23 = v56;
    while ( (unsigned int)v23 <= v22 )
    {
      v24 = (unsigned int)v23;
      v15 ^= (v15 ^ (_bittest64(*((const signed __int64 **)PoolWithTag + 3), (unsigned int)v23) << 6)) & 0x40;
      if ( (v15 & 0x50) != 0x40 )
      {
        if ( (v15 & 0x20) != 0 )
        {
          v15 = v15 & 0x7F | (NtfsIsCompressionUnitFullyAllocated(
                                a1,
                                a2,
                                (__int64)(((unsigned __int64)(unsigned int)v23 << v62)
                                        + ((unsigned __int64)(unsigned int)v57 << (v62 + 13))) >> *(_BYTE *)(v8 + 488),
                                1,
                                &v63) << 7);
          v23 = v56;
        }
        if ( a5 || *(_BYTE *)(a2 + 444) || v15 >= 0 )
        {
          v25 = 1LL << *(_BYTE *)(a2 + 446);
          if ( (v15 & 0x10) != 0 )
          {
            v25 -= v63;
            if ( (v15 & 0x40) != 0 )
            {
              Pb = (PVOID)(1LL << *(_BYTE *)(a2 + 446));
              v25 += (unsigned int)GetPackedBitValue(
                                     *((_QWORD *)PoolWithTag + 4) + 8LL,
                                     *(unsigned __int8 *)(a2 + 446),
                                     v23)
                   - (_QWORD)Pb;
            }
          }
          if ( v25 )
          {
            if ( v25 > 0 )
            {
              v26 = *(_QWORD *)(v8 + 5416);
              if ( v26 != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v8 + 296) - v26 > *(_QWORD *)(v8 + 304) )
                goto LABEL_118;
              if ( (unsigned __int8)NtfsIsNoSpaceForReserve(a1) && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                goto LABEL_118;
            }
            if ( (v15 & 0x10) != 0 && v15 < 0 )
            {
              v27 = v56;
              if ( (v15 & 0x40) != 0 )
              {
                *(_DWORD *)(*((_QWORD *)PoolWithTag + 3) + 4 * (v24 >> 5)) &= ~(1 << (v56 & 0x1F));
                if ( *(_QWORD *)PoolWithTag )
                  --*((_WORD *)PoolWithTag + 22);
                else
                  --*((_WORD *)PoolWithTag + 4);
              }
            }
            else
            {
              v27 = v56;
              if ( (v15 & 0x40) == 0 )
              {
                *(_DWORD *)(*((_QWORD *)PoolWithTag + 3) + 4 * (v24 >> 5)) |= 1 << (v56 & 0x1F);
                if ( *(_QWORD *)PoolWithTag )
                  ++*((_WORD *)PoolWithTag + 22);
                else
                  ++*((_WORD *)PoolWithTag + 4);
              }
            }
            if ( (v15 & 0x10) != 0 )
            {
              **((_QWORD **)PoolWithTag + 4) += v25;
              if ( v15 >= 0 )
                SetPackedBitValue(
                  *((_QWORD *)PoolWithTag + 4) + 8LL,
                  *(unsigned __int8 *)(a2 + 446),
                  v27,
                  (unsigned int)v63);
            }
            *(_QWORD *)(a2 + 544) += v25 << *(_BYTE *)(v8 + 488);
            if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
              *(_QWORD *)(v8 + 328) += v25;
          }
          LODWORD(v23) = v56;
        }
      }
      v23 = (unsigned int)(v23 + 1);
      v56 = v23;
      v22 = v58;
    }
    v17 = v64;
    if ( (_DWORD)v57 == (_DWORD)v64 )
      break;
    v16 = v57 + 1;
    LODWORD(v57) = v16;
    v66 = v16;
    v56 = 0LL;
  }
  v15 |= 8u;
LABEL_118:
  if ( (v15 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  if ( (v15 & 2) != 0 )
  {
    v53 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v53 == 1794 )
      v54 = (struct _ERESOURCE *)(*(_QWORD *)(v53 + 104) + 64LL);
    else
      v54 = *(struct _ERESOURCE **)(v53 + 8);
    ExReleaseResourceLite(v54);
  }
  if ( (v15 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return (v15 & 8) != 0;
}
