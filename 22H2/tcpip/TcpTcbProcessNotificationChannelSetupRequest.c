/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F775C (TcpGetTcbConnectionParameters.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x1C00FF56C (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C00FF60C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer @ 0x1C00FF814 (McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  __int64 v4; // r15
  int v6; // esi
  char v7; // r13
  char v8; // r12
  char v9; // r14
  unsigned int v10; // r15d
  int TcbConnectionParameters; // edi
  char v12; // r8
  KIRQL v13; // r14
  _OWORD *v14; // rax
  char ProcessId; // cl
  int v17; // eax
  int v18; // eax
  NTSTATUS v19; // eax
  KSPIN_LOCK v20; // rdx
  int v21; // eax
  KSPIN_LOCK v22; // rax
  __int64 v23; // r8
  KSPIN_LOCK v24; // rdx
  __int64 v25; // r8
  KSPIN_LOCK v26; // rax
  KSPIN_LOCK v27; // rdx
  __int64 v28; // r8
  KSPIN_LOCK v29; // rax
  KSPIN_LOCK v30; // rax
  KSPIN_LOCK v31; // rdx
  int v32; // eax
  char v33; // r10
  char *v34; // r9
  char *v35; // r11
  KSPIN_LOCK v36; // rdx
  _DWORD **v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r11
  int v40; // r10d
  _QWORD *v41; // rax
  char v42; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  char v45; // [rsp+28h] [rbp-D8h]
  int v46; // [rsp+40h] [rbp-C0h]
  char v47; // [rsp+70h] [rbp-90h]
  char v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+80h] [rbp-80h] BYREF
  __int128 v50; // [rsp+88h] [rbp-78h] BYREF
  __int64 v51; // [rsp+98h] [rbp-68h]
  _OWORD v52[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v53[56]; // [rsp+E0h] [rbp-20h] BYREF
  _KEVENT Event; // [rsp+118h] [rbp+18h] BYREF
  LARGE_INTEGER v55; // [rsp+130h] [rbp+30h] BYREF
  struct _KEVENT Object; // [rsp+138h] [rbp+38h] BYREF
  __int64 v57; // [rsp+150h] [rbp+50h] BYREF
  __int128 v58; // [rsp+158h] [rbp+58h]
  __int64 v59; // [rsp+168h] [rbp+68h]
  __int64 v60; // [rsp+170h] [rbp+70h]
  PKSPIN_LOCK v61; // [rsp+178h] [rbp+78h] BYREF
  __int64 v62; // [rsp+180h] [rbp+80h]
  PKSPIN_LOCK v63; // [rsp+188h] [rbp+88h] BYREF
  __int64 v64; // [rsp+190h] [rbp+90h]
  PKSPIN_LOCK v65; // [rsp+198h] [rbp+98h] BYREF
  __int64 v66; // [rsp+1A0h] [rbp+A0h]
  _QWORD v67[2]; // [rsp+1A8h] [rbp+A8h] BYREF

  v51 = a2;
  v4 = a2;
  v6 = 0;
  v49 = 0;
  memset(&Object, 0, sizeof(Object));
  v7 = 0;
  memset(&Event, 0, sizeof(Event));
  v50 = 0LL;
  memset(v52, 0, sizeof(v52));
  v8 = 0;
  v9 = 0;
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v62 = 0LL;
    if ( (byte_1C0206DA7 & 4) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[91]);
      v17 = (*((_DWORD *)SpinLock + 173) >> 6) & 1;
      v62 = 0LL;
      v45 = *((_DWORD *)SpinLock + 27);
      Timeout = (PLARGE_INTEGER)SpinLock[4];
      v61 = SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        (unsigned int)&v61,
        (_DWORD)SpinLock,
        (char)Timeout,
        v45,
        ProcessId,
        v17,
        0,
        0);
    }
  }
  if ( SpinLock[4] || (*((_BYTE *)SpinLock + 690) & 2) != 0 )
    goto LABEL_101;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
    goto LABEL_24;
  *((_DWORD *)SpinLock + 173) |= 4u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SpinLock[122] = (KSPIN_LOCK)&Event;
  *((_WORD *)SpinLock + 345) |= 0x40u;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  KeReleaseSpinLock(SpinLock, a3);
  LOBYTE(v10) = 0;
  v6 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[95], &v49);
  if ( TcbConnectionParameters < 0 )
  {
    v49 = 0;
    v9 = 1;
    v12 = 0;
    goto LABEL_10;
  }
  v12 = v49;
  if ( !v49 )
    goto LABEL_10;
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[95], &Event);
  if ( TcbConnectionParameters < 0 )
  {
    v49 = 0;
    v9 = 2;
    v12 = 0;
LABEL_10:
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v64 = 0LL;
      if ( (byte_1C0206DA7 & 4) != 0 )
      {
        v36 = SpinLock[2];
        if ( *(_WORD *)(v36 + 24) == 2 )
        {
          v37 = (_DWORD **)SpinLock[3];
          v38 = 0LL;
          v39 = 0LL;
          v40 = *v37[2];
          v10 = ***((_DWORD ***)*v37 + 2);
        }
        else
        {
          v41 = (_QWORD *)SpinLock[3];
          LOBYTE(v40) = 0;
          v38 = v41[2];
          v39 = **(_QWORD **)(*v41 + 16LL);
        }
        v64 = 0LL;
        v48 = __ROR2__(*((_WORD *)SpinLock + 57), 8);
        v47 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
        v63 = SpinLock;
        McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(unsigned __int16 *)(v36 + 24),
          (unsigned int)&v63,
          (_DWORD)SpinLock,
          v12,
          v9,
          TcbConnectionParameters,
          v7,
          v46,
          v10,
          v39,
          *(_WORD *)(v36 + 24),
          v40,
          v38,
          v47,
          v48);
      }
    }
    goto LABEL_13;
  }
  v18 = FwpsProxiedEndpointMetadataValueGet(1LL, SpinLock[95], 0x200000000LL, &v50);
  TcbConnectionParameters = v18;
  if ( v18 >= 0 )
  {
    if ( v18 == 259 )
    {
      v55.QuadPart = -189000000LL;
      v19 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v55);
      v7 = v19;
      if ( v19 == 258 )
      {
        TcbConnectionParameters = -1073741504;
        goto LABEL_43;
      }
      v20 = SpinLock[95];
      v50 = 0LL;
      v21 = FwpsProxiedEndpointMetadataValueGet(1LL, v20, 0x200000000LL, &v50);
      TcbConnectionParameters = v21;
      if ( v21 < 0 || v21 == 259 )
      {
        v9 = 4;
        if ( v21 == 259 )
          TcbConnectionParameters = -1073741504;
      }
    }
  }
  else
  {
    v9 = 3;
  }
  if ( TcbConnectionParameters >= 0 )
  {
    if ( DWORD2(v50) == 2 )
    {
      LOWORD(v52[0]) = 2;
    }
    else
    {
      if ( DWORD2(v50) != 23 )
      {
        v9 = 4;
        TcbConnectionParameters = -1073741504;
        goto LABEL_43;
      }
      LOWORD(v52[0]) = 23;
    }
    v22 = SpinLock[2];
    v10 = 48;
    v23 = 48LL;
    v50 = 0LL;
    if ( *(_WORD *)(v22 + 24) != 2 )
      v23 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[95], v23, 4LL, &v50);
    if ( TcbConnectionParameters < 0 )
    {
      v9 = 5;
LABEL_61:
      LOBYTE(v10) = 0;
      goto LABEL_43;
    }
    v24 = SpinLock[95];
    WORD2(v52[2]) = WORD4(v50);
    v25 = 48LL;
    v26 = SpinLock[2];
    v50 = 0LL;
    if ( *(_WORD *)(v26 + 24) != 2 )
      v25 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v24, v25, 7LL, &v50);
    if ( TcbConnectionParameters < 0 )
    {
      v9 = 6;
      goto LABEL_61;
    }
    v27 = SpinLock[95];
    v28 = 48LL;
    WORD3(v52[2]) = WORD4(v50);
    v29 = SpinLock[2];
    v50 = 0LL;
    if ( *(_WORD *)(v29 + 24) != 2 )
      v28 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v28, 2LL, &v50);
    if ( TcbConnectionParameters < 0 )
    {
      v9 = 7;
      goto LABEL_61;
    }
    if ( LOWORD(v52[0]) == 2 )
      DWORD1(v52[0]) = DWORD2(v50);
    else
      *(_OWORD *)((char *)v52 + 4) = **((_OWORD **)&v50 + 1);
    v30 = SpinLock[2];
    v31 = SpinLock[95];
    v50 = 0LL;
    if ( *(_WORD *)(v30 + 24) != 2 )
      v10 = 50;
    v32 = FwpsProxiedEndpointClassifiableFieldGet(1LL, v31, v10, 6LL, &v50);
    LOBYTE(v10) = 0;
    TcbConnectionParameters = v32;
    if ( v32 >= 0 )
    {
      if ( LOWORD(v52[0]) == 2 )
        DWORD1(v52[1]) = DWORD2(v50);
      else
        *(_OWORD *)((char *)&v52[1] + 4) = **((_OWORD **)&v50 + 1);
    }
    else
    {
      v9 = 8;
    }
  }
