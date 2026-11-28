/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C0066D3C
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0067340 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0065934 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureTokenInformation @ 0x1C0087024 (WfpAleCaptureTokenInformation.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1C00A89A8 (WfpAleEndpointCreationAccessCheck.c)
 *     WfpAleReleaseTokenInformation @ 0x1C013D818 (WfpAleReleaseTokenInformation.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(
        volatile signed __int32 *a1,
        struct _KPROCESS *a2,
        struct _KTHREAD *CurrentThread)
{
  PACCESS_TOKEN PrimaryToken; // r15
  PACCESS_TOKEN ClientToken; // r14
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  char v11; // r14
  char v12; // r12
  HANDLE v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rcx
  PVOID v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  volatile signed __int32 *v21; // r12
  __int64 v22; // rbx
  struct _KPROCESS **v23; // rcx
  __int64 v24; // rdx
  ULONG_PTR v25; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v27; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v30; // rcx
  char v31; // r9
  unsigned __int32 v32; // edx
  _DWORD *v33; // rcx
  char v35; // [rsp+40h] [rbp-E8h] BYREF
  struct _LOCK_STATE_EX v36; // [rsp+44h] [rbp-E4h] BYREF
  __int64 v37; // [rsp+48h] [rbp-E0h]
  volatile signed __int32 *v38; // [rsp+50h] [rbp-D8h]
  __int64 v39; // [rsp+58h] [rbp-D0h]
  PVOID TokenInformation; // [rsp+60h] [rbp-C8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v41; // [rsp+68h] [rbp-C0h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v42; // [rsp+70h] [rbp-B8h]
  HANDLE Handle; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+80h] [rbp-A8h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-A0h] BYREF
  PACCESS_TOKEN v46; // [rsp+A8h] [rbp-80h]
  struct _KPROCESS *v47; // [rsp+B0h] [rbp-78h]
  HANDLE v48; // [rsp+B8h] [rbp-70h]
  struct _KPROCESS *v49; // [rsp+C0h] [rbp-68h] BYREF
  ULONG_PTR v50; // [rsp+C8h] [rbp-60h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v53; // [rsp+F0h] [rbp-38h]

  v38 = a1;
  v42 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v39 = 0LL;
  v37 = 0LL;
  v41 = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  v47 = a2;
  SeCaptureSubjectContextEx(CurrentThread, a2, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  v46 = SubjectContext.PrimaryToken;
  ClientToken = SubjectContext.ClientToken;
  v9 = WfpAleEndpointCreationAccessCheck(a1, a2, &SubjectContext);
  if ( !v9 )
  {
    if ( CurrentThread )
    {
      if ( ClientToken )
      {
        v9 = WfpAleCaptureTokenInformation(ClientToken);
        if ( v9 )
          goto LABEL_70;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
    }
    if ( (*((_DWORD *)CurrentThread + 29) & 0x400) != 0 || (unsigned __int8)KeIsAttachedProcess() )
      v10 = 0LL;
    else
      v10 = *((_QWORD *)CurrentThread + 30);
    if ( v10 )
      *((_QWORD *)a1 + 88) = *(_QWORD *)(v10 + 5920);
    if ( PrimaryToken )
    {
      v44 = 0LL;
      v11 = 1;
      v12 = 1;
      v35 = 1;
      v9 = 0LL;
      Handle = 0LL;
      v13 = 0LL;
      v48 = 0LL;
      v14 = ObOpenObjectByPointer(PrimaryToken, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
      if ( v14 )
      {
        v9 = WfpReportSysErrorAsNtStatus(v15, "ObOpenObjectByPointer", v14);
      }
      else
      {
        v13 = Handle;
        v48 = Handle;
      }
      if ( v9 )
      {
        WfpReportError(v9, (int)"WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        v9 = 0LL;
        TokenInformation = 0LL;
        v52 = ALE_LUID_NULL;
        v53 = ALE_LUID_NULL;
        v16 = SeQueryInformationToken(PrimaryToken, TokenStatistics, &TokenInformation);
        if ( v16 )
        {
          v9 = WfpReportSysErrorAsNtStatus(v17, "SeQueryInformationToken", v16);
          v18 = TokenInformation;
        }
        else
        {
          v18 = TokenInformation;
          v52 = *(_QWORD *)TokenInformation;
          v53 = *((_QWORD *)TokenInformation + 6);
        }
        if ( v18 )
          ExFreePoolWithTag(v18, 0);
        if ( !v9 )
        {
          v9 = WfpAleAcquireTokenInformationFromToken(PrimaryToken, v13, &v52, &v44, &v35);
          v19 = v37;
          if ( !v9 )
            v19 = v44;
          v37 = v19;
          v12 = v35;
        }
      }
      if ( v13 && v12 )
        ObCloseHandle(v13, 0);
      if ( v9 )
      {
        WfpReportError(v9, (int)"WfpAleCaptureTokenInformation");
      }
      else
      {
        if ( v39 )
          *(_QWORD *)(v39 + 176) = v37;
        v20 = v37;
        if ( v39 )
          v20 = v39;
        v37 = 0LL;
        v39 = 0LL;
        v21 = v38;
        *((_QWORD *)v38 + 62) = v20;
        v49 = a2;
        v22 = 0LL;
        *(_WORD *)&v36.OldIrql = 0;
        v36.Flags = 0;
        v23 = &v49;
        v24 = 8LL;
        do
        {
          v22 = *(unsigned __int8 *)v23 + 37 * v22;
          v23 = (struct _KPROCESS **)((char *)v23 + 1);
          --v24;
        }
        while ( v24 );
        v25 = (v22 << gAleNumHashEntryBits) | 3;
        v50 = v25;
        CurrentIrql = KeGetCurrentIrql();
        NdisAcquireRWLockRead(gAleHashtableLock, &v36, 0);
        if ( CurrentIrql != 2 && gWfpPerProContext )
        {
          v27 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v27 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v27 = 4;
          v25 = v50;
        }
        v9 = 0LL;
        memset(&Context, 0, sizeof(Context));
        v28 = 0LL;
        for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v25, &Context);
              i;
              i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
        {
          if ( (struct _KPROCESS *)i[-4].Linkage.Flink == a2 )
          {
            v28 = i - 4;
            break;
          }
        }
        if ( v28 )
          v41 = v28;
        else
          v9 = WfpReportSysErrorAsNtStatus(v30, "WfpAlepLookupProcessInformation", 3221226021LL);
        if ( !v9 )
        {
          v42 = v41 + 3;
          v38 = (volatile signed __int32 *)&v41[3];
          v31 = BYTE5(v41[3].Linkage.Flink);
          while ( 1 )
          {
            v32 = *v38;
            if ( (*v38 & 2) != 0 || (v32 & 1) == 0 && (v31 || v32 < 4) )
              break;
            v30 = *v38 & 3 | ((*v38 & 0xFFFFFFFC) + 4);
            if ( v32 == _InterlockedCompareExchange(v38, v30, v32) )
              goto LABEL_62;
          }
          v11 = 0;
LABEL_62:
          if ( !v11 )
            v9 = WfpReportSysErrorAsNtStatus(v30, "WfpAleAcquireProcessInformation", 3221226021LL);
        }
        if ( gWfpPerProContext )
        {
          v33 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v33 == 4 )
            *v33 = 0;
        }
        NdisReleaseRWLock(gAleHashtableLock, &v36);
        if ( !v9 )
          *((_QWORD *)v21 + 61) = v41;
      }
    }
    else
    {
      v9 = WfpReportSysErrorAsNtStatus(v8, "WfpAleCaptureSecurityInformation", 3221225596LL);
    }
  }
LABEL_70:
  if ( v37 )
    WfpAleReleaseTokenInformation();
  if ( v39 )
    WfpAleReleaseTokenInformation();
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v9 )
    WfpReportError(v9, (int)"WfpAleCaptureSecurityInformation");
  return v9;
}
