/*
 * XREFs of NtfsAccessCheck @ 0x1C012A010
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsCheckExistingFile @ 0x1C0129C20 (NtfsCheckExistingFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C015B604 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C004DA68 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C024479C (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C0260B50 (TxfSetupTransactionContextForCreate.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0260C70 (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  GUID *v10; // rsi
  __int64 v11; // r15
  struct _ACCESS_STATE *AccessState; // rbx
  __int64 v13; // rdx
  int v14; // edi
  BOOLEAN AccessGranted; // r12
  char *v16; // rcx
  char v17; // al
  char v18; // r14
  char v19; // r13
  __int64 v20; // r12
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v22; // r14
  int v23; // eax
  char v24; // al
  __int64 v25; // r11
  __int64 v26; // rcx
  unsigned __int16 *p_Length; // r8
  bool v28; // r9
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  _QWORD *v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // r13
  int v33; // eax
  PGENERIC_MAPPING v34; // rax
  char v35; // al
  char v36; // dl
  int v37; // r8d
  PGENERIC_MAPPING v38; // rax
  char v39; // al
  struct _ERESOURCE *Buffer; // rcx
  PGENERIC_MAPPING v41; // rax
  unsigned int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int Length; // edx
  int v47; // r10d
  USHORT v48; // dx
  __int64 v49; // rcx
  const UNICODE_STRING *v50; // rcx
  bool v51; // al
  unsigned __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rax
  int v55; // ebx
  int v56; // edx
  unsigned __int64 v57; // rax
  __int64 v58; // r8
  char AccessMode; // [rsp+80h] [rbp-1A8h]
  char v60; // [rsp+82h] [rbp-1A6h]
  char v61; // [rsp+82h] [rbp-1A6h]
  char v62; // [rsp+83h] [rbp-1A5h]
  char v63; // [rsp+84h] [rbp-1A4h]
  char v64; // [rsp+85h] [rbp-1A3h]
  char v65; // [rsp+85h] [rbp-1A3h]
  char v66; // [rsp+87h] [rbp-1A1h]
  char v67; // [rsp+89h] [rbp-19Fh] BYREF
  bool v68; // [rsp+8Ah] [rbp-19Eh]
  char v69; // [rsp+8Bh] [rbp-19Dh]
  char v70; // [rsp+8Ch] [rbp-19Ch]
  unsigned int v71; // [rsp+90h] [rbp-198h] BYREF
  unsigned int v72; // [rsp+94h] [rbp-194h] BYREF
  int v73; // [rsp+98h] [rbp-190h] BYREF
  int v74[2]; // [rsp+A0h] [rbp-188h]
  PPRIVILEGE_SET Privileges; // [rsp+A8h] [rbp-180h] BYREF
  unsigned int v76; // [rsp+B0h] [rbp-178h]
  int v77; // [rsp+B4h] [rbp-174h]
  __int64 v78; // [rsp+B8h] [rbp-170h] BYREF
  _QWORD *v79; // [rsp+C0h] [rbp-168h]
  _OWORD *v80; // [rsp+C8h] [rbp-160h]
  struct _ACCESS_STATE *v81; // [rsp+D0h] [rbp-158h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-150h] BYREF
  char v83; // [rsp+E8h] [rbp-140h]
  char v84; // [rsp+E9h] [rbp-13Fh]
  bool v85; // [rsp+EAh] [rbp-13Eh]
  const UNICODE_STRING *v86; // [rsp+F0h] [rbp-138h]
  int v87; // [rsp+F8h] [rbp-130h]
  __int64 v88; // [rsp+100h] [rbp-128h]
  PCUNICODE_STRING v89; // [rsp+108h] [rbp-120h]
  __int64 v90; // [rsp+110h] [rbp-118h]
  struct _ACCESS_STATE *v91; // [rsp+118h] [rbp-110h]
  PVOID P[2]; // [rsp+120h] [rbp-108h] BYREF
  int v93; // [rsp+130h] [rbp-F8h]
  PCUNICODE_STRING Source; // [rsp+138h] [rbp-F0h]
  PCUNICODE_STRING SourceString; // [rsp+140h] [rbp-E8h]
  GUID *v96; // [rsp+148h] [rbp-E0h]
  struct _ACCESS_STATE *v97; // [rsp+150h] [rbp-D8h]
  const UNICODE_STRING *v98; // [rsp+158h] [rbp-D0h]
  _OWORD v99[8]; // [rsp+160h] [rbp-C8h] BYREF

  v86 = a4;
  v79 = a3;
  v90 = a2;
  *(_QWORD *)v74 = a1;
  SourceString = a4;
  v10 = 0LL;
  v71 = 0;
  v76 = 0;
  v62 = 0;
  v67 = 0;
  v73 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v68 = 0;
  memset(v99, 0, sizeof(v99));
  v11 = *(_QWORD *)(a5 + 184);
  v88 = v11;
  AccessState = *(struct _ACCESS_STATE **)(*(_QWORD *)(v11 + 8) + 8LL);
  v97 = AccessState;
  v13 = a3[26];
  if ( !v13 )
  {
    NtfsLoadSecurityDescriptor(a1);
    v13 = a3[26];
  }
  Privileges = 0LL;
  Source = 0LL;
  v64 = 0;
  v60 = 0;
  DestinationString.Buffer = 0LL;
  *(_OWORD *)P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, v13 + 28, AccessState);
  v14 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v14 == 0;
  v77 = v14 & 0x2000000;
  v93 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 20LL) & 0x1000;
  v16 = *(char **)(a5 + 184);
  v17 = *v16;
  if ( *v16 )
  {
    if ( v17 != 13 )
    {
      if ( v17 == 6 )
      {
        v56 = *((_DWORD *)v16 + 4);
        v57 = (unsigned int)(v56 - 10);
        if ( (unsigned int)v57 <= 0x3E )
        {
          v58 = 0x4080000000000003LL;
          if ( _bittest64(&v58, v57) )
          {
            AccessMode = (v16[2] & 1) == 0;
            goto LABEL_6;
          }
        }
        if ( v56 == 71 )
        {
          if ( (v16[2] & 1) != 0 )
          {
            AccessMode = 1;
            goto LABEL_6;
          }
          goto LABEL_5;
        }
      }
      else if ( v17 == 5 && *((_DWORD *)v16 + 4) == 71 )
      {
        if ( (v16[2] & 1) != 0 )
        {
          AccessMode = 1;
          goto LABEL_6;
        }
        goto LABEL_5;
      }
      AccessMode = *(_BYTE *)(a5 + 64);
      goto LABEL_6;
    }
    if ( !*(_BYTE *)(a5 + 64) && v16[1] == 4 )
    {
      AccessMode = 0;
      goto LABEL_6;
    }
LABEL_175:
    AccessMode = 1;
    goto LABEL_6;
  }
  if ( (v16[2] & 1) != 0 )
    goto LABEL_175;
LABEL_5:
  AccessMode = *(_BYTE *)(a5 + 64);
LABEL_6:
  v70 = SeAuditingAnyFileEventsWithContextEx(a3[26] + 28LL, &AccessState->SubjectSecurityContext, &v67);
  if ( v70 || v67 )
  {
    v18 = 1;
    v62 = 1;
  }
  else
  {
    v18 = 0;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v19 = 1;
  if ( v14 )
  {
    if ( a9 )
      v78 = 0LL;
    else
      v78 = (__int64)AccessState;
    if ( v18 )
      v20 = (__int64)AccessState->AuxData + 88;
    else
      v20 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v74[0],
                      1,
                      a8 != 0,
                      v14,
                      AccessState->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v73,
                      v20,
                      (__int64)&v71,
                      v78);
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v22 = a7;
    if ( AccessGranted )
    {
      v14 &= ~(v73 | 0x2000000);
      if ( !a7 )
      {
        v23 = v73 | AccessState->PreviouslyGrantedAccess;
        AccessState->PreviouslyGrantedAccess = v23;
        if ( v77 )
        {
          if ( (v23 & 0x10000) != 0 )
          {
            v64 = 1;
            v83 = 1;
          }
          if ( (v23 & 0x80u) != 0 )
            v60 = 1;
        }
        AccessState->RemainingDesiredAccess &= ~(v73 | 0x2000000);
      }
    }
    else
    {
      v76 = v71;
    }
    v24 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, v79[26] + 28LL, AccessState);
    if ( v86 && v24 && (!AccessGranted && (v14 & 0x10080) != 0 || v77 && (!v64 || !v60)) )
    {
      v66 = 0;
      v87 = 0;
      LODWORD(v78) = 0;
      v72 = 0;
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v32 = (__int64)v86;
      if ( *(_QWORD *)&v86[13].Length || ExIsResourceAcquiredSharedLite((PERESOURCE)(v86[6].Buffer + 32)) )
        NtfsAcquireResourceShared(v31, v32, 1u);
      else
        NtfsAcquireResourceExclusive(v31, v32, 1u);
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v19 = 1;
      if ( !*(_QWORD *)&v86[13].Length )
        NtfsLoadSecurityDescriptor(v74[0]);
      if ( (v14 & 0x10000) != 0 || (v33 = v77) != 0 && !v64 )
      {
        if ( a9 )
          v91 = 0LL;
        else
          v91 = AccessState;
        if ( v62 )
          v80 = v99;
        else
          v80 = 0LL;
        if ( v90 )
          v81 = *(struct _ACCESS_STATE **)(v90 + 184);
        else
          v81 = 0LL;
        v38 = IoGetFileObjectGenericMapping();
        v39 = TxfAccessCheck(
                v74[0],
                1,
                1,
                64,
                0,
                (__int64)&Privileges,
                (__int64)v38,
                AccessMode,
                (__int64)&v78,
                (__int64)v80,
                (__int64)&v71,
                (__int64)v91);
        v65 = v39;
        v66 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v39 = v65;
        }
        if ( v39 )
        {
          LODWORD(v78) = v78 & 0xFFFEFFBF | 0x10000;
          v14 &= ~0x10000u;
        }
        else
        {
          v76 = v71;
        }
        v33 = v77;
      }
      if ( (v14 & 0x80u) != 0 || v33 && !v60 )
      {
        if ( a9 )
          v81 = 0LL;
        else
          v81 = AccessState;
        if ( v62 )
          v80 = v99;
        else
          v80 = 0LL;
        if ( v90 )
          v91 = *(struct _ACCESS_STATE **)(v90 + 184);
        else
          v91 = 0LL;
        v34 = IoGetFileObjectGenericMapping();
        v35 = TxfAccessCheck(
                v74[0],
                1,
                1,
                1,
                0,
                (__int64)&Privileges,
                (__int64)v34,
                AccessMode,
                (__int64)&v72,
                (__int64)v80,
                (__int64)&v71,
                (__int64)v81);
        v61 = v35;
        v36 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v35 = v61;
          v36 = 1;
        }
        if ( v35 )
        {
          v72 = v72 & 0xFFFFFF7E | 0x80;
          v14 &= ~0x80u;
        }
        else
        {
          v76 = v71;
        }
      }
      else
      {
        v36 = 0;
      }
      if ( v62 && (v36 || v66) )
      {
        v37 = 0;
        if ( v36 )
          v37 = 128;
        v87 = v37;
        if ( v66 )
          v87 = v37 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(AccessState, v99);
      }
      if ( v86->Length == 1794 )
        Buffer = (struct _ERESOURCE *)(v86[6].Buffer + 32);
      else
        Buffer = (struct _ERESOURCE *)v86->Buffer;
      ExReleaseResourceLite(Buffer);
      if ( v14 )
      {
        if ( a9 )
          v81 = 0LL;
        else
          v81 = AccessState;
        if ( v62 )
          v80 = (char *)AccessState->AuxData + 88;
        else
          v80 = 0LL;
        v41 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v74[0],
                          1,
                          a8 != 0,
                          v14,
                          0,
                          (__int64)&Privileges,
                          (__int64)v41,
                          AccessMode,
                          (__int64)&v73,
                          (__int64)v80,
                          (__int64)&v71,
                          (__int64)v81);
        if ( Privileges )
        {
          SeAppendPrivileges(AccessState, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v42 = v72;
        }
        else
        {
          v76 = v71;
          v42 = v72;
          if ( v14 == 0x2000000 && (v72 || (_DWORD)v78) )
          {
            v73 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v42 = v72;
        if ( v72 || (_DWORD)v78 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        AccessState->PreviouslyGrantedAccess |= v73 | v78 | v42;
        AccessState->RemainingDesiredAccess &= ~(v73 | v78 | v42 | 0x2000000);
      }
    }
  }
  else
  {
    v22 = a7;
  }
  if ( v62 )
  {
    v25 = v88;
    v26 = *(_QWORD *)(v88 + 48);
    p_Length = (unsigned __int16 *)(v26 + 88);
    v89 = (PCUNICODE_STRING)(v26 + 88);
    v28 = *(_WORD *)(v26 + 88) != 0;
    v63 = v28;
    if ( *(_WORD *)(v26 + 88) || (*(_DWORD *)(v88 + 16) & 0x2000) == 0 )
    {
      v43 = *(_QWORD *)(v26 + 64);
      if ( !v43 || (v44 = *(_QWORD *)(v43 + 32)) == 0 || (*(_DWORD *)(v44 + 4) & 8) == 0 )
      {
        v30 = v79;
        goto LABEL_127;
      }
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 24) + 168LL)
                                                                                                 + 104LL)
                                                                                     + 64LL));
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
      if ( IsResourceAcquiredExclusiveLite )
      {
        SeUnlockSubjectContext(p_SubjectSecurityContext);
        v19 = 0;
        NtfsBuildNormalizedNameWithTxfIsolation(
          *(__int64 *)v74,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v88 + 48) + 64LL) + 24LL) + 168LL),
          0LL,
          0,
          0LL,
          0LL,
          P);
        if ( v63 )
          NtfsAppendNameToParent(0LL, (unsigned __int16 *)P, (const void **)v89);
        v30 = v79;
        goto LABEL_119;
      }
    }
    else
    {
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    }
    SeUnlockSubjectContext(p_SubjectSecurityContext);
    v19 = 0;
    v30 = v79;
    NtfsBuildNormalizedNameWithTxfIsolation(*(__int64 *)v74, (int)v79, 0LL, 0, 0LL, 0LL, P);
LABEL_119:
    v28 = 1;
    v63 = 1;
    p_Length = (unsigned __int16 *)P;
    v89 = (PCUNICODE_STRING)P;
    v25 = v88;
LABEL_127:
    if ( !v19 )
    {
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v70 = SeAuditingFileEventsWithContextEx(AccessGranted, v30[26] + 28LL, &AccessState->SubjectSecurityContext, &v67);
      v84 = v70;
      p_Length = &v89->Length;
      v28 = v63;
      v25 = v88;
    }
    SourceString = (PCUNICODE_STRING)(v30[12] + 7896LL);
    Length = SourceString->Length;
    v47 = *p_Length;
    if ( ((v47 + Length + 4) & 0xFFFF0000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v74, 3221225523LL, 2034550LL);
      NtfsRaiseStatusInternal(*(__int64 *)v74, -1073741773, 0, 0, 2034550LL);
    }
    v48 = v47 + Length + 4;
    DestinationString.MaximumLength = v48;
    if ( v28 && **((_WORD **)p_Length + 1) == 92 )
    {
      v69 = 1;
    }
    else
    {
      v69 = 0;
      v49 = *(_QWORD *)(*(_QWORD *)(v25 + 48) + 64LL);
      if ( v49 )
      {
        v50 = (const UNICODE_STRING *)(v49 + 88);
        Source = v50;
        v98 = v50;
      }
      else
      {
        v50 = 0LL;
      }
      v51 = v50 && v50->Length;
      v68 = v51;
      v85 = v51;
      if ( v51 )
      {
        v48 += v50->Length;
        DestinationString.MaximumLength = v48;
      }
    }
    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v48, 0x5346744Eu);
    RtlCopyUnicodeString(&DestinationString, SourceString);
    if ( !v69 && v68 )
    {
      RtlAppendUnicodeStringToString(&DestinationString, Source);
      if ( Source->Length != 2 )
      {
        v52 = (unsigned __int64)DestinationString.Length >> 1;
        DestinationString.Buffer[v52] = 92;
        DestinationString.Length += 2;
      }
    }
    if ( v63 )
      RtlAppendUnicodeStringToString(&DestinationString, v89);
    if ( v70 )
    {
      v52 = *(_QWORD *)v74;
      if ( *(_QWORD *)(*(_QWORD *)v74 + 392LL) )
      {
        v10 = *(GUID **)(*(_QWORD *)v74 + 392LL);
      }
      else
      {
        v54 = v30[41];
        if ( v54 )
          v10 = *(GUID **)(v54 + 24);
      }
      v96 = v10;
      if ( !v10 && v90 && *(_QWORD *)(v90 + 184) )
      {
        LOBYTE(v53) = 1;
        TxfSetupTransactionContextForCreate(*(_QWORD *)v74, v90, v53, v30);
        v10 = *(GUID **)(*(_QWORD *)v74 + 392LL);
        v96 = v10;
      }
    }
    if ( v93 )
    {
      if ( v10 )
      {
        TxfSetupTransactionForAuditing(v52, v10);
        SeOpenObjectForDeleteAuditAlarmWithTransaction(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(v30[26] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          v10 + 16,
          &AccessState->GenerateOnClose);
      }
      else
      {
        SeOpenObjectForDeleteAuditAlarm(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(v30[26] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          &AccessState->GenerateOnClose);
      }
    }
    else if ( v10 )
    {
      TxfSetupTransactionForAuditing(v52, v10);
      SeOpenObjectAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(v30[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v10 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(v30[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v22 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v55 = v76;
    if ( NtfsStatusDebugFlags
      && v76 != 294
      && v76
      && v76 - 298 > 1
      && v76 < 0xFFFFFFED
      && v76 != -1073741608
      && v76 != -1073741802
      && v76 + 2147483643 > 1
      && v76 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v74, v76, 2034749LL);
    }
    NtfsRaiseStatusInternal(*(__int64 *)v74, v55, 0, 0, 2034749LL);
  }
}
