/*
 * XREFs of NtfsFreeReservedClusters @ 0x1C0022A18
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C0116404 (NtfsAllocateClustersPriv.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0022D38 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     GetPackedBitValue @ 0x1C0042E44 (GetPackedBitValue.c)
 */

void __fastcall NtfsFreeReservedClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // r15
  char v6; // bl
  __int64 v7; // r12
  __int64 v8; // rbp
  __int64 *v10; // rsi
  __int64 v11; // r13
  int v12; // r9d
  char v13; // r10
  __int64 v14; // r15
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 *v17; // rax
  _WORD *v18; // r12
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // edx
  char v22; // al
  unsigned __int64 v23; // rax
  __int64 v24; // rbp
  struct _FAST_MUTEX *v25; // rcx
  struct _ERESOURCE *v26; // rcx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  int v29; // [rsp+30h] [rbp-68h]
  char v30; // [rsp+34h] [rbp-64h]
  unsigned int v31; // [rsp+38h] [rbp-60h]
  __int64 v32; // [rsp+40h] [rbp-58h]
  int v33; // [rsp+48h] [rbp-50h]
  int v34; // [rsp+50h] [rbp-48h]
  int v35; // [rsp+A0h] [rbp+8h]

  v35 = a1;
  v5 = *(_QWORD *)(a2 + 176);
  v6 = 0;
  v7 = a4;
  v8 = a3;
  v32 = v5;
  if ( *(_WORD *)a2 != 1797 || !*(_QWORD *)(a2 + 584) || !*(_QWORD *)(a2 + 544) )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireResourceShared(a1, a2, a3);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 720));
  if ( *(_WORD *)a2 != 1797 || (v10 = *(__int64 **)(a2 + 584)) == 0LL || !*(_QWORD *)(a2 + 544) )
  {
    v25 = (struct _FAST_MUTEX *)(v5 + 720);
    goto LABEL_36;
  }
  LODWORD(v11) = -1;
  v12 = *(_DWORD *)(v5 + 488) + *(unsigned __int8 *)(a2 + 446);
  v29 = v12;
  v33 = -1;
  v13 = v12 + 13;
  v14 = (v8 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v30 = v12 + 13;
  v15 = v8 >> ((unsigned __int8)v12 + 13);
  LODWORD(v16) = -1;
  v34 = -1;
  if ( (_DWORD)v7 )
  {
    v16 = ((v7 + v8 - 1) >> v12) & 0x1FFF;
    v11 = (v7 + v8 - 1) >> v13;
    v33 = v11;
    v34 = v16;
  }
  v17 = *(__int64 **)(a2 + 584);
  if ( *v10 )
  {
    while ( 1 )
    {
      v27 = *((_DWORD *)v17 + 10);
      if ( v27 >= (unsigned int)v15 )
        break;
      v17 = (__int64 *)*v17;
      if ( v17 == v10 )
        goto LABEL_35;
    }
    if ( v27 > (unsigned int)v11 )
      goto LABEL_35;
    v18 = (_WORD *)v17 + 22;
    v10 = v17;
    if ( v27 != (_DWORD)v15 )
    {
      LODWORD(v14) = 0;
      LODWORD(v15) = *((_DWORD *)v17 + 10);
    }
  }
  else
  {
    v18 = v10 + 1;
    if ( (_DWORD)v15 )
    {
      v10 = 0LL;
      v18 = 0LL;
    }
  }
  if ( v10 )
  {
    while ( 1 )
    {
      v19 = *((_DWORD *)v10 + 4);
      v20 = v16;
      if ( (_DWORD)v15 != (_DWORD)v11 )
        v20 = 0x1FFF;
      v21 = v19 - 1;
      if ( v20 < v19 )
        v21 = v20;
      v31 = v21;
      if ( *v18 )
      {
        if ( !*v10 || (v22 = 1, !v10[4]) )
          v22 = 0;
        v6 = v22 | v6 & 0xFE;
        if ( (unsigned int)v14 <= v21 )
        {
          while ( 1 )
          {
            v6 ^= (v6 ^ (2 * _bittest64((const signed __int64 *)v10[3], (unsigned int)v14))) & 2;
            if ( (v6 & 2) != 0 )
            {
              v23 = (unsigned __int64)(unsigned int)v14 << v12;
              LOBYTE(v12) = 1;
              v6 ^= (v6 ^ (4
                         * NtfsIsCompressionUnitFullyAllocated(
                             v35,
                             a2,
                             (__int64)(v23 + ((unsigned __int64)(unsigned int)v15 << v13)) >> *(_BYTE *)(v32 + 488),
                             v12,
                             0LL))) & 4;
              if ( a5 || (v6 & 4) != 0 || *(_BYTE *)(a2 + 444) )
              {
                v24 = 1LL << *(_BYTE *)(a2 + 446);
                if ( (v6 & 1) != 0 )
                  v24 -= (unsigned int)GetPackedBitValue(v10[4] + 8, *(unsigned __int8 *)(a2 + 446), (unsigned int)v14);
                *(_DWORD *)(v10[3] + 4 * ((unsigned __int64)(unsigned int)v14 >> 5)) &= ~(1 << (v14 & 0x1F));
                --*v18;
                if ( (v6 & 1) != 0 )
                  *(_QWORD *)v10[4] -= v24;
                *(_QWORD *)(a2 + 544) -= v24 << *(_BYTE *)(v32 + 488);
                if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                  *(_QWORD *)(v32 + 328) -= v24;
                if ( !*v18 )
                {
LABEL_33:
                  LODWORD(v11) = v33;
                  v12 = v29;
                  v13 = v30;
                  break;
                }
              }
              v13 = v30;
              v12 = v29;
            }
            LODWORD(v14) = v14 + 1;
            if ( (unsigned int)v14 > v31 )
              goto LABEL_33;
          }
        }
      }
      v10 = (__int64 *)*v10;
      if ( !v10 )
        break;
      if ( (_DWORD)v15 == (_DWORD)v11 )
        break;
      v28 = *((_DWORD *)v10 + 10);
      if ( v28 > (unsigned int)v11 || v28 <= (unsigned int)v15 )
        break;
      LODWORD(v16) = v34;
      v18 = (_WORD *)v10 + 22;
      LODWORD(v15) = *((_DWORD *)v10 + 10);
      LODWORD(v14) = 0;
    }
  }
LABEL_35:
  v25 = (struct _FAST_MUTEX *)(v32 + 720);
LABEL_36:
  KeReleaseGuardedMutex(v25);
  if ( *(_WORD *)a2 == 1794 )
    v26 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v26 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v26);
}
