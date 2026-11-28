/*
 * XREFs of RssRunLoadDistribution @ 0x1C0256130
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C0092450 (RssControlRunLoadDistribution.c)
 * Callees:
 *     RssNormalizeActivityLevels @ 0x1C0092470 (RssNormalizeActivityLevels.c)
 *     RssQueryAndResetActivityLevels @ 0x1C00924D8 (RssQueryAndResetActivityLevels.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0qhqq_EtwWriteTransfer @ 0x1C01AFC6C (McTemplateK0qhqq_EtwWriteTransfer.c)
 *     RssMaximumInitialProcessors @ 0x1C01B0130 (RssMaximumInitialProcessors.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C02568C0 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C0257AB8 (RssReclaimQueue.c)
 *     RssTransferProcessor @ 0x1C0258A20 (RssTransferProcessor.c)
 */

void __fastcall RssRunLoadDistribution(unsigned __int16 *a1, char a2)
{
  __int64 v2; // r12
  __int64 v3; // rax
  __int64 v6; // rcx
  bool v7; // r15
  __int64 v8; // r13
  char *v9; // rdi
  char *v10; // rcx
  char v11; // al
  char v12; // al
  __int64 v13; // rbx
  char v14; // r12
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r12
  unsigned __int16 v18; // r13
  unsigned __int8 v19; // si
  unsigned __int8 v20; // r11
  unsigned __int16 v21; // r10
  unsigned __int16 v22; // r8
  char v23; // al
  char v24; // r14
  unsigned int v25; // r8d
  unsigned int v26; // eax
  unsigned __int8 v27; // r11
  unsigned __int64 v28; // r13
  unsigned __int8 *v29; // r8
  __int64 v30; // r9
  unsigned __int64 v31; // rcx
  int v32; // edx
  __int64 v33; // r10
  __int64 v34; // r13
  unsigned __int64 v35; // r15
  unsigned __int8 v36; // si
  char v37; // r9
  char *v38; // r12
  char *v39; // r14
  char v40; // cl
  unsigned __int16 v41; // cx
  unsigned __int64 v42; // r9
  unsigned __int8 v43; // cl
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  bool v46; // cf
  unsigned __int16 v47; // di
  unsigned __int16 v48; // si
  unsigned __int64 v49; // r13
  int v50; // edx
  unsigned __int8 v51; // r14
  bool v52; // cl
  unsigned __int16 v53; // r10
  unsigned __int64 v54; // r15
  char v55; // al
  unsigned __int64 v56; // r9
  unsigned __int64 v57; // r11
  unsigned __int16 v58; // ax
  int v59; // r8d
  unsigned __int8 v60; // r14
  __int64 *i; // rax
  __int64 v62; // r9
  unsigned int v63; // r11d
  __int64 v64; // rdx
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rax
  bool v67; // zf
  __int64 v68; // rax
  unsigned __int64 v69; // rcx
  __int64 v70; // rdx
  char v71; // [rsp+48h] [rbp-C0h]
  char v72; // [rsp+49h] [rbp-BFh]
  char v73; // [rsp+4Ah] [rbp-BEh]
  char v74; // [rsp+4Bh] [rbp-BDh]
  unsigned __int16 v75; // [rsp+4Ch] [rbp-BCh]
  char v76; // [rsp+4Eh] [rbp-BAh]
  bool v77; // [rsp+54h] [rbp-B4h]
  __int64 v79; // [rsp+60h] [rbp-A8h]
  int v80; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v81; // [rsp+70h] [rbp-98h]
  char *v82; // [rsp+78h] [rbp-90h]
  __int64 v83; // [rsp+80h] [rbp-88h] BYREF
  char *v84; // [rsp+88h] [rbp-80h]
  unsigned __int64 v85; // [rsp+90h] [rbp-78h]
  char *v86; // [rsp+98h] [rbp-70h]
  GUID v87; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v88[128]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = *((unsigned __int8 *)a1 + 2);
  v3 = *a1;
  v83 = 0LL;
  v81 = 0LL;
  v6 = (unsigned int)RssGroupStartingIndex[v3];
  v7 = 0;
  v8 = 0LL;
  v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v6 + 64 * (unsigned __int64)(unsigned int)v2;
  v71 = 0;
  v80 = 0;
  v76 = 0;
  v74 = 0;
  v77 = 0;
  v72 = v2;
  v82 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v6;
  v84 = (char *)RssProcessorBusyArray + v6;
  v86 = v9;
  if ( !*((_QWORD *)v9 + 3) )
    return;
  RssQueryAndResetActivityLevels((__int64)a1, v88, &v83, (_QWORD *)v9 + 1);
  RssNormalizeActivityLevels((__int64)v9, v88, &v83);
  *(_QWORD *)v9 += ((unsigned __int64)(*((_QWORD *)v9 + 1) + v83) >> 2) - (*(_QWORD *)v9 >> 2);
  if ( !_InterlockedExchangeAdd(&RssUpdatePendingCount, 1u) )
  {
    v10 = v84;
    v9[38] = 0;
    v10[v2] = a2 != 0;
    v11 = v9[40];
    if ( v11 )
      v9[40] = v11 - 1;
    v12 = v9[41];
    if ( v12 )
      v9[41] = v12 - 1;
    if ( a2 && (unsigned __int64)(8 * v83) < *((_QWORD *)v9 + 1) )
    {
      v9[38] = 1;
      KeAcquireSpinLockAtDpcLevel(&RssAdapterListLock);
      for ( i = (__int64 *)RssAdapterList; i != &RssAdapterList; i = (__int64 *)*i )
        ;
      KeReleaseSpinLockFromDpcLevel(&RssAdapterListLock);
    }
    KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
    v13 = *((_QWORD *)v9 + 3);
    if ( !v13 )
      goto LABEL_15;
    if ( *(_DWORD *)(v13 + 152) != 5 )
      goto LABEL_12;
    if ( *(unsigned __int8 *)(v13 + 160) <= (unsigned int)RssMaximumInitialProcessors(*((_QWORD *)v9 + 3)) )
    {
      v14 = 0;
      v74 = 0;
      goto LABEL_13;
    }
    v74 = 1;
    if ( *(_BYTE *)(v13 + 163) == (_BYTE)v2 )
    {
      v14 = 0;
      v7 = v9[40] == 0;
      v77 = v7;
    }
    else
    {
LABEL_12:
      v14 = 0;
    }
LABEL_13:
    if ( !a2 && !v7 )
    {
LABEL_15:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      goto LABEL_16;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 16));
    v8 = *(_QWORD *)(v13 + 96);
    v79 = v8;
    if ( v8 )
    {
      if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 40)) )
      {
        v80 = 0;
LABEL_23:
        v14 = 1;
        goto LABEL_24;
      }
      if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 24)) )
      {
        v80 = 1;
        goto LABEL_23;
      }
    }
