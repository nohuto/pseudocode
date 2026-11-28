/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C0076600
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0017CA0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0008760 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0009974 (WfpShimGetStorageForClassifyValues.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C004EAC0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C004F3C8 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124E9C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0126C94 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C0126E28 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C012748C (TlShimLookupLayerCache.c)
 *     TlShimMarshalInTransportFields @ 0x1C0127520 (TlShimMarshalInTransportFields.c)
 *     TlShimPurgeLayerCache @ 0x1C0127AB4 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C0127B3C (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C0127D88 (TlShimSetInTransportMetadata.c)
 *     WfpAcquireSpinLock @ 0x1C012998C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012BC44 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012BCF8 (MarshalOutTransportLayerAuditV2.c)
 *     AleIsReauthNeeded @ 0x1C0130548 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C01328E4 (WfpAleCanPermitTcpDatagramGroup.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        char *a9,
        __int64 a10)
{
  int v11; // r15d
  __int64 v12; // rdi
  unsigned __int16 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // eax
  __int64 v20; // rcx
  unsigned int ProfileIdFromInterface; // eax
  int v22; // ecx
  char v23; // al
  unsigned int v24; // ebx
  __int64 v25; // r14
  _SLIST_ENTRY *v26; // rbx
  int v27; // ecx
  int v28; // eax
  _SLIST_ENTRY *v29; // r14
  int v30; // r8d
  int v31; // r15d
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // ecx
  char v36; // al
  int v37; // ecx
  _DWORD **v38; // rax
  int v39; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+38h] [rbp-C8h]
  char v42; // [rsp+60h] [rbp-A0h]
  char v43; // [rsp+61h] [rbp-9Fh]
  _BYTE v44[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v45; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v46; // [rsp+68h] [rbp-98h]
  unsigned int v47; // [rsp+6Ch] [rbp-94h]
  int v48; // [rsp+70h] [rbp-90h] BYREF
  __int16 v49; // [rsp+74h] [rbp-8Ch] BYREF
  int v50; // [rsp+78h] [rbp-88h] BYREF
  int v51; // [rsp+7Ch] [rbp-84h] BYREF
  int v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  __int64 v54[2]; // [rsp+90h] [rbp-70h] BYREF
  _SLIST_ENTRY *v55; // [rsp+A0h] [rbp-60h] BYREF
  _SLIST_ENTRY *v56; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v57; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v59[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v61[3]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v62[2]; // [rsp+168h] [rbp+68h] BYREF
  __int128 v63; // [rsp+178h] [rbp+78h]
  __int64 v64; // [rsp+188h] [rbp+88h]
  __int128 v65; // [rsp+190h] [rbp+90h] BYREF
  __int128 v66; // [rsp+1A0h] [rbp+A0h]
  __int64 v67; // [rsp+1B0h] [rbp+B0h]

  v53 = a5;
  v11 = 0;
  HIWORD(v45) = a3;
  v46 = a4;
  LOWORD(v45) = a2;
  v48 = 0;
  v12 = a1 & -(__int64)(a1 != 0);
  v51 = 0;
  v42 = 1;
  v56 = 0LL;
  v13 = 12;
  v55 = 0LL;
  v47 = 0;
  if ( a2 != 2 )
    v13 = 14;
  v52 = 0;
  v43 = 0;
  v64 = 0LL;
  v44[0] = 0;
  *(_OWORD *)P = 0LL;
  v57 = 0LL;
  memset(v61, 0, sizeof(v61));
  *(_OWORD *)v62 = 0LL;
  v63 = 0LL;
  *(_OWORD *)v54 = 0LL;
  if ( a2 == 2 )
    v14 = 12LL;
  else
    v14 = 14LL;
  if ( (unsigned int)KfdIsLayerEmpty(v14) )
  {
    v16 = 1;
    v48 = 1;
    goto LABEL_7;
  }
  v20 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v20 + 48) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v20, v15, *(_QWORD *)(a6 + 32), 0LL, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v20 + 56);
  v47 = ProfileIdFromInterface;
  if ( !v12 )
    goto LABEL_59;
  v22 = *(_DWORD *)((a1 & -(__int64)(a1 != 0)) + 0x20);
  if ( (v22 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(a1);
    v11 = 256;
    goto LABEL_52;
  }
  if ( (v22 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  if ( a9 )
  {
    v23 = *a9;
    if ( *a9 )
    {
LABEL_52:
      v24 = v47;
      goto LABEL_53;
    }
    if ( a6 == v53 )
    {
      if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a1, v15, v53) )
      {
        *a9 = 1;
        goto LABEL_52;
      }
      v23 = *a9;
      v43 = 1;
    }
    if ( v23 )
      goto LABEL_52;
  }
  v24 = v47;
  if ( (unsigned __int8)AleIsReauthNeeded(a1 != 0 ? a1 : 0, v47, a6, 0, (__int64)&v51, (__int64)&v52, (__int64)v44) )
  {
    v42 = 0;
    v11 = 256;
  }
  else
  {
    v42 = 1;
  }
LABEL_53:
  WfpAleCopySecurityRealmIdFromEndpoint(a1 & -(__int64)(a1 != 0), P);
  if ( *(_QWORD *)((a1 & -(__int64)(a1 != 0)) + 0x138) )
  {
    v53 = TlShimLookupLayerCache(a1 & -(__int64)(a1 != 0), v13, v24);
    v25 = v53;
    if ( v53 )
    {
      KfdGetLayerCacheEpoch(v13, v12 + 344);
      if ( *(_DWORD *)(v12 + 344) == *(_DWORD *)(v25 + 44)
        && (unsigned __int8)TlShimDirectClassify(
                              v12,
                              (unsigned __int16)v45,
                              v25,
                              6,
                              SHIWORD(v45),
                              v46,
                              a6,
                              0LL,
                              a8,
                              v42 ^ 1u,
                              0,
                              (__int64)&v48) )
      {
        TlShimReleaseLayerCache(&v53);
        v16 = v48;
        goto LABEL_85;
      }
      TlShimPurgeLayerCache(v12, v25);
      TlShimReleaseLayerCache(&v53);
    }
  }
LABEL_59:
  if ( WfpShimGetStorageForClassifyValues(&v56, &v55, 0LL, 0LL) )
  {
    v26 = v56;
    v27 = v11 | 1;
    if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
      v27 = v11;
    v28 = TlShimMarshalInTransportFields(
            (unsigned __int16)v45,
            6,
            HIWORD(v45),
            v46,
            a6,
            v47,
            v27,
            (__int64)P,
            (__int64)v56);
    v29 = v55;
    LOBYTE(v30) = a7;
    DWORD1(v57) = v28;
    LOWORD(v57) = v13;
    *((_QWORD *)&v57 + 1) = v26;
    TlShimSetInTransportMetadata(v12, a6, v30, a8, v42, (__int64)v61, (__int64)v55);
    v54[1] = (__int64)v54;
    v54[0] = (__int64)v54;
    if ( v12 )
      v29[32].Next = (_SLIST_ENTRY *)v54;
    v31 = KfdClassify(v13, &v57, v29, *(_QWORD *)(a6 + 8), 0LL, v62);
    if ( qword_1C02042A8 && (v49 = 0, v50 = 0, (unsigned int)qword_1C02042A8(*(_QWORD *)(a6 + 8), &v49, &v50)) )
    {
      *((_DWORD *)&v26[9].Next + 2) = v50;
      *((_WORD *)&v26[5].Next + 4) = v49;
      v29[32].Next = 0LL;
      v31 = KfdClassify(v13, &v57, v29, *(_QWORD *)(a6 + 8), 0LL, v62);
    }
    else if ( v12 )
    {
      if ( !*((_DWORD *)&v29[33].Next + 2)
        || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)v12, (__int64)v54, v40) >= 0 )
      {
        goto LABEL_71;
      }
LABEL_70:
      KfdReleaseCachedFilters(v54);
LABEL_71:
      if ( v31 )
      {
        v64 = 0LL;
        v32 = 4097;
        *(_OWORD *)v62 = 0LL;
        LODWORD(v62[0]) = 4097;
        v63 = 0LL;
      }
      else
      {
        v32 = v62[0];
      }
      if ( v32 == 4097 )
      {
        if ( (BYTE12(v63) & 1) == 0 )
        {
          v29[32].Next = 0LL;
          v33 = *(_QWORD *)(a6 + 8);
          v16 = 0;
          v48 = 0;
          WfpShimIndicateDiscardGeneral(v13, (unsigned __int16 *)&v57, (__int64)v29, v33, 0, (__int64)v62);
LABEL_84:
          WfpShimReturnStorageForClassifyValues(&v56, &v55, 0LL, 0LL);
LABEL_85:
          if ( !v16 )
          {
            v34 = *(_QWORD *)(a6 + 8);
            if ( (*(_DWORD *)(v34 + 136) & 0x400000) == 0 )
              goto LABEL_11;
            LOWORD(v40) = v46;
            LOWORD(v39) = HIWORD(v45);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C02042D0)(
              (unsigned __int16)v45,
              *(_QWORD *)(a6 + 32),
              *(_QWORD *)(a6 + 24),
              6LL,
              v39,
              v40,
              v34,
              a8);
          }
          if ( v16 == 1 )
          {
LABEL_7:
            if ( !qword_1C02042C0
              || (LOBYTE(v41) = *(_BYTE *)(a6 + 16) & 1,
                  LOWORD(v40) = v46,
                  LOWORD(v39) = HIWORD(v45),
                  v48 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int, _QWORD))qword_1C02042C0)(
                          (_WORD)v45 != 2 ? 0x29 : 0,
                          *(_QWORD *)(a6 + 32),
                          *(_QWORD *)(a6 + 24),
                          6LL,
                          v39,
                          v40,
                          v12,
                          v41,
                          *(_QWORD *)(a6 + 8)),
                  v16 = v48,
                  v48 == 1) )
            {
              *(_BYTE *)a10 = v42;
              if ( !v42 )
              {
                v35 = v51;
                *(_DWORD *)(a10 + 8) = v47;
                *(_BYTE *)(a10 + 1) = v43;
                v36 = v44[0];
                *(_DWORD *)(a10 + 4) = v35;
                v37 = v52;
                *(_BYTE *)(a10 + 2) = v36;
                *(_DWORD *)(a10 + 12) = v37;
              }
            }
          }
LABEL_11:
          if ( v12 && (*(_DWORD *)(v12 + 32) & 0x100000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v12 + 32), 0x200000u);
            v16 = v48;
          }
          if ( v16 == 1 )
          {
            v16 = 0;
            v67 = 0LL;
            v65 = 0LL;
            v66 = 0LL;
            if ( (unsigned int)KfdIsLayerEmpty(78LL) )
            {
              v16 = 1;
            }
            else
            {
              memset(v59, 0, sizeof(v59));
              v59[1] = *(_QWORD *)(a6 + 8);
              LODWORD(v59[5]) = v45;
              v59[3] = a6;
              WORD2(v59[5]) = v46;
              v59[2] = v12;
              LODWORD(v59[8]) = 1;
              LOWORD(v59[0]) = 78;
              LODWORD(v59[6]) = 6;
              if ( v12 )
              {
                if ( *(_DWORD *)(v12 + 24) != 6 || (*(_DWORD *)(v12 + 32) & 0x10) != 0 )
                  v12 = *(_QWORD *)(v12 + 504);
                if ( v12 )
                {
                  v17 = 1;
                  if ( *(_DWORD *)(v12 + 688) == 1 )
                    v17 = 3;
                  LODWORD(v59[8]) = v17;
                }
              }
              v18 = KfdClassify2(v59, &v65);
              if ( !v18 )
              {
                if ( (_DWORD)v65 == 4097 )
                  v16 = 2 * (BYTE12(v66) & 1);
                else
                  v16 = 1;
              }
              memset(&LockHandle, 0, sizeof(LockHandle));
              if ( v18 < 0 || (_DWORD)v65 == 4097 )
              {
                WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
                memset(&dword_1C0203EC8, 0, 0x320uLL);
                qword_1C0203FD0 = LOWORD(v59[0]);
                dword_1C0203EC8 = 1;
                qword_1C0203FE0 = v66 & 0xFFFFFFFFFFFFLL;
                word_1C0204020 = 16;
                dword_1C0203FE8 = 5152;
                byte_1C0204188 = 1;
                if ( LOWORD(v59[0]) == 78 )
                {
                  MarshalInTransportLayerAuditV2(v59, &dword_1C0203EC8);
                }
                else if ( LOWORD(v59[0]) == 79 )
                {
                  MarshalOutTransportLayerAuditV2(v59, &dword_1C0203EC8);
                }
                KfdAuditEvent(&dword_1C0203EC8);
                KfdDiagnoseEvent(&dword_1C0203EC8);
                if ( gWfpPerProContext )
                {
                  v38 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  if ( **v38 == 4 )
                    **v38 = 0;
                }
                KeReleaseInStackQueuedSpinLock(&LockHandle);
              }
            }
          }
          goto LABEL_28;
        }
        v16 = 2;
      }
      else
      {
        v16 = 1;
      }
      v48 = v16;
      goto LABEL_84;
    }
    if ( !*((_DWORD *)&v29[33].Next + 2) )
      goto LABEL_71;
    goto LABEL_70;
  }
  v16 = 0;
LABEL_28:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v16;
}
