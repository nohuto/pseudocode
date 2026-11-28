/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C0065934
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00191C4 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0066D3C (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C0087024 (WfpAleCaptureTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0140FD0 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C001AA90 (WfpAleFreeTokenInformation.c)
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006591C (WfpAleModifyFlagsAtomic.c)
 *     QueryAttributes @ 0x1C006688C (QueryAttributes.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00814AC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A8BD0 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A9144 (WfpAleAcquireTokenInformationEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 *     RtlUShortAdd @ 0x1C01B11E0 (RtlUShortAdd.c)
 *     SrpGetEnterpriseContext @ 0x1C01B1328 (SrpGetEnterpriseContext.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C022A4A8 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022A5EC (WfpAleAcquireFqbnFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        HANDLE a2,
        _QWORD *a3,
        _QWORD *a4,
        _BYTE *a5)
{
  HANDLE v5; // rdi
  HANDLE v6; // r13
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  _DWORD *v15; // r14
  __int64 v16; // rdx
  PCUNICODE_STRING v17; // r12
  NTSTATUS v18; // eax
  __int64 v19; // rbx
  ULONG v20; // ecx
  unsigned int v21; // edx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rbx
  ULONG v25; // ebx
  SIZE_T v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // eax
  __int64 v33; // rcx
  unsigned int *v34; // rsi
  unsigned int v35; // edi
  __int64 v36; // r15
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // r13
  unsigned int v40; // edi
  int *v41; // rax
  unsigned int v42; // esi
  PSID *v43; // rbx
  BOOLEAN v44; // al
  char v45; // cl
  _WORD *v46; // r15
  __int64 v47; // rcx
  NTSTATUS EnterpriseContext; // eax
  __int64 v49; // rcx
  unsigned __int16 *v50; // rsi
  NTSTATUS v51; // edi
  int v52; // eax
  _QWORD *v53; // rbx
  unsigned __int64 *v54; // r12
  __int64 v55; // r15
  int v56; // eax
  _QWORD *v57; // rbx
  unsigned int v58; // esi
  __int64 v59; // r9
  unsigned int v60; // ebx
  PCUNICODE_STRING v61; // r15
  _QWORD *v62; // r13
  unsigned int v63; // r12d
  __int64 v64; // r15
  unsigned __int64 v65; // r12
  PVOID v66; // rbx
  _DWORD *v67; // rdx
  unsigned int v68; // esi
  USHORT *p_Length; // r10
  USHORT v70; // cx
  unsigned int v71; // r9d
  __int64 v72; // r10
  int v73; // r11d
  unsigned int v74; // eax
  size_t v75; // r15
  char *PoolWithTag; // rax
  char *v77; // rsi
  _UNICODE_STRING *v78; // r15
  char *v79; // r12
  PCUNICODE_STRING v80; // rsi
  size_t v81; // rbx
  unsigned __int16 *v82; // rax
  void **v83; // rbx
  unsigned int v84; // edx
  char *v85; // r15
  __int64 v86; // rdi
  __int64 v87; // rbx
  ULONG_PTR v88; // r12
  unsigned __int8 CurrentIrql; // si
  __int64 v90; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  char v95; // al
  ULONG_PTR v96; // r8
  __int64 v97; // rcx
  __int64 v98; // rax
  _DWORD *v99; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v102; // [rsp+38h] [rbp-C8h] BYREF
  USHORT pusResult; // [rsp+40h] [rbp-C0h] BYREF
  char *v104; // [rsp+48h] [rbp-B8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  ULONG TokenInformationLength; // [rsp+54h] [rbp-ACh] BYREF
  int v107; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v108; // [rsp+60h] [rbp-A0h]
  PCUNICODE_STRING SourceString; // [rsp+68h] [rbp-98h]
  ULONG ReturnLength; // [rsp+70h] [rbp-90h] BYREF
  int v111; // [rsp+74h] [rbp-8Ch]
  __int64 *v112; // [rsp+78h] [rbp-88h]
  PVOID v113; // [rsp+80h] [rbp-80h] BYREF
  PVOID v114; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v115; // [rsp+90h] [rbp-70h]
  HANDLE TokenHandlea; // [rsp+98h] [rbp-68h]
  ULONG v117; // [rsp+A0h] [rbp-60h]
  int v118; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v119; // [rsp+A8h] [rbp-58h]
  PVOID v120; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v121; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 *v123; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v124; // [rsp+D0h] [rbp-30h]
  PCUNICODE_STRING v125; // [rsp+D8h] [rbp-28h]
  _WORD *v126; // [rsp+E0h] [rbp-20h]
  __int64 *v127; // [rsp+E8h] [rbp-18h]
  _BYTE *v128; // [rsp+F0h] [rbp-10h]
  _QWORD *v129; // [rsp+F8h] [rbp-8h]
  __int128 v130; // [rsp+100h] [rbp+0h] BYREF
  PCUNICODE_STRING v131; // [rsp+110h] [rbp+10h]
  __int64 v132; // [rsp+118h] [rbp+18h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+120h] [rbp+20h] BYREF
  __int64 v134; // [rsp+138h] [rbp+38h]
  __int64 v135; // [rsp+140h] [rbp+40h]
  __int64 v136; // [rsp+148h] [rbp+48h] BYREF
  __int64 v137; // [rsp+150h] [rbp+50h] BYREF

  v5 = a2;
  TokenHandlea = a2;
  v6 = TokenHandle;
  v108 = (unsigned __int64)TokenHandle;
  *a4 = 0LL;
  v129 = a4;
  *a5 = 1;
  v128 = a5;
  v104 = 0LL;
  v8 = WfpAleAcquireTokenInformationEx(a3, &v104);
  v9 = v8;
  if ( (_DWORD)v8 != -1073741275 )
  {
    v15 = v104;
    if ( v8 )
      goto LABEL_200;
    goto LABEL_199;
  }
  v118 = 0;
  v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v11 = *(_QWORD *)(tokenInformationLookasideList + 32);
  v12 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  if ( v10 < *(_DWORD *)tokenInformationLookasideList )
    v12 = v10;
  v13 = *(_QWORD *)(v11 + 8 * v12);
  if ( !*(_BYTE *)(v13 + 112) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v11 + 8 * v12));
  ++*(_DWORD *)(v13 + 20);
  v102 = (ULONG_PTR)ExpInterlockedPopEntrySList((PSLIST_HEADER)v13);
  v15 = (_DWORD *)v102;
  if ( !v102 )
  {
    v16 = *(unsigned int *)(v13 + 44);
    ++*(_DWORD *)(v13 + 24);
    v15 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(v13 + 48))(
                      *(unsigned int *)(v13 + 36),
                      v16,
                      *(unsigned int *)(v13 + 40),
                      v13);
    v102 = (ULONG_PTR)v15;
  }
  v104 = (char *)v15;
  if ( v15 )
    v9 = 0LL;
  else
    v9 = WfpReportSysErrorAsNtStatus(v14, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v9 )
  {
    WfpReportError(v9, (int)"WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_200;
  }
  memset(v15, 0, aleTokenInformationDefaultSize);
  v17 = (PCUNICODE_STRING)(v15 + 50);
  v15[7] |= 1u;
  SourceString = (PCUNICODE_STRING)(v15 + 50);
  v9 = 0LL;
  TokenInformationLength = 0;
  v18 = ZwQueryInformationToken(v5, TokenAccessInformation, v15 + 50, 0x800u, &TokenInformationLength);
  v19 = v18;
  if ( v18 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"ZwQueryInformationToken",
        v18);
    }
    v9 = v19;
  }
  v20 = TokenInformationLength;
  v117 = TokenInformationLength;
  if ( (_DWORD)v9 != -1073741789 )
  {
LABEL_34:
    if ( v9 )
      goto LABEL_200;
    *v15 = 1399155777;
    *(_QWORD *)(v15 + 1) = *a3;
    v31 = a3[1];
    v127 = (__int64 *)(v15 + 1);
    *(_QWORD *)(v15 + 3) = v31;
    v112 = (__int64 *)(v15 + 3);
    *((_QWORD *)v15 + 7) = v5;
    v15[16] = v20;
    v32 = SeTokenFromAccessInformation(
            v17,
            (char *)v15 + ((v20 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 200,
            (unsigned int)accessTokenSize,
            &v118);
    if ( v32 )
    {
      v9 = WfpReportSysErrorAsNtStatus(v33, "SeTokenFromAccessInformation", v32);
      goto LABEL_200;
    }
    v34 = *(unsigned int **)&v17->Length;
    v35 = 0;
    if ( **(_DWORD **)&v17->Length )
    {
      do
      {
        v36 = *((_QWORD *)v34 + 1);
        if ( *RtlSubAuthorityCountSid(*(PSID *)(v36 + 16LL * v35)) )
        {
          if ( *RtlSubAuthoritySid(*(PSID *)(v36 + 16LL * v35), 0) == 80 )
          {
            v37 = *((_QWORD *)v34 + 1);
            v38 = *(_DWORD *)(v37 + 16LL * v35 + 8);
            if ( (v38 & 0x10) == 0 )
              *(_DWORD *)(v37 + 16LL * v35 + 8) = v38 | 4;
          }
        }
        ++v35;
      }
      while ( v35 < *v34 );
      v15 = (_DWORD *)v102;
      v6 = (HANDLE)v108;
    }
    if ( v15[58] == 1 )
      WfpAleModifyFlagsAtomic(v15 + 7, 4u, 1);
    if ( v6 )
    {
      v9 = WfpAleAcquirePackageIdentityFromToken(v6);
      if ( v9 )
        goto LABEL_200;
      WfpAleAcquireFqbnFromToken(v6, v15);
      WfpAleGetPolicyAppIdTagFromToken(v6, v15);
    }
    LODWORD(v39) = 0;
    *((_BYTE *)v15 + 144) = 0;
    v40 = 0;
    v41 = *(int **)&v17[4].Length;
    v42 = *v41;
    v43 = (PSID *)*((_QWORD *)v41 + 1);
    if ( *v41 )
    {
      do
      {
        if ( RtlEqualSid(*v43, &unk_1C01CB4A8) == 1 )
          *((_BYTE *)v15 + 144) |= 1u;
        if ( RtlEqualSid(*v43, &unk_1C01CB4B8) == 1 )
          *((_BYTE *)v15 + 144) |= 2u;
        v44 = RtlEqualSid(*v43, &unk_1C01CB4C8);
        v45 = *((_BYTE *)v15 + 144);
        if ( v44 == 1 )
        {
          v45 |= 4u;
          *((_BYTE *)v15 + 144) = v45;
        }
        if ( (v45 & 7) == 7 )
          break;
        ++v40;
        v43 += 2;
      }
      while ( v40 < v42 );
      v17 = SourceString;
    }
    v46 = v15 + 38;
    NewIrql = 0;
    v111 = 0;
    v115 = 0LL;
    *(_OWORD *)(v15 + 38) = 0LL;
    *((_QWORD *)v15 + 21) = 0LL;
    v113 = 0LL;
    v126 = v15 + 38;
    if ( KeGetCurrentIrql() != 2 )
    {
      NewIrql = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v47 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v15 = v104;
        v102 = (ULONG_PTR)v104;
        *(_QWORD *)(v47 + 8) = MEMORY[0xFFFFF78000000008];
        v115 = (unsigned __int16 *)v113;
        *(_DWORD *)v47 = 5;
      }
      v111 = 1;
    }
    if ( KeGetCurrentIrql() != 2 )
      goto LABEL_160;
    if ( !v17 )
    {
      EnterpriseContext = SrpGetEnterpriseContext(1LL, &v113);
      v50 = (unsigned __int16 *)v113;
      v51 = EnterpriseContext;
LABEL_120:
      if ( v111 )
      {
        if ( gWfpPerProContext )
        {
          v67 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( (unsigned int)(*v67 - 4) <= 1 )
            *v67 = 0;
        }
        KeLowerIrql(NewIrql);
      }
      if ( v51 )
      {
        WfpReportSysErrorAsNtStatus(v49, "SrpGetEnterpriseContextTokenAccessInformation", (unsigned int)v51);
      }
      else
      {
        *((_QWORD *)v15 + 21) = *((_QWORD *)v50 + 1);
        if ( *((_DWORD *)v50 + 1) )
        {
          v83 = (void **)(v15 + 40);
          if ( !WfpPoolAllocNonPaged(v50[8] + 2LL, 0x45656C41u, (_QWORD *)v15 + 20) )
          {
            memmove(*v83, *((const void **)v50 + 3), v50[8]);
            v84 = v50[8];
            *v46 = v84;
            *((_WORD *)v15 + 77) = v50[9];
            *((_WORD *)*v83 + ((unsigned __int64)v84 >> 1)) = 0;
          }
        }
      }
      if ( v50 )
        ExFreePoolWithTag(v50, 0);
LABEL_160:
      v102 = 0LL;
      *(_WORD *)&LockState.OldIrql = 0;
      v85 = 0LL;
      v86 = *v127;
      v87 = *v112;
      v136 = *v127;
      v137 = v87;
      LockState.Flags = 0;
      WfpUpdateHash(&v136, 8LL, &v102);
      WfpUpdateHash(&v137, 8LL, &v102);
      v88 = (v102 << gAleNumHashEntryBits) | 4;
      v102 = v88;
      *((_QWORD *)v15 + 11) = v88;
      CurrentIrql = KeGetCurrentIrql();
      NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      if ( CurrentIrql != 2 && gWfpPerProContext )
      {
        v90 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v15 = v104;
        v88 = v102;
        LODWORD(v87) = v137;
        LODWORD(v86) = v136;
        *(_QWORD *)(v90 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v90 = 4;
      }
      v9 = 0LL;
      memset(&Context, 0, sizeof(Context));
      if ( !v88 )
        v88 = -1LL;
      for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v88, &Context);
            i;
            i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
      {
        v92 = i - 3;
        v93 = *(__int64 *)((char *)&i[-3].Linkage.Flink + 4);
        v94 = *(__int64 *)((char *)&i[-3].Linkage.Blink + 4);
        v134 = v93;
        v135 = v94;
        if ( (_DWORD)v93 == (_DWORD)v86
          && __PAIR64__(v94, HIDWORD(v93)) == __PAIR64__(v87, HIDWORD(v136))
          && HIDWORD(v94) == HIDWORD(v137) )
        {
          v85 = (char *)v92;
          goto LABEL_180;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
      v9 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
LABEL_180:
      if ( (_DWORD)v9 == -1073741275
        || v85 && (v112 = (__int64 *)(v85 + 32), v95 = WfpAleIncrementWaitRefEx(v85 + 32, 1LL), v15 = v104, !v95) )
      {
        v9 = 0LL;
        v96 = *((_QWORD *)v15 + 11);
        if ( !v96 )
        {
          v96 = -1LL;
          *((_QWORD *)v15 + 11) = -1LL;
        }
        if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v15 + 3, v96, 0LL) )
        {
          v98 = WfpReportSysErrorAsNtStatus(v97, "RtlCreateHashTable", 3221225495LL);
          v9 = v98;
          if ( v98 )
            WfpReportError(v98, (int)"WfpHashtableInsert");
        }
        if ( !v9 )
        {
          LOBYTE(v39) = 1;
          v85 = v104;
          *(_QWORD *)(v104 + 20) = _InterlockedIncrement64(&gAleUserTokenInformationId);
          *((_QWORD *)v85 + 6) = WfpAlepTokenInformationCleanup;
          v112 = (__int64 *)(v85 + 32);
          v15 = v104;
          *((_DWORD *)v85 + 8) = 1;
          *((_WORD *)v85 + 18) = 1;
          *((_QWORD *)v85 + 5) = v85;
          *((_DWORD *)v85 + 8) += 4;
        }
      }
      if ( gWfpPerProContext )
      {
        v99 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v99 == 4 )
          *v99 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( v9 )
      {
        WfpReportError(v9, (int)"WfpAleInsertTokenInformation");
        goto LABEL_200;
      }
      if ( (_BYTE)v39 )
      {
        *v128 = 0;
      }
      else
      {
        WfpAleFreeTokenInformation((__int64)v15);
        v15 = v85;
      }
LABEL_199:
      *v129 = v15;
      v15 = 0LL;
      goto LABEL_200;
    }
    v131 = v17;
    v108 = 0LL;
    v124 = 0LL;
    v132 = 0LL;
    v114 = 0LL;
    v130 = 0LL;
    P = 0LL;
    v52 = QueryAttributes(&v130, 1LL, &P);
    v53 = P;
    v51 = v52;
    if ( v52 >= 0 )
    {
      v123 = 0LL;
      v54 = 0LL;
      if ( !P )
        goto LABEL_80;
      v49 = 0LL;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v55 = v53[1];
          if ( *(_DWORD *)(v55 + 40LL * (unsigned int)v39 + 24) && *(_QWORD *)(v55 + 40LL * (unsigned int)v39 + 32) )
          {
            if ( (*(_WORD *)(v55 + 40LL * (unsigned int)v39) & 0xFFFE) == 0x22
              && RtlCompareMemory(
                   *(const void **)(v55 + 40LL * (unsigned int)v39 + 8),
                   L"EDP://PolicyFlags",
                   *(unsigned __int16 *)(v55 + 40LL * (unsigned int)v39)) == *(unsigned __int16 *)(v55
                                                                                                 + 40LL
                                                                                                 * (unsigned int)v39) )
            {
              v54 = *(unsigned __int64 **)(v55 + 40LL * (unsigned int)v39 + 32);
            }
            v49 = 0LL;
          }
          LODWORD(v39) = v39 + 1;
        }
        while ( (unsigned int)v39 < *((_DWORD *)v53 + 1) );
        v15 = (_DWORD *)v102;
        LOBYTE(v39) = 0;
        v123 = v54;
        if ( v54 )
        {
          v108 = *v54;
          v124 = v108;
        }
      }
    }
    if ( v53 )
      ExFreePoolWithTag(v53, 0);
LABEL_80:
    if ( v51 < 0 )
      goto LABEL_119;
    v121 = 0LL;
    v56 = QueryAttributes(&v130, 8LL, &v121);
    v57 = v121;
    v51 = v56;
    if ( v56 >= 0 )
    {
      if ( !v121 )
        goto LABEL_92;
      v58 = 0;
      if ( *((_DWORD *)v121 + 1) )
      {
        do
        {
          v59 = v57[1];
          v49 = 5LL * v58;
          if ( *(_DWORD *)(v59 + 40LL * v58 + 24)
            && *(_QWORD *)(v59 + 40LL * v58 + 32)
            && (*(_WORD *)(v59 + 40LL * v58) & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(
              *(const void **)(v59 + 40LL * v58 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v59 + 40LL * v58));
          }
          ++v58;
        }
        while ( v58 < *((_DWORD *)v57 + 1) );
        v15 = (_DWORD *)v102;
      }
    }
    if ( v57 )
      ExFreePoolWithTag(v57, 0);
LABEL_92:
    if ( v51 >= 0 )
    {
      v60 = 0;
      v120 = 0LL;
      v119 = 0;
      TokenHandlea = 0LL;
      SourceString = 0LL;
      v61 = 0LL;
      v125 = 0LL;
      v107 = QueryAttributes(&v130, 2LL, &v120);
      v51 = v107;
      if ( v107 < 0 )
      {
        v49 = (__int64)v120;
        if ( v120 )
          ExFreePoolWithTag(v120, 0);
      }
      else
      {
        v62 = v120;
        v49 = 0LL;
        TokenHandlea = v120;
        if ( v120 )
        {
          v63 = 0;
          if ( *((_DWORD *)v120 + 1) )
          {
            do
            {
              v64 = v62[1];
              if ( *(_DWORD *)(v64 + 40LL * v63 + 24) && *(_QWORD *)(v64 + 40LL * v63 + 32) )
              {
                if ( (*(_WORD *)(v64 + 40LL * v63) & 0xFFFE) == 0x26
                  && RtlCompareMemory(
                       *(const void **)(v64 + 40LL * v63 + 8),
                       L"EDP://EnterpriseIds",
                       *(unsigned __int16 *)(v64 + 40LL * v63)) == *(unsigned __int16 *)(v64 + 40LL * v63) )
                {
                  v60 = *(_DWORD *)(v64 + 40LL * v63 + 24);
                  SourceString = *(PCUNICODE_STRING *)(v64 + 40LL * v63 + 32);
                  v125 = SourceString;
                }
                v49 = 0LL;
              }
              ++v63;
            }
            while ( v63 < *((_DWORD *)v62 + 1) );
            v15 = (_DWORD *)v102;
            v51 = v107;
            v61 = SourceString;
            v119 = v60;
          }
        }
        LOBYTE(v39) = 0;
      }
      if ( v51 < 0 )
        goto LABEL_113;
      if ( v60 && !v61 )
      {
        v51 = -1073741811;
LABEL_152:
        v82 = v115;
        v66 = v114;
        if ( v51 >= 0 )
          v82 = (unsigned __int16 *)v114;
        v115 = v82;
        v113 = v82;
        goto LABEL_114;
      }
      v65 = v108;
      if ( (v108 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
      {
        v51 = -1073741811;
LABEL_113:
        v66 = v114;
LABEL_114:
        if ( TokenHandlea )
          ExFreePoolWithTag(TokenHandlea, 0);
        if ( v51 < 0 && v66 )
          ExFreePoolWithTag(v66, 0);
        goto LABEL_119;
      }
      if ( !v60 && (v108 & 1) == 0 && (v108 & 0xA) != 0 )
        v65 = v108 & 0xFFFFFFFFFFFFFFF5uLL;
      v68 = 0;
      if ( v60 && v61 )
      {
        if ( 16 * (unsigned __int64)v60 > 0xFFFFFFFF )
          goto LABEL_151;
        p_Length = &v61->Length;
        while ( 1 )
        {
          v70 = *p_Length;
          pusResult = 0;
          v51 = RtlUShortAdd(v70, 2u, &pusResult);
          if ( v51 < 0 )
            break;
          v49 = v71 + pusResult;
          if ( (unsigned int)v49 < v71 )
            goto LABEL_151;
          p_Length = (USHORT *)(v72 + 16);
          if ( v73 + 1 >= v60 )
          {
            v68 = v71 + pusResult;
            goto LABEL_139;
          }
        }
      }
      else
      {
LABEL_139:
        v51 = 0;
      }
      if ( v51 < 0 )
        goto LABEL_152;
      v74 = v68 + 32;
      if ( v68 + 32 >= v68 )
      {
        v107 = 0;
        v51 = 0;
        if ( v60 )
          v74 = v68 + 16;
        v75 = v74;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v74, 0x74436E45u);
        v108 = (unsigned __int64)PoolWithTag;
        v77 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v75);
          *((_QWORD *)v77 + 1) = v65;
          v78 = (_UNICODE_STRING *)(v77 + 16);
          *(_DWORD *)v77 = 1;
          v79 = &v77[16 * v60 + 16];
          *((_DWORD *)v77 + 1) = v60;
          if ( v60 )
          {
            v80 = SourceString;
            v39 = v60;
            do
            {
              v81 = (unsigned __int16)(v80->Length + 2);
              memset(v79, 0, v81);
              v78->Length = 0;
              v78->MaximumLength = v81;
              v78->Buffer = (PWCH)v79;
              RtlCopyUnicodeString(v78, v80);
              v79 += v81;
              ++v78;
              ++v80;
              --v39;
            }
            while ( v39 );
            v15 = (_DWORD *)v102;
            v51 = v107;
            v77 = (char *)v108;
          }
          v114 = v77;
        }
        else
        {
          v51 = -1073741801;
        }
        goto LABEL_152;
      }
LABEL_151:
      v51 = -1073741675;
      goto LABEL_152;
    }
LABEL_119:
    v50 = v115;
    v46 = v126;
    goto LABEL_120;
  }
  v21 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v22 = *(_QWORD *)(tokenInformationLookasideList + 32);
  v23 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  if ( v21 < *(_DWORD *)tokenInformationLookasideList )
    v23 = v21;
  v24 = *(_QWORD *)(v22 + 8 * v23);
  if ( !*(_BYTE *)(v24 + 112) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v22 + 8 * v23));
  ++*(_DWORD *)(v24 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, (PSLIST_ENTRY)v15);
  }
  else
  {
    ++*(_DWORD *)(v24 + 32);
    (*(void (__fastcall **)(_DWORD *, __int64))(v24 + 56))(v15, v24);
  }
  v25 = TokenInformationLength;
  v9 = 0LL;
  v26 = accessTokenSize + 200 + ((TokenInformationLength + 7) & 0xFFFFFFF8);
  v102 = (ULONG_PTR)ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x53656C41u);
  v15 = (_DWORD *)v102;
  v104 = (char *)v102;
  if ( !v102 )
  {
    v28 = WfpReportSysErrorAsNtStatus(v27, "ExAllocatePoolWithTag", 3221225495LL);
    v9 = v28;
    if ( v28 )
      WfpReportError(v28, (int)"WfpPoolAllocNonPaged");
  }
  if ( !v9 )
  {
    memset((void *)v102, 0, v26);
    v5 = TokenHandlea;
    v17 = (PCUNICODE_STRING)(v102 + 200);
    SourceString = (PCUNICODE_STRING)(v102 + 200);
    v9 = 0LL;
    ReturnLength = 0;
    v29 = ZwQueryInformationToken(TokenHandlea, TokenAccessInformation, (PVOID)(v102 + 200), v25, &ReturnLength);
    if ( v29 )
      v9 = WfpReportSysErrorAsNtStatus(v30, "ZwQueryInformationToken", v29);
    v20 = ReturnLength;
    v117 = ReturnLength;
    goto LABEL_34;
  }
LABEL_200:
  if ( v15 )
    WfpAleFreeTokenInformation((__int64)v15);
  if ( v9 )
    WfpReportError(v9, (int)"WfpAleAcquireTokenInformationFromToken");
  return v9;
}
