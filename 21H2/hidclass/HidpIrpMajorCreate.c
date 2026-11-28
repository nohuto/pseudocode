/*
 * XREFs of HidpIrpMajorCreate @ 0x1C0002990
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqlllll @ 0x1C0003510 (WPP_RECORDER_SF_qdqqlllll_ea_1C0003510.c)
 *     WPP_RECORDER_SF_qdqqLLLDL @ 0x1C0003660 (WPP_RECORDER_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005E70 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000C970 (WPP_RECORDER_SF_qqd.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C0011A6C (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C0012C54 (HidpFdoUpdateOpenCounts.c)
 *     memmove @ 0x1C0014000 (memmove.c)
 *     memset @ 0x1C00142C0 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0017884 (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_SF_qdqqLd @ 0x1C0017FB0 (WPP_RECORDER_SF_qdqqLd.c)
 *     WPP_RECORDER_SF_qdqqqq @ 0x1C0018740 (WPP_RECORDER_SF_qdqqqq.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001ACF8 (TraceLoggingGetClassCollectionFailed.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C001C098 (WPP_RECORDER_SF_qdqqdd.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2)
{
  char v2; // r14
  _IRP *v3; // rdi
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int32 v8; // ebp
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 v10; // rsi
  NTSTATUS RequestorSessionId; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  void *v14; // rcx
  char *v15; // r13
  char *v16; // r8
  unsigned int v17; // r10d
  unsigned int v18; // r9d
  int v19; // edx
  char *v20; // rax
  int v21; // r8d
  int v22; // r9d
  _IO_STACK_LOCATION *v23; // r15
  KPROCESSOR_MODE RequestorMode; // dl
  __int64 v25; // rdx
  _DWORD *PoolWithQuotaTag; // rax
  int v27; // edx
  _DWORD *v28; // r14
  int v29; // edx
  int v30; // r8d
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int ShareAccess; // r12d
  unsigned int DesiredAccess; // r9d
  int v34; // r9d
  _DWORD *v35; // r15
  char *v36; // rdx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  _QWORD *v39; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 InitiatorProcess; // rax
  PEPROCESS RequestorProcess; // rcx
  __int64 ProcessImageFileName; // rax
  const void *v48; // r12
  __int64 v49; // r15
  PVOID PoolWithTag; // rax
  int v51; // edx
  int v52; // r8d
  int v53; // r9d
  int v54; // edx
  int v56; // [rsp+20h] [rbp-A8h]
  int v57; // [rsp+20h] [rbp-A8h]
  int v58; // [rsp+70h] [rbp-58h]
  char v59; // [rsp+74h] [rbp-54h]
  _IO_STACK_LOCATION *v60; // [rsp+78h] [rbp-50h]
  PVOID v61; // [rsp+80h] [rbp-48h]
  BOOLEAN PrivilegeValue; // [rsp+D0h] [rbp+8h]
  KIRQL v63; // [rsp+E0h] [rbp+18h]
  ULONG pSessionId; // [rsp+E8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = a2;
  pSessionId = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      30,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
  }
  v5 = *(_BYTE *)(a1 + 24);
  if ( v5 )
    v6 = *(_QWORD *)(a1 + 96);
  else
    v6 = a1;
  v7 = a1 + 32;
  if ( !v5 )
  {
    v8 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(v6 + 704),
        (_DWORD)a2,
        4,
        31,
        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
        *(_QWORD *)(v6 + 32),
        (char)v3,
        1);
    }
    TraceLoggingIrpCreateFailed(v7, "Receive unexpected Open for FDO");
    goto LABEL_113;
  }
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  v10 = *(_QWORD *)(v7 + 64) + 32LL;
  v60 = CurrentStackLocation;
  RequestorSessionId = IoGetRequestorSessionId(v3, &pSessionId);
  v8 = RequestorSessionId;
  if ( RequestorSessionId < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_QWORD *)(v7 + 48);
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(v10 + 672),
        v12,
        4,
        32,
        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        RequestorSessionId);
    }
    goto LABEL_113;
  }
  if ( !pSessionId )
  {
    v13 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v14 = *(void **)(v13 + 32);
    if ( !v14 )
      v14 = *(void **)(v13 + 48);
    v8 = SeQuerySessionIdToken(v14, &pSessionId);
  }
  v3->IoStatus.Information = 0LL;
  v15 = 0LL;
  v16 = *(char **)(v10 + 152);
  v17 = *(_DWORD *)(v7 + 8);
  if ( !v16 )
    goto LABEL_25;
  if ( v16 == MmBadPointer )
    goto LABEL_25;
  v18 = *(_DWORD *)(v10 + 168);
  v19 = 0;
  if ( !v18 )
    goto LABEL_25;
  while ( 1 )
  {
    v20 = &v16[400 * v19];
    if ( *(_DWORD *)v20 == v17 )
      break;
    if ( ++v19 >= v18 )
      goto LABEL_25;
  }
  v15 = &v16[400 * v19];
  if ( !v20 )
  {
LABEL_25:
    TraceLoggingGetClassCollectionFailed(v10, v17);
    if ( !v15 )
    {
      v8 = -1073741667;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqLd(
          *(_QWORD *)(v10 + 672),
          *(_QWORD *)(v7 + 64),
          v21,
          v22,
          v56,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_DWORD *)(v7 + 8));
      TraceLoggingIrpCreateFailed(v10, "Fail to find collection");
      goto LABEL_113;
    }
  }
  v23 = v3->Tail.Overlay.CurrentStackLocation;
  if ( (v23->Flags & 1) != 0 )
  {
    v2 = 1;
    RequestorMode = 1;
  }
  else
  {
    RequestorMode = v3->RequestorMode;
  }
  PrivilegeValue = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
  if ( !PrivilegeValue )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqdd(
        *(_QWORD *)(v10 + 672),
        4,
        4,
        47,
        v56,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        v3->RequestorMode,
        v2);
    if ( v2 )
    {
      v25 = *(_QWORD *)(v10 + 152) + 400LL * *(unsigned int *)(v7 + 12);
      TraceLoggingPrivilegeNotFoundForCreateWithSFAC(
        v10,
        *(unsigned __int16 *)(v25 + 8),
        *(unsigned __int16 *)(v25 + 10),
        (unsigned __int8)v3->RequestorMode,
        *(_DWORD *)(v23->Parameters.WMI.ProviderId + 16));
    }
  }
  PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, 0xC0uLL, 0x43646948u);
  v28 = PoolWithQuotaTag;
  if ( PoolWithQuotaTag )
    memset(PoolWithQuotaTag, 0, 0xC0uLL);
  if ( !v28 )
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v27) = 2;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(v10 + 672),
        v27,
        4,
        34,
        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        154);
    }
    goto LABEL_111;
  }
  memset(v28, 0, 0xC0uLL);
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
  v58 = ShareAccess;
  DesiredAccess = SecurityContext->DesiredAccess;
  v59 = DesiredAccess;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v29) = ((DesiredAccess & 3) != 0) + 3;
    WPP_RECORDER_SF_qdqqLLLDL(
      *(_QWORD *)(v10 + 672),
      v29,
      *(_QWORD *)(v7 + 64),
      DesiredAccess,
      v56,
      *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
      *(_DWORD *)(v7 + 8),
      *(_QWORD *)(v7 + 48),
      (char)v3,
      DesiredAccess,
      DesiredAccess & 1,
      (DesiredAccess & 2) != 0,
      ShareAccess,
      ShareAccess);
    LOBYTE(DesiredAccess) = v59;
  }
  if ( *(_DWORD *)(v7 + 156) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v10 + 672),
        v29,
        v30,
        36,
        v56,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        *(_QWORD *)(v7 + 240),
        *(_QWORD *)(v7 + 248));
LABEL_67:
    v8 = -1073741757;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_111;
    v34 = 42;
    goto LABEL_69;
  }
  if ( *(_DWORD *)(v7 + 136) && !ShareAccess )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v10 + 672),
        v29,
        v30,
        37,
        v56,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        *(_QWORD *)(v7 + 160),
        *(_QWORD *)(v7 + 168));
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v7 + 148) && (DesiredAccess & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v10 + 672),
        v29,
        v30,
        38,
        v56,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        *(_QWORD *)(v7 + 208),
        *(_QWORD *)(v7 + 216));
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v7 + 152) && (DesiredAccess & 2) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v10 + 672),
        v29,
        v30,
        39,
        v56,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        *(_QWORD *)(v7 + 224),
        *(_QWORD *)(v7 + 232));
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v7 + 140) && (ShareAccess & 1) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v10 + 672),
        v29,
        v30,
        40,
        v56,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        *(_QWORD *)(v7 + 176),
        *(_QWORD *)(v7 + 184));
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v7 + 144) && (ShareAccess & 2) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v10 + 672),
        v29,
        v30,
        41,
        v56,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        *(_QWORD *)(v7 + 192),
        *(_QWORD *)(v7 + 200));
    goto LABEL_67;
  }
  if ( (v60->Parameters.Create.Options & 1) == 0 )
  {
    v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15 + 4);
    if ( *(_DWORD *)(v10 + 1720) && (unsigned int)(*(_DWORD *)(v7 + 4) - 3) <= 2 )
    {
      *v28 = *(_DWORD *)(v7 + 8);
      *((_QWORD *)v28 + 1) = v10;
      *((_QWORD *)v28 + 2) = v7;
      v35 = v28 + 10;
      *((_QWORD *)v28 + 12) = v60->FileObject;
      *((_QWORD *)v28 + 4) = v28 + 6;
      *((_QWORD *)v28 + 3) = v28 + 6;
      *((_BYTE *)v28 + 117) = 0;
      *((_QWORD *)v28 + 6) = v28 + 10;
      *((_QWORD *)v28 + 5) = v28 + 10;
      KeInitializeSpinLock((PKSPIN_LOCK)v28 + 9);
      *((_BYTE *)v28 + 114) = 0;
      v28[22] = *((_DWORD *)v15 + 14);
      if ( *((_DWORD *)v15 + 14) )
      {
        v36 = v15 + 40;
        while ( 1 )
        {
          v37 = *(_QWORD **)v36;
          if ( *(char **)(*(_QWORD *)v36 + 8LL) != v36 )
            break;
          v38 = *v37;
          if ( *(_QWORD **)(*v37 + 8LL) != v37 )
            break;
          *(_QWORD *)v36 = v38;
          *(_QWORD *)(v38 + 8) = v36;
          v39 = (_QWORD *)*((_QWORD *)v28 + 6);
          if ( (_DWORD *)*v39 != v35 )
            break;
          *v37 = v35;
          v37[1] = v39;
          *v39 = v37;
          *((_QWORD *)v28 + 6) = v37;
          if ( (*((_DWORD *)v15 + 14))-- == 1 )
            goto LABEL_81;
        }
LABEL_82:
        __fastfail(3u);
      }
LABEL_81:
      v41 = v15 + 16;
      v28[23] = 32;
      v28[32] = 0;
      v42 = v28 + 14;
      v43 = *((_QWORD *)v15 + 2);
      if ( *(char **)(v43 + 8) != v15 + 16 )
        goto LABEL_82;
      *((_QWORD *)v28 + 8) = v41;
      *v42 = v43;
      *(_QWORD *)(v43 + 8) = v42;
      *v41 = v42;
      *((_WORD *)v28 + 52) = v60->Parameters.Create.FileAttributes;
      v28[27] = *(_DWORD *)(v60->Parameters.WMI.ProviderId + 16);
      v44 = *((_QWORD *)v28 + 12);
      *((_WORD *)v28 + 56) = v60->Parameters.Create.ShareAccess;
      *((_BYTE *)v28 + 118) = PrivilegeValue;
      v28[30] = 0;
      v28[31] = pSessionId;
      InitiatorProcess = IoGetInitiatorProcess(v44);
      *((_QWORD *)v28 + 17) = InitiatorProcess;
      RequestorProcess = (PEPROCESS)InitiatorProcess;
      v28[36] = 0;
      if ( (v3->RequestorMode == 1 || (v60->Flags & 1) != 0)
        && (InitiatorProcess || (RequestorProcess = IoGetRequestorProcess(v3)) != 0LL) )
      {
        ProcessImageFileName = PsGetProcessImageFileName(RequestorProcess);
        v48 = (const void *)ProcessImageFileName;
        if ( ProcessImageFileName )
        {
          v49 = -1LL;
          do
            ++v49;
          while ( *(_BYTE *)(ProcessImageFileName + v49) );
          PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(v49 + 1), 0x43646948u);
          v61 = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, (unsigned int)(v49 + 1));
            PoolWithTag = v61;
          }
          *((_QWORD *)v28 + 19) = PoolWithTag;
          if ( PoolWithTag )
            memmove(PoolWithTag, v48, (unsigned int)v49);
        }
        ShareAccess = v58;
      }
      v60->FileObject->FsContext = v28;
      *((_BYTE *)v28 + 160) = v3->RequestorMode;
      HidpFdoUpdateOpenCounts(v10, (_DWORD)v15, v7, (_DWORD)v28, 1);
      *(_QWORD *)(v7 + 160) = PsGetCurrentProcessId();
      *(_QWORD *)(v7 + 168) = PsGetCurrentThreadId();
      if ( (v59 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 140));
        if ( _InterlockedIncrement((volatile signed __int32 *)v15 + 83) == 1 )
          _InterlockedExchange64((volatile __int64 *)v15 + 48, 0LL);
        *(_QWORD *)(v7 + 176) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 184) = PsGetCurrentThreadId();
      }
      if ( (v59 & 2) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
        *(_QWORD *)(v7 + 192) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 200) = PsGetCurrentThreadId();
      }
      if ( (ShareAccess & 1) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 148));
        *(_QWORD *)(v7 + 208) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 216) = PsGetCurrentThreadId();
      }
      if ( (ShareAccess & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 152));
        *(_QWORD *)(v7 + 224) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 232) = PsGetCurrentThreadId();
      }
      if ( !ShareAccess )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 156));
        *(_QWORD *)(v7 + 240) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 248) = PsGetCurrentThreadId();
      }
      v28 = 0LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqlllll(
          *(_QWORD *)(v10 + 672),
          v51,
          v52,
          v53,
          v57,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_DWORD *)(v7 + 136),
          *(_DWORD *)(v10 + 248),
          *(_DWORD *)(v7 + 148),
          *(_DWORD *)(v7 + 152),
          *(_DWORD *)(v7 + 156));
    }
    else
    {
      v8 = -1073741667;
      TraceLoggingIrpCreateFailed(v10, "Device not started");
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v15 + 4, v63);
    goto LABEL_111;
  }
  v8 = -1073741565;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = 43;
LABEL_69:
    LOBYTE(v29) = 3;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v10 + 672),
      v29,
      4,
      v34,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
      *(_DWORD *)(v7 + 8),
      *(_QWORD *)(v7 + 48),
      (char)v3,
      v8);
  }
LABEL_111:
  if ( v28 )
    ExFreePoolWithTag(v28, 0);
LABEL_113:
  v3->IoStatus.Status = v8;
  IofCompleteRequest(v3, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v54) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v54,
      4,
      45,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
  }
  return v8;
}
