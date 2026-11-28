/*
 * XREFs of NtfsFspDispatch @ 0x1C0026F50
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C0233A28 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000AD4C (NtfsSetCancelRoutine.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_ @ 0x1C0045214 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D4AF8 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1700 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E2004 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C014E680 (NtfsCommonQueryEa.c)
 *     NtfsCommonFileSystemControl @ 0x1C015A1C4 (NtfsCommonFileSystemControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonVolumeOpen @ 0x1C015B604 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164890 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0183590 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C0209170 (NtfsCommonDeviceControl.c)
 *     NtfsCommonLockControl @ 0x1C0233080 (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C0238740 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0238C70 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(LARGE_INTEGER *StartContext)
{
  __int64 v2; // rcx
  char *v3; // rbx
  bool v4; // r12
  unsigned int v5; // edi
  unsigned __int64 QuadPart; // r15
  LONG HighPart; // eax
  char v8; // r13
  int v9; // r13d
  __int64 v10; // rdx
  _OWORD *v11; // rax
  _BYTE *v12; // rcx
  __int64 v13; // rcx
  ULONG_PTR v14; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  LONG v17; // ebx
  __int64 v18; // r9
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // r13
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int16 v26; // bx
  char v27; // bl
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  KSPIN_LOCK *v39; // r12
  KIRQL v40; // r13
  _DWORD *v41; // r8
  _DWORD *v42; // rdx
  int v43; // ecx
  _QWORD *v44; // rdi
  _DWORD *v45; // rbx
  unsigned int v46; // eax
  char v47; // al
  KIRQL *v48; // rdi
  void (__fastcall *v49)(_QWORD, unsigned __int64); // rbx
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // [rsp+30h] [rbp-118h]
  char v53; // [rsp+39h] [rbp-10Fh]
  LARGE_INTEGER *v54; // [rsp+40h] [rbp-108h]
  int v55; // [rsp+48h] [rbp-100h]
  int v56; // [rsp+4Ch] [rbp-FCh]
  int v57; // [rsp+50h] [rbp-F8h]
  bool v58; // [rsp+54h] [rbp-F4h]
  char *v59; // [rsp+58h] [rbp-F0h]
  __int64 v60; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-E0h]
  __int64 v62; // [rsp+70h] [rbp-D8h]
  int v63; // [rsp+78h] [rbp-D0h]
  ULONG_PTR v64; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v65; // [rsp+88h] [rbp-C0h]
  struct _KEVENT Event; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-A0h]
  __int64 v68; // [rsp+B0h] [rbp-98h]
  _OWORD v69[2]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v70; // [rsp+E0h] [rbp-68h]
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+E8h] [rbp-60h] BYREF
  _BYTE v72[24]; // [rsp+F8h] [rbp-50h] BYREF

  memset(v69, 0, sizeof(v69));
  v70 = 0LL;
  v2 = 0LL;
  v57 = 0;
  v55 = 0;
  v3 = 0LL;
  Object = 0LL;
  v4 = 0;
  v58 = 0;
  v5 = 0;
  HIDWORD(v52) = 0;
  memset(&Event, 0, sizeof(Event));
  BYTE3(v52) = 0;
  PriorityInfo = 0LL;
  v60 = 0LL;
  v54 = StartContext;
  StartContext[21].QuadPart = (LONGLONG)&StartContext[20];
  StartContext[20].QuadPart = (LONGLONG)&StartContext[20];
  StartContext[19].QuadPart = (LONGLONG)&StartContext[18];
  StartContext[18].QuadPart = (LONGLONG)&StartContext[18];
  QuadPart = StartContext[13].QuadPart;
  v65 = QuadPart;
  if ( QuadPart )
    v2 = *(_QWORD *)(QuadPart + 184);
  HighPart = StartContext->HighPart;
  v63 = HighPart & 0x4000000;
  v56 = HighPart & 0x4000000;
  v8 = HighPart & 1;
  LOBYTE(v52) = HighPart & 1;
  StartContext->HighPart = HighPart & 0xFFFFFFFE;
  StartContext[1].HighPart |= 1u;
  if ( (HighPart & 0x4000000) == 0 )
  {
    if ( QuadPart && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(char **)(v2 + 40);
      Object = v3;
      ObfReferenceObject(v3);
    }
    else
    {
      Object = 0LL;
    }
    v4 = (StartContext->HighPart & 0x400000) != 0;
    v58 = v4;
  }
  v59 = v3;
  BYTE1(v52) = v8;
  v9 = v56;
  do
  {
    v62 = 0LL;
    memset(v72, 0, sizeof(v72));
    KeEnterCriticalRegion();
    if ( (StartContext[2].LowPart & 0x100) != 0 )
    {
      v53 = 0;
    }
    else
    {
      v53 = 1;
      v11 = (_OWORD *)StartContext[14].QuadPart;
      if ( v11 )
      {
        *(_OWORD *)&v72[8] = *v11;
        v12 = &v72[8];
      }
      else
      {
        v12 = 0LL;
      }
      *(_QWORD *)v72 = v12;
      v62 = IoSetActivityIdThread(v12, v10);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_START, *(_QWORD *)v72);
    }
    v14 = NtfsInitializeTopLevelIrp((__int64)v69, 3, StartContext[12].QuadPart);
    v64 = v14;
    if ( QuadPart )
    {
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)QuadPart);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        BYTE3(v52) = 1;
      }
      v5 = 0;
      HIDWORD(v52) = 0;
      StartContext = v54;
      v14 = v64;
    }
    ++NtfsPostRequests;
    do
    {
      v17 = StartContext[53].HighPart;
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v14);
      StartContext[53].HighPart = v17;
      BYTE2(v52) = 0;
      StartContext[2].HighPart = 0;
      StartContext[1].HighPart |= 0x40u;
      if ( StartContext[24].QuadPart )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        if ( (unsigned int)++v57 >= 2 )
          StartContext->HighPart |= 0x10u;
      }
      if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v5) )
      {
        LODWORD(v60) = 8;
        HIDWORD(v60) = v5;
        CcErrorCallbackRoutine(&v60);
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
      if ( !QuadPart )
      {
        LOBYTE(v18) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v54, 0LL, 0, v18, 1);
        StartContext = 0LL;
        v54 = 0LL;
LABEL_83:
        v5 = HIDWORD(v52);
        goto LABEL_84;
      }
      v19 = BYTE4(StartContext[3].QuadPart);
      if ( v19 > 0xB )
      {
        v31 = v19 - 12;
        if ( !v31 )
        {
          NtfsCommonDirectoryControl((_DWORD)StartContext, QuadPart);
          goto LABEL_84;
        }
        v32 = v31 - 1;
        if ( !v32 )
        {
          NtfsCommonFileSystemControl((_DWORD)StartContext);
          goto LABEL_84;
        }
        v33 = v32 - 1;
        if ( !v33 )
        {
          NtfsCommonDeviceControl((int)StartContext);
          goto LABEL_84;
        }
        v34 = v33 - 3;
        if ( !v34 )
        {
          NtfsCommonLockControl(StartContext, (PIRP)QuadPart);
          goto LABEL_84;
        }
        v35 = v34 - 1;
        if ( !v35 )
        {
          NtfsCommonCleanup((int)StartContext);
          goto LABEL_84;
        }
        v36 = v35 - 2;
        if ( !v36 )
        {
          NtfsCommonQuerySecurityInfo(StartContext, QuadPart);
          goto LABEL_84;
        }
        v37 = v36 - 1;
        if ( !v37 )
        {
          NtfsCommonSetSecurityInfo(StartContext, QuadPart);
          goto LABEL_84;
        }
        v38 = v37 - 4;
        if ( !v38 )
        {
          NtfsCommonQueryQuota((int)StartContext);
          goto LABEL_84;
        }
        if ( v38 != 1 )
        {
LABEL_70:
          StartContext = v54;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v54, 3221225488LL, 1245809LL);
          LOBYTE(v18) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)v54, QuadPart, -1073741808, v18, 0);
          goto LABEL_83;
        }
        NtfsCommonSetQuota((_DWORD)StartContext);
      }
      else if ( v19 == 11 )
      {
        NtfsCommonSetVolumeInfo((_DWORD)StartContext);
      }
      else if ( v19 > 6 )
      {
        v28 = v19 - 7;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              if ( v30 != 1 )
                goto LABEL_70;
              NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
            }
            else
            {
              NtfsCommonFlushBuffers((_DWORD)StartContext);
            }
          }
          else
          {
            NtfsCommonSetEa(StartContext, QuadPart);
          }
        }
        else
        {
          NtfsCommonQueryEa(StartContext, QuadPart);
        }
      }
      else if ( v19 == 6 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        StartContext[26].QuadPart = (LONGLONG)&Event;
        v5 = NtfsCommonSetInformation(StartContext);
        HIDWORD(v52) = v5;
        if ( v5 == 871 )
        {
          NtfsWaitForOplockCompletionEvent(StartContext, QuadPart, 0LL, &Event, 2, 0, v52);
          BYTE2(v52) = 1;
          v27 = v52;
          goto LABEL_85;
        }
      }
      else
      {
        if ( !BYTE4(StartContext[3].QuadPart) )
        {
          StartContext[1].HighPart &= ~2u;
          v23 = StartContext[25].QuadPart;
          v67 = v23;
          if ( (StartContext[1].HighPart & 0x200) != 0 )
          {
            v24 = NtfsCommonVolumeOpen(StartContext, QuadPart);
          }
          else
          {
            v25 = *(_QWORD *)(v23 + 184);
            v26 = *(_WORD *)(v23 + 70);
            memset((void *)v23, 0, 0xF0uLL);
            *(_QWORD *)(v23 + 184) = v25;
            *(_WORD *)(v23 + 70) = v26;
            v68 = *(_QWORD *)(QuadPart + 184);
            *(_QWORD *)(v23 + 176) = v68;
            v24 = NtfsCommonCreate((int)StartContext, (PIRP)QuadPart, v23);
          }
          v5 = v24;
          HIDWORD(v52) = v24;
          goto LABEL_84;
        }
        v20 = v19 - 2;
        if ( !v20 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (StartContext[2].LowPart & 0x100000) == 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2243455707e5327c04f28c10ad799aa1_Traceguids);
          }
          KeBugCheckEx(0x24u, 0xB200130199uLL, 0LL, 0LL, 0LL);
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            if ( v22 != 1 )
              goto LABEL_70;
            NtfsCommonQueryInformation((int)StartContext);
          }
          else
          {
            NtfsCommonWrite(StartContext, (_QWORD *)QuadPart);
          }
        }
        else
        {
          NtfsCommonRead(StartContext, (_IRP *)QuadPart);
        }
      }
LABEL_84:
      v27 = v52;
      v9 = v56;
LABEL_85:
      v14 = v64;
    }
    while ( BYTE2(v52) );
    if ( BYTE3(v52) )
    {
      IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
      BYTE3(v52) = 0;
      StartContext = v54;
    }
    if ( v53 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_COMPLETE, *(_QWORD *)v72);
      IoClearActivityIdThread(v62);
    }
    KeLeaveCriticalRegion();
    if ( v9 )
      return;
    if ( !Object )
    {
      if ( v4 )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v39 = (KSPIN_LOCK *)(v59 + 5704);
    v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v59 + 713);
    v41 = v59;
    if ( v27 )
      --*((_DWORD *)v59 + 1401);
    v42 = v59 + 5608;
    v62 = (__int64)(v59 + 5608);
    while ( 2 )
    {
      v43 = *v42;
      if ( *v42 || (v44 = 0LL, v45 = 0LL, v41[1414]) )
      {
        v45 = v41 + 1414;
        if ( v41[1414] && (v46 = v41[1401], v46 < 3) )
        {
          if ( (unsigned int)++v55 <= 0x14 && v43 )
          {
            v45 = v42;
            goto LABEL_107;
          }
          v55 = 0;
          v41[1401] = v46 + 1;
          v47 = 1;
        }
        else
        {
          v55 = 0;
          v45 = 0LL;
          if ( v43 )
            v45 = v42;
LABEL_107:
          v47 = 0;
        }
        LOBYTE(v52) = v47;
        BYTE1(v52) = v47;
        if ( !v45 )
        {
          v44 = 0LL;
          break;
        }
        v44 = (_QWORD *)*((_QWORD *)v45 + 4);
        StartContext = (LARGE_INTEGER *)(v44 - 18);
        v54 = (LARGE_INTEGER *)(v44 - 18);
        QuadPart = *(v44 - 5);
        v65 = QuadPart;
        if ( NtfsSetCancelRoutine(QuadPart, 0LL, 0LL, 0) )
        {
          --*v45;
          v50 = *v44;
          v51 = (_QWORD *)v44[1];
          if ( *(_QWORD **)(*v44 + 8LL) != v44 || (_QWORD *)*v51 != v44 )
            __fastfail(3u);
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
          StartContext[21].QuadPart = (LONGLONG)&StartContext[20];
          StartContext[20].QuadPart = (LONGLONG)&StartContext[20];
          v44[1] = v44;
          *v44 = v44;
          v41 = v59;
          break;
        }
        if ( (_BYTE)v52 )
          --*((_DWORD *)v59 + 1401);
        v48 = (KIRQL *)(QuadPart + 69);
        IoAcquireCancelSpinLock((PKIRQL)(QuadPart + 69));
        v49 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(QuadPart + 104), 0LL);
        if ( v49 )
        {
          KeReleaseSpinLock(v39, *v48);
          *v48 = v40;
          v49(*(_QWORD *)(*(_QWORD *)(QuadPart + 184) + 40LL), QuadPart);
        }
        else
        {
          IoReleaseCancelSpinLock(*(_BYTE *)(QuadPart + 69));
          KeReleaseSpinLock(v39, v40);
        }
        v40 = KeAcquireSpinLockRaiseToDpc(v39);
        StartContext = v54;
        v42 = (_DWORD *)v62;
        v41 = v59;
        continue;
      }
      break;
    }
    if ( !v44 )
    {
      --v41[1400];
      KeReleaseSpinLock(v39, v40);
      ObfDereferenceObject(Object);
      return;
    }
    KeReleaseSpinLock(v39, v40);
    if ( *v45 < (unsigned int)dword_1C0097750 )
      KeSetEvent((PRKEVENT)(v45 + 2), 0, 0);
    v57 = 0;
    StartContext[1].HighPart |= 1u;
    v5 = HIDWORD(v52);
    v4 = v58;
    v9 = v56;
  }
  while ( !v56 );
}
