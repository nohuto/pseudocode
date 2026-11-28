/*
 * XREFs of WfpAlepSetSecurity @ 0x1C001A300
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00188FC (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0018DD0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C0018E3C (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00191C4 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0019618 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A030C (WfpAleInsertCredentialInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A5F1C (WfpAleExtractExplicitCredentials.c)
 *     Feature_1666606392__private_IsEnabledDeviceUsage @ 0x1C00A860C (Feature_1666606392__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepSetSecurity(PKSPIN_LOCK SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
{
  int v5; // r15d
  bool v7; // cc
  __int64 v8; // r8
  __int64 inserted; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  char *v14; // rdi
  __int64 v15; // r8
  _DWORD *v16; // r13
  unsigned int v17; // edx
  unsigned int v18; // eax
  PSLIST_ENTRY v19; // rcx
  __int64 v20; // rax
  unsigned int *v21; // rdx
  BOOL v22; // r12d
  __int64 v23; // rdx
  unsigned int *v24; // r15
  PSLIST_ENTRY v25; // rcx
  __int64 v26; // rax
  STRSAFE_PCNZWCH pszSrc; // [rsp+40h] [rbp-29h] BYREF
  void *v29; // [rsp+48h] [rbp-21h] BYREF
  STRSAFE_PCNZWCH v30; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v31; // [rsp+58h] [rbp-11h]
  HANDLE v32; // [rsp+60h] [rbp-9h] BYREF
  unsigned int *v33; // [rsp+68h] [rbp-1h]
  __int64 v34; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  void *v36; // [rsp+D8h] [rbp+6Fh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp+7Fh] BYREF

  ListEntry = 0LL;
  v36 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  pszSrc = 0LL;
  v5 = 1;
  v29 = 0LL;
  v30 = 0LL;
  v7 = *Src <= 2u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v7 )
  {
    v8 = 3221225712LL;
LABEL_3:
    inserted = WfpReportAppErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v8);
    goto LABEL_60;
  }
  if ( Src[1] >= 3u )
  {
    v8 = 3221225485LL;
    goto LABEL_3;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u);
  if ( inserted )
    goto LABEL_57;
  memmove(v36, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( SpinLock[16] )
  {
    v11 = 3221225711LL;
LABEL_11:
    inserted = WfpReportAppErrorAsNtStatus(v10, "WfpAlepSetSecurity", v11);
LABEL_45:
    v14 = (char *)v36;
    goto LABEL_46;
  }
  v12 = *((_DWORD *)SpinLock + 8);
  if ( (v12 & 0x10) != 0 )
  {
    v11 = 3221226537LL;
    goto LABEL_11;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v11 = 3221226043LL;
    goto LABEL_11;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_45;
  _InterlockedAdd((volatile signed __int32 *)ListEntry, 1u);
  v14 = (char *)v36;
  if ( (unsigned int)(*(_DWORD *)v36 - 1) <= 1 )
  {
    if ( NumberOfBytes < 0x54
      || (v16 = (char *)v36 + 72, v13 = *((unsigned int *)v36 + 18), (unsigned int)v13 > 0x402)
      || (v17 = *((_DWORD *)v36 + 19), v31 = (char *)v36 + 76, v17 > 0x402)
      || (v33 = (unsigned int *)((char *)v36 + 80), v18 = *((_DWORD *)v36 + 20), v18 > 0xFFFA)
      || NumberOfBytes < (unsigned int)v13 + v17 + v18 + 84 )
    {
      v15 = 2147483653LL;
    }
    else
    {
      if ( !(unsigned int)Feature_1666606392__private_IsEnabledDeviceUsage()
        || (v13 = (unsigned int)(*v16 | *v31), ((*(_BYTE *)v16 | *(_BYTE *)v31) & 1) == 0) && (*v33 & 1) == 0 )
      {
        if ( !*((_QWORD *)v14 + 8) || !ExGetPreviousMode() )
        {
          v19 = ListEntry;
          *(PSLIST_ENTRY)((char *)ListEntry + 44) = *(PSLIST_ENTRY)(v14 + 12);
          *(PSLIST_ENTRY)((char *)v19 + 60) = *(PSLIST_ENTRY)(v14 + 28);
          *(PSLIST_ENTRY)((char *)v19 + 76) = *(PSLIST_ENTRY)(v14 + 44);
          v20 = *((_QWORD *)v14 + 8);
          *((_QWORD *)&v19[7].Next + 1) = v20;
          if ( v20 )
          {
            *((_QWORD *)&v19[7].Next + 1) = 0LL;
            v34 = v20;
          }
          v21 = (unsigned int *)(v14 + 8);
          v13 = *((unsigned int *)v14 + 2);
          v22 = (*((_DWORD *)v14 + 2) & 1) == 0;
          if ( (v13 & 2) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 1u);
            v13 = *v21;
            v14 = (char *)v36;
          }
          if ( (v13 & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 2u);
            v13 = *v21;
            v14 = (char *)v36;
          }
          if ( (v13 & 4) == 0 )
          {
LABEL_40:
            v23 = (unsigned int)*v16;
            v5 = v22;
            if ( (_DWORD)v23 )
            {
              v24 = v33;
              inserted = WfpAleExtractExplicitCredentials(v14 + 84, v23, (unsigned int)*v31, *v33, &pszSrc, &v29, &v30);
              if ( inserted )
                goto LABEL_46;
              inserted = WfpAleInsertCredentialInformation(
                           pszSrc,
                           (unsigned int)*v16,
                           v29,
                           (unsigned int)*v31,
                           v30,
                           *v24,
                           (__int64)&ListEntry[7]);
              v5 = v22;
              if ( inserted )
                goto LABEL_46;
            }
            goto LABEL_43;
          }
          if ( (*((_DWORD *)v14 + 1) & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x10u);
            v14 = (char *)v36;
            goto LABEL_40;
          }
        }
      }
      v15 = 3221225485LL;
    }
    inserted = WfpReportAppErrorAsNtStatus(v13, "WfpAlepSetSecurity", v15);
    goto LABEL_46;
  }
LABEL_43:
  v25 = ListEntry;
  LODWORD(ListEntry[8].Next) = *((_DWORD *)v14 + 1);
  *((_DWORD *)&v25->Next + 2) = *(_DWORD *)v14;
  if ( v5 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000u);
    goto LABEL_45;
  }
LABEL_46:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v34
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v34, &v32)) == 0
      && (v26 = WfpAleSetLogonIdMappedLocalTokenInformation(SpinLock, v32), v32 = 0LL, (inserted = v26) == 0) )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      if ( SpinLock[16] )
        inserted = -1073741585LL;
      else
        SpinLock[16] = (KSPIN_LOCK)ListEntry;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_57:
      v14 = (char *)v36;
    }
  }
  if ( v14 )
    WfpPoolFree(&v36);
LABEL_60:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy((char *)ListEntry);
  if ( pszSrc )
    WfpPoolFree(&pszSrc);
  if ( v29 )
    WfpPoolFree(&v29);
  if ( v30 )
    WfpPoolFree(&v30);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
