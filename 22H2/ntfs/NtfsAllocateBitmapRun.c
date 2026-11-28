/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C012B1D8
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C01161F8 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C0117F68 (NtfsPreAllocateClusters.c)
 *     NtfsAddBadCluster @ 0x1C01F40F0 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C024BAB0 (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveCachedRunInTier @ 0x1C0018960 (NtfsRemoveCachedRunInTier.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     WPP_SF_qqqi @ 0x1C0042730 (WPP_SF_qqqi.c)
 *     WPP_SF_qqDD @ 0x1C00437C4 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C012B94C (NtfsPinStream.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0183A18 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v6; // r15
  PVOID v9; // rcx
  signed __int64 v10; // rdi
  int v11; // r12d
  ULONG v12; // r14d
  __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  unsigned __int64 v19; // r9
  _QWORD *i; // r14
  char v21; // r12
  _QWORD *j; // r11
  _QWORD *v23; // r14
  signed __int64 v24; // r13
  bool v25; // dl
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // r9
  signed __int64 v29; // r10
  __int64 *v30; // r13
  __int64 *v31; // r12
  char v32; // di
  __int64 v33; // r10
  __int64 *v34; // rax
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r10
  ULONG v38; // r13d
  ULONG v39; // edi
  __int64 v40; // rdx
  __int64 v41; // rdx
  int v42; // [rsp+28h] [rbp-120h]
  __int64 v43; // [rsp+28h] [rbp-120h]
  __int64 v44; // [rsp+30h] [rbp-118h]
  ULONG StartingIndex; // [rsp+74h] [rbp-D4h]
  __int16 v46; // [rsp+78h] [rbp-D0h]
  ULONG NumberToSet; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v48; // [rsp+88h] [rbp-C0h]
  PVOID Bcb; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+98h] [rbp-B0h]
  __int64 v51; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 *v52; // [rsp+A8h] [rbp-A0h]
  _QWORD *v53; // [rsp+B0h] [rbp-98h]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-90h] BYREF
  PULONG BitMapBuffer; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-78h]
  __int64 v57; // [rsp+D8h] [rbp-70h]
  __int64 v58; // [rsp+E0h] [rbp-68h]
  __int64 v59; // [rsp+E8h] [rbp-60h]
  __int64 v60; // [rsp+F0h] [rbp-58h]
  __int64 v61; // [rsp+F8h] [rbp-50h]
  __int64 v62; // [rsp+100h] [rbp-48h]
  unsigned __int16 v63; // [rsp+150h] [rbp+8h]
  __int64 v64; // [rsp+160h] [rbp+18h]
  __int64 Length; // [rsp+168h] [rbp+20h]
  char v66; // [rsp+170h] [rbp+28h]

  Length = a4;
  v64 = a3;
  v5 = a4;
  v6 = a3;
  BitMapHeader = 0LL;
  v51 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Du,
      (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v66 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  v63 = word_1C0095288;
  v46 = word_1C0095288;
  while ( v5 > 0 )
  {
    BitMapBuffer = 0LL;
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v11 = v6 & 0xFFFF8000;
    if ( (__int64)(*(_QWORD *)(a2 + 296) - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v12 = *(_DWORD *)(a2 + 296) - v10;
    else
      v12 = 0x8000;
    v13 = v10 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v10 >> 3, (v12 + 7) >> 3, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v12);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v42 = v6 & 0xFFFF8000;
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
        a1,
        &BitMapHeader);
    }
    StartingIndex = v6 - v11;
    LODWORD(v50) = v6 - v11;
    v14 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v11));
    if ( Length <= v14 )
      LODWORD(v14) = Length;
    NumberToSet = v14;
    if ( !RtlAreBitsClear(&BitMapHeader, v6 - v11, v14) )
    {
      if ( v66 )
      {
        v40 = *(_QWORD *)(a2 + 536);
        if ( v40 )
          NtfsReinitializeCachedRunsInTier(v15, v40, v63);
        v41 = *(_QWORD *)(a2 + 528);
        if ( v41 )
          NtfsReinitializeCachedRunsInTier(v15, v41, v63);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 267241LL);
      }
      v60 = 0xCD000413EDLL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 267245, 0, v42);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD000413EDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 267245LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 267245LL);
    }
    LODWORD(v51) = v6 - v11;
    HIDWORD(v51) = v14;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), Bcb, 21, &v51, 8, 22, &v51, 8, v13, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    v59 = (unsigned int)v14;
    *(_QWORD *)(a2 + 304) -= (unsigned int)v14;
    v17 = *(_QWORD *)(a2 + 304);
    v18 = *(_QWORD *)(a2 + 8328);
    if ( v18 > v17 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8328), v17, v18);
      v6 = v64;
      StartingIndex = v50;
      NumberToSet = v14;
      v63 = v46;
    }
    v53 = 0LL;
    v58 = 0LL;
    v19 = (unsigned int)v14 * (unsigned __int64)*(unsigned int *)(a2 + 356);
    v48 = v19;
    v52 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    if ( (_DWORD)v14 )
    {
      for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
      {
        v30 = i - 1;
        v31 = 0LL;
        v52 = 0LL;
        do
        {
          v50 = v6 + v59 - 1;
          v32 = 0;
          v61 = 0LL;
          v16 = -1LL;
          v56 = -1LL;
          v33 = 0LL;
          v57 = 0LL;
          if ( i != (_QWORD *)8 && v30[4] )
          {
            v34 = v31;
            if ( !v31 )
              v34 = v30 + 9;
            while ( 1 )
            {
              v34 = (__int64 *)*v34;
              if ( v34 == v30 + 9 )
                break;
              if ( v34[4] )
              {
                v35 = v34[2];
                if ( v6 + v59 > v35 )
                {
                  v36 = v34[3];
                  if ( v6 <= v36 )
                  {
                    if ( (__int64 *)*v34 != v30 + 9 && v50 > v36 )
                      v32 = 1;
                    v16 = v34[2];
                    if ( v6 >= v35 )
                      v16 = v6;
                    v56 = v16;
                    v37 = v36;
                    if ( v50 <= v36 )
                      v37 = v50;
                    v33 = v37 - v16 + 1;
                    v57 = v33;
                    v52 = v34;
                    v31 = v34;
                    break;
                  }
                }
              }
            }
          }
          if ( v16 == -1 )
            break;
          NtfsRemoveCachedRunInTier(a1, v30, v16, v33);
        }
        while ( v32 );
      }
      v19 = v48;
    }
    v21 = 0;
    for ( j = *(_QWORD **)(a2 + 512); j != (_QWORD *)(a2 + 512); j = (_QWORD *)*j )
    {
      v16 = (__int64)(j - 1);
      v23 = 0LL;
      v53 = 0LL;
      do
      {
        v24 = v19 + v6 - 1;
        v25 = 0;
        v62 = 0LL;
        v26 = -1LL;
        v58 = -1LL;
        if ( j != (_QWORD *)8 && *(_QWORD *)(v16 + 32) && v19 )
        {
          v27 = v23;
          if ( !v23 )
            v27 = (_QWORD *)(v16 + 72);
          while ( 1 )
          {
            v27 = (_QWORD *)*v27;
            if ( v27 == (_QWORD *)(v16 + 72) )
              break;
            if ( v27[4] )
            {
              v28 = v27[2];
              if ( v24 >= v28 )
              {
                v29 = v27[3];
                if ( v6 <= v29 )
                {
                  if ( *v27 != v16 + 72 )
                    v25 = v24 > v29;
                  v26 = v27[2];
                  if ( v6 >= v28 )
                    v26 = v6;
                  v58 = v26;
                  v53 = v27;
                  v23 = v27;
                  break;
                }
              }
            }
          }
          v19 = v48;
        }
        if ( v26 == -1 )
          break;
        v21 |= *(unsigned __int16 *)(v16 + 148) + *(unsigned __int16 *)(v16 + 152) - *(unsigned __int16 *)(v16 + 150) > 0;
      }
      while ( v25 );
    }
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v38 = StartingIndex;
      v39 = NumberToSet;
    }
    else
    {
      v39 = NumberToSet;
      LODWORD(v44) = NumberToSet;
      v38 = StartingIndex;
      LODWORD(v43) = StartingIndex;
      WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Fu, v16, a1, &BitMapHeader, v43, v44);
    }
    RtlSetBits(&BitMapHeader, v38, v39);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 = Length - v59;
    Length -= v59;
    v6 += v59;
    v64 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