LABEL_43:
  v12 = v49;
  if ( !v49 )
    goto LABEL_10;
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[95], &Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(v53, 0, sizeof(v53));
    if ( LOWORD(v52[0]) == 2 )
    {
      *(_DWORD *)&v53[4] = DWORD1(v52[0]);
      *(_WORD *)&v53[2] = WORD2(v52[2]);
      *(_DWORD *)&v53[32] = DWORD1(v52[1]);
      *(_WORD *)v53 = 2;
      *(_WORD *)&v53[28] = 2;
    }
    else
    {
      *(_WORD *)&v53[2] = WORD2(v52[2]);
      *(_OWORD *)&v53[8] = *(_OWORD *)((char *)v52 + 4);
      *(_WORD *)v53 = v52[0];
      *(_DWORD *)&v53[24] = 0;
      *(_WORD *)&v53[28] = v52[0];
      *(_OWORD *)&v53[36] = *(_OWORD *)((char *)&v52[1] + 4);
      *(_DWORD *)&v53[52] = 0;
    }
    *(_WORD *)&v53[30] = WORD3(v52[2]);
    v52[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(v53, (char *)&v52[3] + 8, &v52[3]);
    if ( TcbConnectionParameters >= 0 )
      v8 = 1;
  }
  v12 = v49;
  if ( !v49 )
    goto LABEL_10;
  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206DA7 & 4) != 0 )
  {
    if ( LOWORD(v52[0]) == 2 )
    {
      v33 = BYTE4(v52[1]);
      v34 = 0LL;
      v35 = 0LL;
      LOBYTE(v10) = BYTE4(v52[0]);
    }
    else
    {
      v34 = (char *)&v52[1] + 4;
      v33 = 0;
      v35 = (char *)v52 + 4;
    }
    v67[1] = 0LL;
    v67[0] = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v52[0]),
      (unsigned int)v67,
      (_DWORD)SpinLock,
      v49,
      v9,
      TcbConnectionParameters,
      v7,
      v46,
      v10,
      (__int64)v35,
      v52[0],
      v33,
      (__int64)v34,
      __ROR2__(WORD2(v52[2]), 8),
      __ROR2__(WORD3(v52[2]), 8));
  }
