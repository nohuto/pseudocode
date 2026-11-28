/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C006D4B0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0045B20 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleAuthorizeSend @ 0x1C002FB68 (WfpAleAuthorizeSend.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0053340 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleInitializeEpochContext @ 0x1C006C000 (WfpAleInitializeEpochContext.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0070AF0 (WfpAleAuthorizeReceive.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0085750 (WfpAleConnectCompletionNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     RetrieveICMPInformation @ 0x1C0087C24 (RetrieveICMPInformation.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0087EB8 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0088058 (WfpAleGetTupleStateEntry.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00F140C (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C0120308 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C01205C0 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0121678 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01230D4 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV4 @ 0x1C0123DD4 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C012431C (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0125408 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _SLIST_ENTRY *a6,
        _DWORD *a7,
        __int64 a8,
        _SLIST_ENTRY *a9,
        __int64 a10,
        void *a11,
        int *a12,
        NET_BUFFER_LIST *a13,
        __int64 a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        KSPIN_LOCK *a23,
        unsigned int a24,
        PSLIST_ENTRY *a25,
        _QWORD *a26)
{
  _SLIST_ENTRY *v27; // r11
  unsigned int v28; // r13d
  int v29; // ecx
  unsigned __int16 v30; // r10
  PSLIST_ENTRY *v31; // r12
  unsigned __int64 v32; // r15
  NTSTATUS v33; // edi
  PSLIST_ENTRY v34; // rdx
  BOOL v35; // esi
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // edx
  __int64 v39; // rcx
  _DWORD *v41; // rbx
  PSLIST_ENTRY v42; // rax
  _QWORD *v43; // rdx
  unsigned __int16 v44; // r13
  PSLIST_ENTRY v45; // r8
  __int64 v46; // rcx
  int v47; // ebx
  __int64 v48; // rdx
  unsigned int v49; // r14d
  __int64 v50; // r10
  __int64 v51; // rax
  __int64 v52; // rsi
  PSLIST_ENTRY v53; // rcx
  int v54; // r15d
  int Next; // r12d
  char v56; // r13
  unsigned __int8 v57; // al
  unsigned __int16 v58; // bx
  __int64 v60; // rsi
  char v61; // r13
  int v62; // ebx
  PDEVICE_OBJECT v63; // rcx
  unsigned int v64; // eax
  __int64 v65; // rcx
  FWPS_PACKET_INJECTION_STATE v66; // eax
  __int64 v67; // rcx
  unsigned int v68; // eax
  __int64 v69; // rcx
  const char *v70; // rdx
  int v71; // ecx
  KSPIN_LOCK *v72; // rcx
  signed __int32 v73; // eax
  signed __int32 v74; // ett
  __int64 v75; // rcx
  int v76; // esi
  int v77; // eax
  int v78; // [rsp+30h] [rbp-100h]
  int v79; // [rsp+38h] [rbp-F8h]
  __int64 v80; // [rsp+98h] [rbp-98h]
  char v83; // [rsp+B4h] [rbp-7Ch] BYREF
  unsigned __int8 v84; // [rsp+B5h] [rbp-7Bh] BYREF
  char v85[2]; // [rsp+B6h] [rbp-7Ah] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+B8h] [rbp-78h]
  _SLIST_ENTRY *v87; // [rsp+C0h] [rbp-70h]
  int v88; // [rsp+C8h] [rbp-68h] BYREF
  int v89; // [rsp+CCh] [rbp-64h]
  __int64 v90; // [rsp+D0h] [rbp-60h]
  int v91; // [rsp+D8h] [rbp-58h] BYREF
  _SLIST_ENTRY *v92; // [rsp+E0h] [rbp-50h]
  KSPIN_LOCK *v93; // [rsp+E8h] [rbp-48h]
  HANDLE injectionContext; // [rsp+F0h] [rbp-40h] BYREF
  int v95; // [rsp+F8h] [rbp-38h] BYREF
  int v96; // [rsp+FCh] [rbp-34h]
  _QWORD *v97; // [rsp+100h] [rbp-30h]
  PSLIST_ENTRY *v98; // [rsp+108h] [rbp-28h]
  __int64 v99; // [rsp+110h] [rbp-20h]
  int *v100; // [rsp+118h] [rbp-18h]
  void *v101; // [rsp+120h] [rbp-10h]
  __int64 v102; // [rsp+128h] [rbp-8h]
  __int64 v103; // [rsp+130h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+8h] BYREF
  _OWORD Buf1[2]; // [rsp+150h] [rbp+20h] BYREF
  __int64 v106; // [rsp+170h] [rbp+40h]

  v27 = a9;
  v28 = 1;
  v29 = (int)a13;
  v30 = a3;
  v31 = a25;
  v103 = a10;
  v101 = a11;
  v100 = a12;
  v102 = a22;
  v93 = a23;
  v97 = a26;
  v32 = a2;
  v33 = 0;
  v34 = a6;
  v35 = 0;
  v91 = 0;
  injectionContext = 0LL;
  v36 = *a1;
  v37 = a8;
  v96 = v32;
  v92 = a6;
  v90 = a8;
  v87 = a9;
  netBufferList = a13;
  v98 = a25;
  v89 = 1;
  v88 = 1;
  if ( v36 )
  {
    v29 = (int)netBufferList;
    if ( (*(_DWORD *)(v36 + 32) & 0x10) != 0 )
      v35 = v32 == 6;
  }
  if ( a15 )
    goto LABEL_5;
  v85[0] = 1;
  v106 = 0LL;
  v99 = 0LL;
  memset(Buf1, 0, sizeof(Buf1));
  if ( (_DWORD)v32 == 6 )
  {
    if ( v36 )
    {
      if ( (*(_DWORD *)(v36 + 32) & 0x10) != 0 )
      {
        v29 = (int)netBufferList;
        goto LABEL_47;
      }
    }
    else
    {
      GetTupleKey(v30, **(_QWORD **)(a8 + 16), (_DWORD)a9, 6, a4, a5, 0, (__int64)Buf1);
      WfpAleGetTupleStateEntry(Buf1);
    }
LABEL_76:
    v33 = -1073741790;
    goto LABEL_31;
  }
LABEL_47:
  LODWORD(a6->Next) = 0;
  if ( v30 == 2 )
  {
    if ( (_DWORD)v32 != 1 )
      goto LABEL_49;
  }
  else if ( (_DWORD)v32 != 58 || v30 != 23 )
  {
    goto LABEL_49;
  }
  v95 = 0;
  RetrieveICMPInformation(v30, a14, v29, (_DWORD)a6, (__int64)&v95);
  if ( v95 )
  {
    WfpCheckForTupleStateOnIcmpError(a3, netBufferList, a1, a25);
    *a7 = 1;
    goto LABEL_31;
  }
  v30 = a3;
  v34 = v92;
  v37 = v90;
  v27 = v87;
LABEL_49:
  if ( !*a1 )
    goto LABEL_31;
  WfpAleMatchStatefulEndpoint(
    *a1,
    v30,
    v32,
    v37,
    a4,
    (__int64)v27,
    a5,
    a16,
    (__int64 *)v34,
    a17,
    1,
    0,
    v85,
    (__int64)a25);
  if ( v85[0] )
    goto LABEL_76;
  v34 = *a25;
  if ( *a25 )
  {
    if ( ((__int64)v34[2].Next & 0x8000) != 0 )
      goto LABEL_76;
  }
  v36 = *a1;
  if ( *a1 )
  {
    if ( (*(_DWORD *)(v36 + 32) & 0x40000000) != 0 )
      goto LABEL_76;
  }
  if ( v34 && ((__int64)v34[2].Next & 0x40000000) != 0 )
    goto LABEL_76;
LABEL_5:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    v33 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( v33 < 0 )
      goto LABEL_31;
    v36 = *a1;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !v36
    || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL)
    || ((unsigned int)v32 > 0x3A || (v65 = 0x400000000020002LL, !_bittest64(&v65, v32))) && !v35 )
  {
    v38 = a15;
LABEL_10:
    v88 = 0;
    goto LABEL_11;
  }
  v38 = a15;
  if ( a15 || *a25 )
    goto LABEL_10;
  v66 = FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext);
  v38 = 0;
  if ( ((v66 - 1) & 0xFFFFFFFD) == 0 )
  {
    v88 = 0;
    if ( injectionContext )
      _InterlockedIncrement((volatile signed __int32 *)injectionContext + 90);
  }
LABEL_11:
  if ( (_DWORD)v32 == 17 )
  {
    v39 = *a1;
    if ( (*(_DWORD *)(*a1 + 32) & 0x10) == 0 && (*(_DWORD *)(v39 + 36) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v39 + 320), v87, a3, a5) )
      {
        ProcessConnectedUdpRedirect(
          (_DWORD)a1,
          a3,
          (_DWORD)v87,
          a5,
          (__int64)v93,
          (__int64)&v88,
          (__int64)&injectionContext);
        v38 = a15;
        v67 = *(_QWORD *)(*a1 + 432);
        if ( v67 )
        {
          *((_QWORD *)injectionContext + 6) = v67;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 432) + 360LL));
        }
      }
      else
      {
        v38 = a15;
      }
    }
  }
  if ( v88 )
  {
    v68 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v32,
            a3,
            a4,
            a5,
            v90,
            (__int64)v87,
            (__int64)netBufferList,
            (__int64)v93,
            (__int64)v92);
    v33 = v68;
    if ( v68 )
    {
      WfpReportSysErrorAsNtStatus(v69, "ProcessRedirectLayerForNonNativeTCP", v68);
      goto LABEL_31;
    }
    v38 = a15;
  }
  if ( ((_DWORD)v32 != 6 || (*(_DWORD *)(*a1 + 32) & 0x10) != 0) && !*a25 )
  {
    v60 = *a1;
    v61 = 0;
    v62 = 0;
    v84 = 0;
    v83 = 0;
    if ( v38 )
    {
      v62 = *(_DWORD *)(v103 + 20);
      v33 = WfpAleAuthorizeReceive(
              v60,
              a3,
              v32,
              *(_QWORD *)(v103 + 56),
              v90,
              a4,
              (__int64)v87,
              a5,
              (__int64)v92,
              a16,
              a18,
              a19,
              a20,
              v62,
              (__int64)netBufferList,
              a21,
              v102,
              (__int64)v93,
              (__int64)&v91,
              (__int64)v98,
              (__int64)&v83);
      if ( v33 )
      {
        v63 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAleAuthorizeReceive",
            v33);
        }
LABEL_40:
        if ( v33 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10,
              (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
              (unsigned int)"WfpAleConnectAcceptIndicate",
              v33);
          }
        }
        else
        {
          v31 = v98;
          if ( !*v98 || ((__int64)(*v98)[2].Next & 0x8000) == 0 )
          {
            a24 = 0;
            goto LABEL_17;
          }
          WfpReportSysErrorAsNtStatus(v63, "ProcessALEForTransportPacket", 3221225506LL);
        }
        v28 = 1;
        goto LABEL_31;
      }
    }
    else
    {
      v61 = 1;
      v64 = WfpAleAuthorizeSend(
              v60,
              a3,
              v32,
              v90,
              a4,
              v87,
              a5,
              v92,
              v101,
              a20,
              a16,
              (__int64)injectionContext,
              a17,
              a19,
              v100,
              (__int64)netBufferList,
              v93,
              &v91,
              v98,
              &v83);
      v33 = v64;
      if ( v64 )
      {
        v70 = "WfpAleAuthorizeSend";
        goto LABEL_100;
      }
    }
    v34 = *v98;
    if ( !*v98 )
      goto LABEL_40;
    if ( !v83 )
      goto LABEL_40;
    v64 = WfpAleConnectCompletionNotification(
            v60,
            (_DWORD)v34,
            v32,
            v90,
            a4,
            (__int64)v87,
            a5,
            v62,
            a17,
            v61,
            (__int64)v92,
            (__int64)netBufferList,
            (__int64)&v84);
    v33 = v64;
    if ( !v64 )
      goto LABEL_40;
    v70 = "ConnectionCompletionNotification";
