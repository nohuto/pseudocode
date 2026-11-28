/*
 * XREFs of NtfsAddToMatchingDeallocatedClusters @ 0x1C0251FA8
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C014E800 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0043660 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0043770 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C0043B84 (WPP_SF_.c)
 *     WPP_SF_lqii @ 0x1C00534CC (WPP_SF_lqii.c)
 *     WPP_SF_qDl @ 0x1C0053540 (WPP_SF_qDl.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C014E5F8 (NtfsAllocateDeallocatedClusters.c)
 *     FsLibGetNextExtent @ 0x1C028D300 (FsLibGetNextExtent.c)
 */

__int64 __fastcall NtfsAddToMatchingDeallocatedClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        unsigned __int8 a5,
        int a6)
{
  char *DeallocatedClusters; // rdi
  char *v7; // r15
  ULONG v8; // r12d
  char **v9; // rsi
  __int64 v10; // r13
  char *v12; // rbx
  PDEVICE_OBJECT v13; // rcx
  char *v14; // rax
  unsigned __int32 v15; // ebx
  __int64 v16; // r8
  char **v18; // rax
  __int64 v19; // r8
  LONGLONG v20; // r15
  LONGLONG v21; // rbp
  __int64 v22; // r8
  PDEVICE_OBJECT v23; // rcx
  char *v24; // rax
  char *v25; // rcx
  char **v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-88h]
  __int64 v28; // [rsp+28h] [rbp-80h]
  LONGLONG Vbn; // [rsp+40h] [rbp-68h] BYREF
  LONGLONG SectorCount; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v31[11]; // [rsp+50h] [rbp-58h] BYREF

  DeallocatedClusters = 0LL;
  v7 = 0LL;
  v31[2] = 0LL;
  v8 = 0;
  Vbn = 0LL;
  v9 = a4;
  SectorCount = 0LL;
  v10 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v28) = a5;
    LODWORD(v27) = a6;
    WPP_SF_qDl(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( a5 )
    v12 = *v9;
  else
    v12 = v9[1];
  if ( v12 != (char *)(v10 + 1608) )
  {
    while ( 1 )
    {
      DeallocatedClusters = v12;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v27) = *((_DWORD *)v12 + 14);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_03fe5b74891c327b840da5f37d0d2c86_Traceguids,
          v12,
          v27,
          v28);
      }
      if ( *((_DWORD *)v12 + 14) == a6 )
      {
        v8 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v12 + 16));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(v27) = v8;
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_03fe5b74891c327b840da5f37d0d2c86_Traceguids,
            v12,
            v27);
        }
        if ( v8 <= 0x200 )
        {
LABEL_30:
          v9 = a4;
          v10 = a2;
          break;
        }
        v7 = v12;
      }
      if ( a5 )
        v12 = *(char **)v12;
      else
        v12 = (char *)*((_QWORD *)v12 + 1);
      DeallocatedClusters = 0LL;
      if ( v12 == (char *)(v10 + 1608) )
        goto LABEL_30;
    }
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_03fe5b74891c327b840da5f37d0d2c86_Traceguids,
      DeallocatedClusters,
      v27);
  }
  if ( DeallocatedClusters )
    goto LABEL_56;
  DeallocatedClusters = NtfsAllocateDeallocatedClusters((__int64)v13, v10);
  if ( !DeallocatedClusters )
  {
    if ( !v7 )
    {
      v15 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v16 = 2245567LL;
LABEL_46:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
      }
      return v15;
    }
    DeallocatedClusters = v7;
  }
  *((_DWORD *)DeallocatedClusters + 14) = a6;
  if ( !a5 )
  {
    v18 = (char **)v9[1];
    if ( *v18 == (char *)v9 )
    {
      *(_QWORD *)DeallocatedClusters = v9;
      *((_QWORD *)DeallocatedClusters + 1) = v18;
      *v18 = DeallocatedClusters;
      v9[1] = DeallocatedClusters;
      goto LABEL_50;
    }
LABEL_81:
    __fastfail(3u);
  }
  v14 = *v9;
  if ( *((char ***)*v9 + 1) != v9 )
    goto LABEL_81;
  *(_QWORD *)DeallocatedClusters = v14;
  *((_QWORD *)DeallocatedClusters + 1) = v9;
  *((_QWORD *)v14 + 1) = DeallocatedClusters;
  *v9 = DeallocatedClusters;
LABEL_50:
  v8 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_03fe5b74891c327b840da5f37d0d2c86_Traceguids);
  }
LABEL_56:
  v31[1] = 0LL;
  v31[0] = a3;
  while ( 1 )
  {
    if ( !(unsigned __int8)FsLibGetNextExtent(v31, &Vbn, &SectorCount) )
      return 0LL;
    v20 = Vbn;
    v21 = SectorCount;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_lqii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        v19,
        (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
        DeallocatedClusters,
        Vbn,
        SectorCount);
    }
    v15 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(DeallocatedClusters + 16), v20, v20, v21);
    if ( (v15 & 0x80000000) != 0 )
      break;
    *((_QWORD *)DeallocatedClusters + 6) += v21;
    *(_QWORD *)(v10 + 312) += v21;
    if ( (*((_DWORD *)DeallocatedClusters + 14) & 0x20) != 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 720));
      *(_QWORD *)(v10 + 328) += v21;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 720));
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_lqii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        v22,
        (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
        DeallocatedClusters,
        v20,
        v21);
    }
    if ( ++v8 > 0x200 )
    {
      v24 = NtfsAllocateDeallocatedClusters((__int64)v23, v10);
      if ( v24 )
      {
        DeallocatedClusters = v24;
        *((_DWORD *)v24 + 14) = a6;
        if ( a5 )
        {
          v25 = *v9;
          if ( *((char ***)*v9 + 1) != v9 )
            goto LABEL_81;
          *(_QWORD *)v24 = v25;
          *((_QWORD *)v24 + 1) = v9;
          *((_QWORD *)v25 + 1) = v24;
          *v9 = v24;
        }
        else
        {
          v26 = (char **)v9[1];
          if ( *v26 != (char *)v9 )
            goto LABEL_81;
          *(_QWORD *)v24 = v9;
          *((_QWORD *)v24 + 1) = v26;
          *v26 = v24;
          v9[1] = v24;
        }
      }
      v8 = 0;
    }
  }
  if ( NtfsStatusDebugFlags && v15 < 0xFFFFFFED && v15 != -1073741802 && v15 + 2147483643 > 1 && v15 != -1073741608 )
  {
    v16 = 2245612LL;
    goto LABEL_46;
  }
  return v15;
}
