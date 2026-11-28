/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001D980 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C001EBCC (NtfsFreeMarkUnusedContext.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001FDF8 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C001FF40 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C0045214 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qqiDDiD @ 0x1C0045EF8 (WPP_SF_qqiDDiD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C004EC44 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C0115E04 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01F97E0 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(_QWORD **a1, __int64 a2)
{
  char v3; // r12
  char i; // si
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char v8; // bl
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  _QWORD *v12; // rbx
  __int64 v13; // rsi
  _OWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // r14
  __int64 *v18; // rcx
  __int64 **v19; // rax
  __int64 v20; // r8
  ULONG v21; // edx
  unsigned int v22; // eax
  ULONG j; // r14d
  int v24; // ecx
  char v25; // al
  int v26; // ecx
  struct _ERESOURCE *v28; // rcx
  __int64 v29; // rcx
  ULONG_PTR v30; // rbx
  __int64 v31; // rdx
  void *v32; // rbx
  BOOLEAN v33; // [rsp+51h] [rbp-2D7h]
  int v34; // [rsp+60h] [rbp-2C8h]
  ULONG Index; // [rsp+64h] [rbp-2C4h] BYREF
  int v36; // [rsp+68h] [rbp-2C0h]
  ULONG v37; // [rsp+6Ch] [rbp-2BCh]
  _BYTE *v38; // [rsp+70h] [rbp-2B8h] BYREF
  int v39; // [rsp+78h] [rbp-2B0h]
  LONGLONG Lbn; // [rsp+80h] [rbp-2A8h] BYREF
  LONGLONG SectorCount; // [rsp+88h] [rbp-2A0h] BYREF
  LONGLONG LargeVbn; // [rsp+90h] [rbp-298h] BYREF
  LONGLONG Vbn; // [rsp+98h] [rbp-290h] BYREF
  PBASE_MCB Mcb; // [rsp+A0h] [rbp-288h]
  __int64 v45; // [rsp+A8h] [rbp-280h]
  _QWORD *v46; // [rsp+B0h] [rbp-278h]
  _QWORD **v47; // [rsp+B8h] [rbp-270h]
  _OWORD v48[2]; // [rsp+C0h] [rbp-268h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-248h]
  _QWORD v50[3]; // [rsp+E8h] [rbp-240h] BYREF
  _BYTE v51[496]; // [rsp+100h] [rbp-228h] BYREF

  v33 = a2;
  v47 = a1;
  LOBYTE(v36) = 0;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v3 = 0;
  v34 = 0;
  memset(v50, 0, sizeof(v50));
  LargeVbn = 0LL;
  Index = 0;
  for ( i = 1; ; i = 1 )
  {
    v12 = *a1;
    if ( *a1 == a1 )
      break;
    v46 = *a1;
    v13 = v12[2];
    v45 = v13;
    v14 = (_OWORD *)v12[6];
    if ( v14 )
    {
      *(_OWORD *)&v50[1] = *v14;
      v15 = &v50[1];
    }
    else
    {
      v15 = 0LL;
    }
    v50[0] = v15;
    v38 = (_BYTE *)IoSetActivityIdThread(v15, a2);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_START, v50[0]);
    v17 = (__int64 *)v12[3];
    if ( !v3 )
    {
      v34 = 512;
      if ( !NtfsAcquireResourceExclusive(v16, *(_QWORD *)(v13 + 1576), v33) )
      {
        i = 0;
        IoClearActivityIdThread(v38);
        break;
      }
      v3 = 1;
      if ( v33 )
        *(_BYTE *)(v13 + 1545) = 0;
    }
    v18 = (__int64 *)*v17;
    v19 = (__int64 **)v17[1];
    if ( *(__int64 **)(*v17 + 8) != v17 || *v19 != v17 )
      goto LABEL_76;
    *v19 = v18;
    v18[1] = (__int64)v19;
    *(_QWORD *)(v13 + 312) -= v17[6];
    Mcb = (PBASE_MCB)(v17 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v17 + 2), &LargeVbn, &LargeVbn, &Index);
    v20 = *(_DWORD *)(v13 + 1512) - Index;
    *(_DWORD *)(v13 + 1512) = v20;
    v21 = Index;
    v34 -= Index;
    v39 = v34;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqiDDiD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        Index,
        v20,
        v13,
        v12,
        *(_QWORD *)(v13 + 312),
        v20,
        *(_DWORD *)(v13 + 1516),
        v17[6],
        Index);
      v21 = Index;
    }
    v22 = *(_DWORD *)(v13 + 1516);
    if ( v22 )
    {
      if ( v22 <= v21 )
      {
        *(_DWORD *)(v13 + 1516) = 0;
        KeSetEvent((PRKEVENT)(v13 + 1840), 0, 0);
      }
      else
      {
        *(_DWORD *)(v13 + 1516) = v22 - v21;
      }
    }
    if ( !*(_BYTE *)(v13 + 5569) && (*(_DWORD *)(v13 + 4) & 0x21) == 1 )
    {
      for ( j = 0; ; ++j )
      {
        v37 = j;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, j, &Vbn, &Lbn, &SectorCount) )
          break;
        v24 = Lbn;
        if ( Vbn == Lbn )
        {
          if ( *(_QWORD *)(v13 + 8184) && SectorCount >= (unsigned __int64)*(unsigned int *)(v13 + 8200) )
          {
            NtfsRemoveClustersFromTPMap(v13, Lbn);
            v24 = Lbn;
          }
          if ( !(_BYTE)v36 )
          {
            v25 = NtfsAddCachedRun(0, v13, v24, SectorCount, 2);
            v26 = (unsigned __int8)v36;
            if ( !v25 )
              v26 = 1;
            v36 = v26;
          }
        }
      }
    }
    NtfsWakeupDeallocatedClustersWaiters(v13, v12[3]);
    v5 = *v12;
    v6 = (_QWORD *)v12[1];
    if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v6 != v12 )
