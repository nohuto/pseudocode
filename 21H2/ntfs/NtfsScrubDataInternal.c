/*
 * XREFs of NtfsScrubDataInternal @ 0x1C02264F0
 * Callers:
 *     NtfsScrubData @ 0x1C0225234 (NtfsScrubData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qq @ 0x1C0043498 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C0044D34 (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C004B238 (WPP_SF_qZ.c)
 *     WPP_SF_qiiidiiD @ 0x1C004B47C (WPP_SF_qiiidiiD.c)
 *     WPP_SF_qiiiiDi @ 0x1C004B5B0 (WPP_SF_qiiiiDi.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsScrubDsmAction @ 0x1C0226F68 (NtfsScrubDsmAction.c)
 */

__int64 __fastcall NtfsScrubDataInternal(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        PRKEVENT Event,
        LONGLONG a6,
        unsigned int a7,
        __int64 *a8,
        _DEVICE_OBJECT *a9)
{
  PDEVICE_OBJECT v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r12
  __int64 v18; // rsi
  char v19; // r10
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // r8
  __int64 Blink_low; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v29; // [rsp+38h] [rbp-120h]
  unsigned int v30; // [rsp+60h] [rbp-F8h]
  unsigned int v31; // [rsp+60h] [rbp-F8h]
  char v32; // [rsp+64h] [rbp-F4h]
  char v33; // [rsp+65h] [rbp-F3h]
  __int64 v34; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-E8h]
  __int64 v36; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-D8h]
  int v38[2]; // [rsp+88h] [rbp-D0h] BYREF
  int v39[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-C0h]
  unsigned __int64 v41; // [rsp+A0h] [rbp-B8h]
  LONGLONG v42; // [rsp+A8h] [rbp-B0h]
  __int64 v43[2]; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v44[19]; // [rsp+C0h] [rbp-98h] BYREF

  memset(v44, 0, 0x58uLL);
  v33 = 0;
  *(_QWORD *)v39 = 0LL;
  *(_QWORD *)v38 = 0LL;
  v36 = 0LL;
  LODWORD(v34) = 0;
  *(_OWORD *)v43 = 0LL;
  *a8 = -1LL;
  *(_DWORD *)a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v32 = 1;
  v13 = *(_DWORD *)(a4 + 496);
  if ( (v13 & 0x10000) != 0 )
    v30 = -1073741202;
  else
    v30 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v30 )
    NtfsStatusTraceAndDebugInternal(0LL, v30, 1214009LL);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1214013LL);
    v30 = -1073741533;
  }
  if ( (v30 & 0x80000000) != 0 )
    goto LABEL_124;
  v35 = *(_QWORD *)(a4 + 176);
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1214033LL);
    v30 = -1073741528;
    goto LABEL_124;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1214044LL);
    v30 = -1073741816;
    goto LABEL_124;
  }
  v14 = *(_DWORD *)(a4 + 184);
  if ( (v14 & 0x20) == 0 )
  {
    v33 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v44) )
    {
      if ( *(_DWORD *)(a4 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1214089,
          v15,
          (int *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14800128689LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1214089LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1214089LL);
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v16 = 1214104LL;
      goto LABEL_34;
    }
    NtfsUpdateScbFromAttribute(a1, a4, v44[0], v15);
    v14 = *(_DWORD *)(a4 + 184);
  }
  if ( (v14 & 8) != 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
        a4,
        a4 + 248);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v16 = 1214132LL;
    goto LABEL_34;
  }
  v17 = a6;
  if ( a6 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Fu,
        (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
        a4,
        a6);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1214150LL);
    v30 = -1073741811;
    goto LABEL_124;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
  v18 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  v19 = *(_BYTE *)(v35 + 488);
  v31 = a7;
  v20 = a7 + (a6 << v19);
  v37 = v20;
  v21 = v18
      + *(unsigned int *)(v35 + 364)
      - 1LL
      - (v18 + *(unsigned int *)(v35 + 364) - 1LL) % *(unsigned int *)(v35 + 364);
  v40 = v21;
  if ( v20 >= v21 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x20u,
        (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
        a4,
        v20,
        v21);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v16 = 1214198LL;
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v16);
    goto LABEL_35;
  }
  v41 = v21 - v20;
  v42 = (v21 - 1) >> v19;
  NtfsPreloadAllocationInternal(a1, a4, 0, a6, v42, 0LL);
  do
  {
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v17, (LONGLONG *)v39, (LONGLONG *)v38, 0LL, 0LL, 0LL, 0LL) )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x21u,
          (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
          a4,
          v17);
      }
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1214267LL;
        goto LABEL_34;
      }
      goto LABEL_35;
    }
    if ( *(_QWORD *)v39 != -1LL )
    {
      v32 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
      v22 = *(_QWORD *)v38 << *(_BYTE *)(v35 + 488);
      if ( v41 < v22 )
        v22 = v41;
      if ( v22 + v37 > v40 )
        v22 = v40 - v37;
      if ( (Event[1].Header.LockNV & 2) == 0 && v22 >= 0x800000 )
        v22 = 0x800000LL;
      v43[0] = v31 + (*(_QWORD *)v39 << *(_BYTE *)(v35 + 488));
      v43[1] = v22;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        HIDWORD(v29) = HIDWORD(v17);
        WPP_SF_qiiiiDi(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      v30 = NtfsScrubDsmAction(a1, a2, a4, Event, (__int64)v43, (__int64)&v36, (__int64)&v34);
      if ( (v30 & 0x80000000) != 0 )
        goto LABEL_124;
      Blink_low = LODWORD(Event[4].Header.WaitListHead.Blink);
      if ( (int)Blink_low < 0 || Event[5].Header.WaitListHead.Flink || *(_QWORD *)&Event[5].Header.Lock || (_DWORD)v34 )
      {
        v24 = v35;
        v25 = v17 << *(_BYTE *)(v35 + 488);
        if ( Event[5].Header.WaitListHead.Blink )
        {
          v26 = *(_QWORD *)&Event[6].Header.Lock;
          Event[5].Header.WaitListHead.Blink = (_LIST_ENTRY *)(v36 + v25 - v26);
          v25 = v26;
        }
        else
        {
          *(_QWORD *)&Event[6].Header.Lock = v25;
          Event[5].Header.WaitListHead.Blink = (_LIST_ENTRY *)v36;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        {
LABEL_104:
          v27 = v37 + v36;
          v37 = v27;
          if ( v27 < v40 )
          {
            *a8 = v27 >> *(_BYTE *)(v24 + 488);
            v12 = a9;
            *(_DWORD *)a9 = v27 & *(_DWORD *)(v24 + 480);
            v30 = 0;
            goto LABEL_124;
          }
          *a8 = -1LL;
          *(_DWORD *)a9 = 0;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1214443LL;
            goto LABEL_34;
          }
          goto LABEL_35;
        }
        LODWORD(v29) = Blink_low;
        WPP_SF_qiiidiiD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v25,
          Blink_low,
          a4,
          v17,
          v25,
          v36,
          v29,
          Event[5].Header.WaitListHead.Flink,
          *(_QWORD *)&Event[5].Header.Lock,
          v34);
      }
      v24 = v35;
      goto LABEL_104;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
        a4,
        v17,
        *(_QWORD *)v38);
    }
    v17 += *(_QWORD *)v38;
    v37 += (*(_QWORD *)v38 << *(_BYTE *)(v35 + 488)) - v31;
    v31 = 0;
  }
  while ( v17 <= v42 );
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x23u,
      (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
      a4,
      v17);
  }
  if ( NtfsStatusDebugFlags )
  {
    v16 = 1214309LL;
    goto LABEL_34;
  }
LABEL_35:
  v30 = -1073741807;
LABEL_124:
  if ( v33 )
    NtfsCleanupAttributeContext((__int64)v12, v44);
  if ( v32 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
  if ( NtfsStatusDebugFlags
    && v30
    && v30 - 298 > 1
    && v30 < 0xFFFFFFED
    && v30 != -1073741608
    && v30 != -1073741802
    && v30 + 2147483643 > 1 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v30, 1214465LL);
  }
  return v30;
}