LABEL_13:
  v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb(SpinLock);
  *((_WORD *)SpinLock + 345) &= ~0x40u;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v6 = 0;
    goto LABEL_99;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_99:
    v4 = v51;
    goto LABEL_24;
  }
  if ( !v49 && (*((_DWORD *)SpinLock + 173) & 0x40) != 0 )
  {
    v4 = v51;
LABEL_101:
    v6 = -1073741637;
    goto LABEL_24;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v14 = v52;
  if ( v49 != 1 )
    v14 = 0LL;
  v4 = v51;
  v6 = TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, v51, 0, (unsigned int)&Object, (__int64)v14);
  if ( v6 == 259 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    KeReleaseSpinLock(SpinLock, v13);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb(SpinLock);
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v8 = 0;
    if ( !SpinLock[4] )
      v6 = -1073741637;
  }
LABEL_24:
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v66 = 0LL;
    if ( (byte_1C0206DA7 & 4) != 0 )
    {
      v42 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[91]);
      Timeouta = (PLARGE_INTEGER)SpinLock[4];
      v66 = 0LL;
      v65 = SpinLock;
      McTemplateK0ppqqj_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        (unsigned int)&v65,
        (_DWORD)SpinLock,
        (char)Timeouta,
        v42,
        v6,
        v4);
    }
  }
  if ( v8 )
  {
    v58 = 0LL;
    v60 = 0LL;
    v57 = *(_QWORD *)(*(_QWORD *)&v52[3] + 40LL);
    v59 = *((_QWORD *)&v52[3] + 1);
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)&v52[3] + 48LL) + 208LL))(&v57);
    InetDereferenceAf(*(_QWORD *)&v52[3]);
  }
  return (unsigned int)v6;
}