LABEL_76:
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    NtfsFreeMarkUnusedContext(v12);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_COMPLETE, v50[0]);
    IoClearActivityIdThread(v38);
    if ( v34 <= 0 || *a1 == a1 || *(_BYTE *)(v13 + 1544) )
    {
      v8 = 0;
      if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v13) )
      {
        KeSetEvent((PRKEVENT)(v13 + 1816), 0, 0);
        v9 = *(_QWORD *)(v13 + 1576);
        if ( (*(_DWORD *)(v9 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v9 == 1794 )
            v28 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
          else
            v28 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v28);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 2168), 1u);
          NtfsAcquireResourceExclusive(v29, *(_QWORD *)(v13 + 1576), 1u);
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v13 + 1576), 0LL, 1, 1, 1, 0LL);
          v8 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, v13);
      }
      if ( *a1 == a1 )
        *(_BYTE *)(v13 + 1545) = 0;
      v10 = *(_QWORD *)(v13 + 1576);
      if ( *(_WORD *)v10 == 1794 )
        v11 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
      else
        v11 = *(struct _ERESOURCE **)(v10 + 8);
      ExReleaseResourceLite(v11);
      v3 = 0;
      if ( v8 )
      {
        memset(v48, 0, sizeof(v48));
        v49 = 0LL;
        memset(v51, 0, sizeof(v51));
        v38 = v51;
        *(_QWORD *)(v13 + 1576) = 0LL;
        v30 = NtfsInitializeTopLevelIrp((__int64)v48, 0, v13);
        memset(v51, 0, sizeof(v51));
        if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v38) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, v13);
          }
          ExReleaseResourceLite((PERESOURCE)(v13 + 2168));
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19LL,
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v13,
              *(_DWORD *)(v13 + 260));
          }
          v31 = v30;
          v32 = v38;
          NtfsUpdateIrpContextWithTopLevel((__int64)v38, v31);
          NtfsReleaseVcbCheckDelete(v32);
          NtfsCleanupIrpContext((__int64)v32, 0);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids);
  }
  return i;
}