LABEL_100:
    WfpReportSysErrorAsNtStatus(v63, v70, v64);
    goto LABEL_40;
  }
LABEL_17:
  v41 = (_DWORD *)*a1;
  v42 = *v31;
  if ( *a1 )
  {
    if ( v41[6] != 6 || (v71 = v41[8], (v71 & 0x10) != 0) )
    {
      v43 = v97;
      v44 = a3;
      if ( v42 )
        *v97 = (char *)v42 + 328;
    }
    else
    {
      if ( (v71 & 0x1000) != 0 )
      {
        v44 = a3;
      }
      else
      {
        v72 = (KSPIN_LOCK *)*a1;
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock(v72, &LockHandle);
        while ( v41[2] )
          ;
        _m_prefetchw(v41 + 8);
        v73 = v41[8];
        do
        {
          v74 = v73;
          v73 = _InterlockedCompareExchange(v41 + 8, v73 | 0x1000, v73);
        }
        while ( v74 != v73 );
        v44 = a3;
        if ( (v73 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a3, v32, 0, 0, 0, 0LL, (__int64)(v41 + 82));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v43 = v97;
      *v97 = v41 + 82;
    }
  }
  else
  {
    v44 = a3;
    v43 = v97;
  }
  v45 = *v31;
  if ( !*v31 || (v46 = *a1) == 0 )
  {
    v47 = a20;
    goto LABEL_26;
  }
  if ( v103 )
    v101 = *(void **)(v103 + 56);
  v47 = a20;
  LOWORD(v79) = a5;
  LOWORD(v78) = a4;
  v89 = TlShimOptionalReauthorizeConnection(
          v46,
          v44,
          v45,
          a24,
          *v43,
          v32,
          v78,
          v79,
          v92,
          v90,
          v87,
          v100,
          netBufferList,
          v101,
          a20,
          a15,
          a18,
          a19,
          v93,
          injectionContext);
  v28 = v89;
  if ( v89 == 1 )
  {
LABEL_26:
    v48 = *a1;
    v49 = 0;
    v50 = v90;
    v51 = *(_QWORD *)(v90 + 8);
    v52 = *v97;
    v53 = *v98;
    v100 = (int *)*v98;
    v54 = *(_DWORD *)(v51 + 8);
    v99 = v48;
    Next = (int)v92->Next;
    v56 = BYTE5(v92->Next);
    v57 = BYTE4(v92->Next);
    v84 = v57;
    if ( v52 )
    {
      v58 = 26;
      if ( a3 == 2 )
        v58 = 24;
      if ( (unsigned int)KfdIsLayerEmpty(v58) )
      {
        v28 = v89;
        v33 = 0;
        goto LABEL_31;
      }
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v58, v52 + 32) )
      {
        v76 = a15;
        goto LABEL_128;
      }
      v57 = v84;
      v53 = (PSLIST_ENTRY)v100;
      v48 = v99;
      v47 = a20;
      v50 = v90;
    }
    v80 = v52;
    v76 = a15;
    if ( a3 == 2 )
      v77 = WFPDatagramDataShimV4(
              v96,
              a4,
              a5,
              v57,
              v56,
              Next,
              v50,
              (__int64)v87,
              a18,
              a19,
              v54,
              v47,
              a16,
              (__int64)netBufferList,
              a15,
              v48,
              (__int64)v53,
              v102,
              (__int64)v93,
              v80);
    else
      v77 = WFPDatagramDataShimV6(
              v96,
              a4,
              a5,
              v57,
              v56,
              Next,
              v50,
              (__int64)v87,
              a18,
              a19,
              v54,
              v47,
              a16,
              (__int64)netBufferList,
              a15,
              v48,
              (__int64)v53,
              v102,
              (__int64)v93,
              v80);
    if ( !v77 )
    {
      v33 = -1073741823;
      v49 = -1073741823;
      goto LABEL_129;
    }
    if ( v77 == 2 )
      v49 = 259;
LABEL_128:
    v33 = v49;
    if ( v49 != 259 )
    {
LABEL_132:
      if ( v49 )
        WfpReportSysErrorAsNtStatus(v75, "WfpDatagramDataIndicate", v49);
      v28 = v89;
      goto LABEL_31;
    }
LABEL_129:
    if ( v103 && v76 == 1 )
      *(_BYTE *)(v103 + 17) |= 8u;
    goto LABEL_132;
  }
LABEL_31:
  if ( injectionContext )
    AleRedirectRecordDereference(injectionContext, v34, v37);
  if ( v33 < 0 )
  {
    if ( (v91 & 0x20000000) != 0 )
      return 3LL;
    else
      return 0LL;
  }
  else if ( v33 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v28;
  }
}
