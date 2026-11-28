/*
 * XREFs of NtOfsSetLength @ 0x1C011B5EC
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002D2F4 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005F790 (EfsResetStreamTransition.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C01057F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     EfsSetStreamTransition @ 0x1C0284430 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0287428 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02875B0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0287E6C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028A7D0 (SetEfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02329C0 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  _FILE_OBJECT *v6; // r13
  __int64 v7; // rbx
  __int64 v8; // r15
  int v9; // r9d
  __int64 v10; // r8
  int v11; // r8d
  int v12; // eax
  __int64 v13; // rdx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdi
  __int64 v18; // r15
  __int64 v19; // rax
  int v20; // r8d
  struct _CC_FILE_SIZES *v21; // r8
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  char v25; // r10
  int v26; // ecx
  char v27; // bl
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // r8
  __int64 v31; // rdx
  signed __int64 v32; // r10
  signed __int64 v33; // r11
  signed __int64 v34; // r8
  signed __int64 v35; // r9
  int v36; // edx
  signed __int64 v37; // r8
  signed __int64 v38; // r10
  __int64 v39; // rdx
  signed __int64 v40; // r10
  signed __int64 v41; // r9
  int v42; // [rsp+28h] [rbp-F0h]
  int v43; // [rsp+30h] [rbp-E8h]
  int v44; // [rsp+38h] [rbp-E0h]
  int v45; // [rsp+40h] [rbp-D8h]
  char v46; // [rsp+50h] [rbp-C8h]
  _QWORD v47[12]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v48; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-48h]

  memset(v47, 0, 0x58uLL);
  v6 = *(_FILE_OBJECT **)(a2 + 264);
  v7 = *(_QWORD *)(a2 + 168);
  v8 = *(_QWORD *)(a2 + 176);
  v46 = 0;
  if ( !v6 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FileObject != NULL");
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v46 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v47)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2884267, v9, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02ABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2884267LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884267LL);
    }
    if ( a3 < *(unsigned int *)(*(_QWORD *)(a2 + 176) + 360LL) )
    {
      v10 = *(unsigned int *)(a2 + 32);
      if ( (unsigned int)a3 <= (unsigned int)v10 )
        v10 = (unsigned int)a3;
      LOBYTE(v45) = 0;
      LOBYTE(v44) = 0;
      LOBYTE(v43) = 0;
      LOBYTE(v42) = 1;
      NtfsChangeAttributeValue(a1, v7, v10, 0LL, a3 - v10, v42, v43, v44, v45, v47);
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v11 = *(_DWORD *)(a2 + 184);
      if ( (v11 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
        goto LABEL_9;
      v31 = a3;
      if ( a3 >= *(_QWORD *)(a2 + 448) )
        v31 = *(_QWORD *)(a2 + 448);
      if ( v31 <= *(_QWORD *)(a2 + 40) )
      {
LABEL_9:
        *(_QWORD *)(a2 + 32) = a3;
        v12 = *(_DWORD *)(a2 + 184);
        if ( (v12 & 8) == 0 )
        {
          if ( (*(_DWORD *)(a2 + 184) & 4) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 184), 4u);
          goto LABEL_17;
        }
        v13 = ((_DWORD)a3 + 7) & 0xFFFFFFF8;
        if ( (v12 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v13 && *(_QWORD *)(a2 + 448) > v13 )
          *(_QWORD *)(a2 + 448) = v13;
        *(_QWORD *)(a2 + 24) = v13;
        if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_16:
          *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
LABEL_17:
          FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
          NtfsSetCcFileSizes(v6, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
          v15 = *(_QWORD *)(*(_QWORD *)(a2 + 272) + 24LL);
          *(_QWORD *)(v15 + 40) = a3;
          goto LABEL_108;
        }
        v14 = *(_DWORD *)(a2 + 184);
        if ( (v14 & 0x200) != 0 )
          v14 = *(_DWORD *)(a2 + 184);
        if ( (v14 & 0x20000) == 0 )
        {
LABEL_15:
          *(_QWORD *)(a2 + 40) = a3;
          goto LABEL_16;
        }
        v34 = *(_QWORD *)(a2 + 448);
        if ( v34 >= a3 )
        {
          if ( *(_QWORD *)(a2 + 40) <= a3 )
            goto LABEL_15;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v35 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v34 )
              *(_QWORD *)(a2 + 448) = v35;
            goto LABEL_15;
          }
        }
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_15;
      }
      if ( (v11 & 0x200) != 0 )
        v11 = *(_DWORD *)(a2 + 184);
      if ( (v11 & 0x20000) != 0 )
      {
        v32 = *(_QWORD *)(a2 + 448);
        if ( v32 < v31 )
        {
LABEL_60:
          *(_QWORD *)(a2 + 448) = v31;
          goto LABEL_61;
        }
        if ( *(_QWORD *)(a2 + 40) > v31 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
          {
            if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v33 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v33 < v32 )
                *(_QWORD *)(a2 + 448) = v33;
            }
            goto LABEL_61;
          }
          goto LABEL_60;
        }
      }
LABEL_61:
      *(_QWORD *)(a2 + 40) = v31;
      goto LABEL_9;
    }
    NtfsConvertToNonresident(a1, v7, v47);
  }
  v16 = *(_QWORD *)(a2 + 24);
  if ( a3 > v16 )
  {
    v24 = a3;
    if ( a2 == *(_QWORD *)(v8 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 8072), 1u);
      v27 = *(_BYTE *)(v8 + 8048);
      ExReleaseResourceLite((PERESOURCE)(v8 + 8072));
      if ( (v27 & 1) != 0 )
        v28 = *(_QWORD *)(v8 + 1904);
      else
        v28 = (unsigned int)(*(_DWORD *)(v8 + 356) << 7);
      if ( v28 > *(_QWORD *)(v8 + 304) << (*(_BYTE *)(v8 + 488) - 2) )
        v28 = *(_QWORD *)(v8 + 304) << (*(_BYTE *)(v8 + 488) - 2);
      if ( v28 > *(_QWORD *)(v8 + 1904) )
        v28 = *(_QWORD *)(v8 + 1904);
      v16 = *(_QWORD *)(a2 + 24);
      v29 = v16 + v28;
      if ( v29 < a3 )
        v29 = a3;
      if ( v29 <= 0x7FFFFFFFFFFF0000LL )
      {
        v26 = *(_DWORD *)(a2 + 436);
        v30 = v29 + v26 - 1;
LABEL_41:
        v24 = -v26 & (unsigned __int64)v30;
        goto LABEL_29;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 2884457LL);
      NtfsRaiseFsLimitationStatusInternal(8, a1, *(_QWORD *)(a2 + 168), v29, 2884457LL);
    }
    else
    {
      v25 = 1;
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_30:
        NtfsAddAllocation(
          a1,
          v6,
          a2,
          (*(unsigned int *)(*(_QWORD *)(a2 + 176) + 480LL) + v16) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 488LL),
          (v24 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 480LL) - v16) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 488LL),
          v25,
          0LL);
        v17 = a2 + 144;
        v18 = a2 + 104;
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        goto LABEL_22;
      }
      v26 = *(_DWORD *)(a2 + 436);
      if ( !v26 )
      {
LABEL_29:
        v25 = 0;
        goto LABEL_30;
      }
    }
    v30 = a3 + v26 - 1;
    goto LABEL_41;
  }
  v17 = a2 + 144;
  v18 = a2 + 104;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v19 = *(_QWORD *)(a2 + 40);
  if ( a3 < v19 && v19 != 0x7FFFFFFFFFFFFFFFLL )
  {
    v36 = *(_DWORD *)(a2 + 184);
    if ( (v36 & 0x200) != 0 )
      v36 = *(_DWORD *)(a2 + 184);
    if ( (v36 & 0x20000) == 0 )
      goto LABEL_90;
    v37 = *(_QWORD *)(a2 + 448);
    if ( v37 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
      {
LABEL_90:
        *(_QWORD *)(a2 + 40) = a3;
        goto LABEL_21;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v38 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v38 < v37 )
          *(_QWORD *)(a2 + 448) = v38;
        goto LABEL_90;
      }
    }
    *(_QWORD *)(a2 + 448) = a3;
    goto LABEL_90;
  }
LABEL_21:
  if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
    *(_QWORD *)(a2 + 448) = a3;
LABEL_22:
  v20 = *(_DWORD *)(a2 + 184);
  if ( (v20 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_23;
  v39 = a3;
  if ( a3 >= *(_QWORD *)(a2 + 448) )
    v39 = *(_QWORD *)(a2 + 448);
  if ( v39 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_23;
  if ( (v20 & 0x200) != 0 )
    v20 = *(_DWORD *)(a2 + 184);
  if ( (v20 & 0x20000) != 0 )
  {
    v40 = *(_QWORD *)(a2 + 448);
    if ( v40 < v39 )
    {
LABEL_106:
      *(_QWORD *)(a2 + 448) = v39;
      goto LABEL_107;
    }
    if ( *(_QWORD *)(a2 + 40) > v39 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v41 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v41 < v40 )
          *(_QWORD *)(a2 + 448) = v41;
        goto LABEL_107;
      }
      goto LABEL_106;
    }
  }
LABEL_107:
  *(_QWORD *)(a2 + 40) = v39;
LABEL_23:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(v18, v17);
  NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  v21 = (struct _CC_FILE_SIZES *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v22 = *(_OWORD *)&v21->AllocationSize.LowPart;
    v48 = v22;
    v49 = *(_QWORD *)(a2 + 40);
    v23 = *(_QWORD *)(a2 + 176);
    *(_QWORD *)&v48 = v22;
    *(_QWORD *)&v48 = v22 - *(_QWORD *)(v23 + 1952);
    *((_QWORD *)&v48 + 1) = *((_QWORD *)&v22 + 1) - *(_QWORD *)(v23 + 1952);
    v21 = (struct _CC_FILE_SIZES *)&v48;
  }
  NtfsSetCcFileSizes(v6, a2, v21);
LABEL_108:
  if ( v46 )
    NtfsCleanupAttributeContext(v15, v47);
}