LABEL_24:
    v76 = v14;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v13 + 16));
    if ( v14 )
    {
      v17 = *(_QWORD *)(v13 + 104);
      if ( *(_DWORD *)(v13 + 152) == 3 )
        v17 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
      v18 = *(_WORD *)(v13 + 120);
      v19 = 0;
      v20 = 0;
      if ( !v18 )
        goto LABEL_101;
      v21 = 0;
      v22 = *(_WORD *)(v13 + 120);
      v23 = v72;
      do
      {
        v16 = v20;
        if ( *(_BYTE *)(v13 + v20 + 168) == v23 )
        {
          v41 = v21 + v22;
          if ( (unsigned __int16)(v21 + v22) < 0x80u )
          {
            v62 = v88[v20];
            do
            {
              v62 += v88[v41];
              v88[v20] = v62;
              v22 = *(_WORD *)(v13 + 120);
              v41 += v22;
            }
            while ( v41 < 0x80u );
          }
          v42 = v88[v20];
          v43 = v19 + 1;
          if ( !v42 )
            v43 = v19;
          v19 = v43;
          if ( v18 == v22 || v42 > v88[v18] )
            v18 = v21;
          if ( RssPartitionAvailableMoveCount[v20] < 4u )
          {
            v45 = RssPartitionMoveActivityLevel[v20];
            do
            {
              if ( v42 >= v45 )
                break;
              ++RssPartitionAvailableMoveCount[v20];
              v45 = (v45 >> 2) + 1;
              v46 = RssPartitionAvailableMoveCount[v20] < 4u;
              RssPartitionMoveActivityLevel[v20] = v45;
            }
            while ( v46 );
          }
          v23 = v72;
        }
        v22 = *(_WORD *)(v13 + 120);
        v21 = ++v20;
      }
      while ( v20 < v22 );
      v24 = a2;
      v25 = 0;
      v7 = v77;
      v75 = v18;
      if ( !v19 )
      {
LABEL_101:
        if ( v7 )
        {
          LOBYTE(v16) = v72;
          RssTransferProcessor(*(unsigned __int16 *)(v13 + 158), v16, 0LL);
        }
        goto LABEL_48;
      }
      if ( v19 < 2u && !v77 )
        goto LABEL_48;
      v26 = *(unsigned __int8 *)(v13 + 162);
      v27 = 64;
      v28 = 0LL;
      v85 = 0LL;
      if ( (_BYTE)v26 )
      {
        v29 = (unsigned __int8 *)(v13 + 24);
        v30 = v26;
        do
        {
          v31 = *v29;
          if ( _bittest64(&v17, v31) )
          {
            if ( (_BYTE)v31 != v72
              && !v84[v31]
              && !v82[64 * v31 + 41]
              && (!v74 || (_BYTE)v31 != *(_BYTE *)(v13 + 163))
              && (v27 == 64 || *(_QWORD *)&v82[64 * v31] < *(_QWORD *)&v82[64 * (unsigned __int64)v27]) )
            {
              v27 = *v29;
            }
            v44 = *(_QWORD *)&v82[64 * v31];
            if ( v44 > v28 )
              v28 = v44;
          }
          ++v29;
          --v30;
        }
        while ( v30 );
        v9 = v86;
        v24 = a2;
        v85 = v28;
        v73 = v27;
        if ( v27 != 64 )
          goto LABEL_71;
        v25 = 0;
      }
      if ( !v24 || v19 < 2u )
        goto LABEL_48;
      v32 = *(_DWORD *)(v13 + 152);
      if ( v32 == 3
        && (RssReclaimQueue(v13, *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18)), 0LL),
            v32 = *(_DWORD *)(v13 + 152),
            v25 = 0,
            v32 == 3) )
      {
        v33 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
      }
      else
      {
        v33 = -1LL;
      }
      v34 = *(unsigned __int16 *)(v13 + 158);
      v27 = 64;
      v35 = 0xFFFFFFFFLL;
      v73 = 64;
      v36 = 0;
      v37 = 0;
      v38 = (char *)RssProcessorBusyArray + (unsigned int)RssGroupStartingIndex[v34];
      v39 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v34];
      v40 = 0;
      v71 = 0;
      if ( *(_BYTE *)(v13 + 160) == *(_BYTE *)(v13 + 161) )
      {
        v71 = 0;
        goto LABEL_45;
      }
      v63 = *(unsigned __int8 *)(v13 + 162);
      v64 = 0LL;
      if ( !*(_BYTE *)(v13 + 162) )
      {
        v27 = 64;
        goto LABEL_150;
      }
      while ( 1 )
      {
        v65 = *(unsigned __int8 *)(v25 + v13 + 24);
        if ( !_bittest64(&v33, v65) )
          goto LABEL_141;
        if ( (_BYTE)v65 == *(_BYTE *)(v13 + 163) )
          v37 = 1;
        if ( v38[v65] )
        {
LABEL_141:
          LOBYTE(v64) = v71;
        }
        else
        {
          v66 = (unsigned __int64)*(unsigned __int8 *)(v25 + v13 + 24) << 6;
          v64 = *(_QWORD *)&v39[v66 + 24];
          if ( !v64 )
          {
            v71 = 1;
            v64 = 1LL;
            v36 = *(_BYTE *)(v25 + v13 + 24);
            if ( !v37 )
              goto LABEL_148;
            *(_BYTE *)(v13 + 163) = v65;
LABEL_146:
            if ( !(_BYTE)v64 )
            {
              v27 = 64;
              goto LABEL_149;
            }
LABEL_148:
            LOBYTE(v64) = v36;
            RssTransferProcessor((unsigned __int16)v34, v64, v13);
            v27 = v36;
            v73 = v36;
            v39[64 * (unsigned __int64)v36 + 40] = 10;
LABEL_149:
            v40 = v71;
LABEL_150:
            v32 = *(_DWORD *)(v13 + 152);
LABEL_45:
            v17 = *(_QWORD *)(v13 + 104);
            if ( v32 == 3 )
            {
              v17 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
              v40 = v71;
            }
            if ( !v40 )
            {
LABEL_48:
              v8 = v79;
              goto LABEL_15;
            }
            v28 = v85;
LABEL_71:
            v47 = *(_WORD *)(v13 + 120);
            v48 = v47;
            v49 = v28 - (v28 >> 3);
            v50 = 0;
            v51 = 0;
            if ( !v47 )
            {
LABEL_76:
              if ( v48 == v47 )
              {
                v55 = v71;
              }
              else
              {
                if ( v50 == 1 )
                {
                  v60 = *(_BYTE *)(v13 + 163);
                }
                else if ( v50 == 2 )
                {
                  v60 = v73;
                }
                else
                {
                  if ( (unsigned int)(v50 - 3) > 1 )
                    goto LABEL_48;
                  v60 = byte_1C02020E2[4 * v48];
                }
                --RssPartitionAvailableMoveCount[v48];
                RssPartitionMoveActivityLevel[v48] = (v88[v48] >> 2) + 1LL;
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 16));
                if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 0x40) != 0 )
                {
                  v70 = *(unsigned __int8 *)(v48 + v13 + 168);
                  *(_DWORD *)v87.Data4 = *(_DWORD *)(v13 + 124);
                  *(_DWORD *)&v87.Data4[4] = 0;
                  *(_QWORD *)&v87.Data1 = &unk_1C0202364;
                  McTemplateK0qhqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    v70,
                    &v87,
                    *(int *)v87.Data4,
                    v48,
                    v70,
                    v60);
                }
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v13 + 16));
                v82[64 * (unsigned __int64)v60 + 41] = 2;
                v55 = 1;
              }
              if ( !v55 )
                goto LABEL_48;
              KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
              RssQueueUpdateAdapterAtDpcLevel(v13);
              v8 = v79;
              goto LABEL_16;
            }
            v52 = v77;
            v53 = 0;
            v54 = (unsigned __int64)v27 << 6;
            while ( 2 )
            {
              if ( RssPartitionAvailableMoveCount[v51] )
              {
                if ( *(_BYTE *)(v13 + v51 + 168) == v72 )
                {
                  v56 = v88[v51];
                  if ( v56 || v52 )
                  {
                    v57 = (unsigned __int8)byte_1C02020E2[4 * v51];
                    v58 = v75;
                    if ( v74 && v53 != v75 )
                    {
                      v68 = *(unsigned __int8 *)(v13 + 163);
                      if ( !v84[v68] )
                      {
                        v69 = (unsigned __int64)*(unsigned __int8 *)(v13 + 163) << 6;
                        v47 = *(_WORD *)(v13 + 120);
                        if ( !v82[v69 + 41]
                          && (_BYTE)v68 != v72
                          && v50 <= 1
                          && v56 + *(_QWORD *)&v82[v69] < v49
                          && (v50 < 1 || v56 > v81) )
                        {
                          v48 = v53;
                          v81 = v88[v51];
                          v50 = 1;
                        }
                      }
                      v58 = v75;
                    }
                    if ( (v53 != v58 || v77) && v50 <= 2 && v56 + *(_QWORD *)&v82[v54] < v49 && (v50 < 2 || v56 > v81) )
                    {
                      v48 = v53;
                      v81 = v88[v51];
                      v50 = 2;
                    }
                    if ( v72 == (_BYTE)v57 || RssPartitionNaturalProcessor[2 * v51] != *(_WORD *)(v13 + 158) )
                    {
LABEL_95:
                      v52 = v77;
                    }
                    else
                    {
                      if ( _bittest64(&v17, v57) && !v84[v57] && !v82[64 * v57 + 41] )
                      {
                        v59 = 4;
                        if ( v74 && (_BYTE)v57 == *(_BYTE *)(v13 + 163) )
                          v59 = 3;
                        if ( v50 <= v59 && v56 + *(_QWORD *)&v82[64 * v57] < v49 && (v50 < v59 || v56 > v81) )
                        {
                          v48 = v53;
                          v81 = v88[v51];
                          v50 = v59;
                        }
                        goto LABEL_95;
                      }
                      v52 = v77;
                    }
                  }
                }
              }
              v53 = ++v51;
              if ( v51 >= v47 )
                goto LABEL_76;
              continue;
            }
          }
          v67 = v64 == v13;
          LOBYTE(v64) = v71;
          if ( !v67 && (!v71 || v35 > *(_QWORD *)&v39[v66]) )
          {
            v35 = *(_QWORD *)&v39[v66];
            v64 = 1LL;
            v71 = 1;
            v36 = *(_BYTE *)(v25 + v13 + 24);
            if ( v37 )
              *(_BYTE *)(v13 + 163) = v65;
          }
        }
        if ( ++v25 >= v63 )
          goto LABEL_146;
        v64 = 0LL;
      }
    }
    goto LABEL_15;
  }
LABEL_16:
  _InterlockedDecrement(&RssUpdatePendingCount);
  if ( v76 )
  {
    if ( v80 )
      v15 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 24);
    else
      v15 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 40);
    ExReleaseRundownProtectionCacheAware(v15);
  }
}
