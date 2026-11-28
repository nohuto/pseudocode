/*
 * XREFs of RawCreateEndpoint @ 0x1C008B1C0
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C008B180 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C011EB94 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0007138 (_tlgKeywordOn.c)
 *     InetInitializeSs @ 0x1C00205D4 (InetInitializeSs.c)
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00232E0 (_InetFindAndReferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     InetGetClientProcess @ 0x1C007934C (InetGetClientProcess.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008B4C0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCloseEndpoint @ 0x1C008BA08 (RawCloseEndpoint.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00926E0 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C0092AB4 (ExtractAggregateFieldTypes.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     TcpipGetAppNameFromProcess @ 0x1C00EF740 (TcpipGetAppNameFromProcess.c)
 *     WPP_SF_hDD @ 0x1C011F540 (WPP_SF_hDD.c)
 *     WPP_SF_hDDD @ 0x1C011F5A8 (WPP_SF_hDDD.c)
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        PEPROCESS Process,
        struct _KTHREAD *Object)
{
  struct _KPROCESS *ClientProcess; // rsi
  __int64 v11; // rdi
  __int64 v12; // rdx
  GENERIC_MAPPING *GenericMapping; // rax
  int v14; // r15d
  __int64 v15; // rdx
  char *PoolWithTag; // rax
  __int64 v17; // rdx
  char *v18; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int v21; // edi
  __int64 v22; // rax
  _QWORD *v23; // rdx
  _QWORD *AppNameFromProcess; // rbx
  ULONGLONG v26; // rdx
  char v27; // al
  int v28; // r8d
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned int ProcessId; // eax
  __int64 v33; // r8
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-B0h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-ACh] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-78h] BYREF
  void *v42; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+B8h] [rbp-48h]
  int v44; // [rsp+BCh] [rbp-44h]
  void *v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+CCh] [rbp-34h]
  __int64 *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  _DWORD *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  __int64 v52; // [rsp+F0h] [rbp-10h]
  _DWORD v53[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]

  ClientProcess = Process;
  v40 = a2;
  SecurityDescriptor = 0LL;
  if ( !Process )
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess(a1);
  if ( TcpipIsVailGuest )
  {
    AppNameFromProcess = (_QWORD *)TcpipGetAppNameFromProcess(ClientProcess);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_1C01FECD0 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
        {
          v38 = 1LL;
          v48 = &v38;
          v49 = 8LL;
          v50 = v53;
          v52 = AppNameFromProcess[1];
          v53[0] = *(unsigned __int16 *)AppNameFromProcess;
          v54 = &v39;
          *(_DWORD *)&EventDescriptor.Level = 5;
          v42 = off_1C01FECD8;
          v51 = 2LL;
          v53[1] = 0;
          v39 = 0x2000000LL;
          v55 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = v26;
          v43 = *(unsigned __int16 *)off_1C01FECD8;
          v45 = &unk_1C01CEBCD;
          v44 = 2;
          v46 = 58;
          v47 = 1;
          GrantedAccess = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FECF8 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v27 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v42);
            if ( v27 )
            {
              LOBYTE(v28) = 6;
              InsertEventEntryInLookUpTable(
                (unsigned int)&dword_1C01FECD0,
                (unsigned int)&EventDescriptor,
                v28,
                (unsigned int)&v42,
                v27);
            }
            else
            {
              EtwWriteTransfer(qword_1C01FECF0, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v42);
            }
          }
        }
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
  v11 = InetFindAndReferenceAf((__int64)&RawInetTransport, a4);
  if ( v11 )
  {
    AccessStatus = ObLogSecurityDescriptor(&unk_1C02077B8, &SecurityDescriptor, 1LL);
    if ( AccessStatus < 0 )
    {
      InetDereferenceAf(v11, v12);
      return 3221225506LL;
    }
    GrantedAccess = 0;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContextEx(0LL, ClientProcess, &SubjectContext);
    SeLockSubjectContext(&SubjectContext);
    GenericMapping = IoGetFileObjectGenericMapping();
    v14 = SeAccessCheck(
            SecurityDescriptor,
            &SubjectContext,
            1u,
            2u,
            0,
            0LL,
            GenericMapping,
            1,
            &GrantedAccess,
            &AccessStatus);
    SeUnlockSubjectContext(&SubjectContext);
    SeReleaseSubjectContext(&SubjectContext);
    ObDereferenceSecurityDescriptor(SecurityDescriptor, 1LL);
    if ( !(_BYTE)v14 && a5 != 1 && a5 != 58 )
    {
      InetDereferenceAf(v11, v15);
      return (unsigned int)AccessStatus;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x45776152u);
    v18 = PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v11, v17);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x100uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v18);
    *((_DWORD *)v18 + 2) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)v18 + 7, 1, 1);
    *((_DWORD *)v18 + 4) = 1;
    *((_QWORD *)v18 + 7) = v11;
    *((_QWORD *)v18 + 6) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_DWORD *)v18 + 16) = a5;
    *((_DWORD *)v18 + 6) ^= (*((_DWORD *)v18 + 6) ^ (v14 << 11)) & 0x800;
    *((_QWORD *)v18 + 5) = v18 + 32;
    *((_QWORD *)v18 + 4) = v18 + 32;
    *((_QWORD *)v18 + 9) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    CurrentThread = Object;
    *((_QWORD *)v18 + 10) = Object;
    if ( !Object || (ObfReferenceObject(Object), (CurrentThread = (struct _KTHREAD *)*((_QWORD *)v18 + 10)) == 0LL) )
    {
      if ( (unsigned int)KeIsExecutingDpc(CurrentThread) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)v18 + 9));
LABEL_11:
        v21 = ProcessObjectCompartmentId;
        v22 = InetFindAndReferenceCompartmentAf(*((_QWORD *)v18 + 7), ProcessObjectCompartmentId);
        *((_QWORD *)v18 + 12) = v22;
        if ( v22 )
        {
          *((_DWORD *)v18 + 6) |= 0x20u;
          InetInitializeSs((__int64)(v18 + 168), 0LL, 0LL);
          v23 = v18 + 144;
          *((_QWORD *)v18 + 19) = v40;
          *((_QWORD *)v18 + 20) = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&unk_1C020A508, v23);
          }
          else
          {
            *v23 = 0LL;
            RawCreateEndpointWorkQueueRoutine(v18 + 144);
          }
          return 259LL;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*((PEPROCESS *)v18 + 9));
            WPP_SF_hDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *((_QWORD *)v18 + 7),
              v33,
              *(unsigned __int16 *)(*((_QWORD *)v18 + 7) + 24LL),
              *((_DWORD *)v18 + 16),
              ProcessId,
              v21);
          }
          RawCloseEndpoint(v18);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_11;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v29 = (unsigned int)PsGetProcessId(ClientProcess);
    WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v30, v31, a4, a5, v29);
  }
  return 3221266451LL;
}
