/*
 * XREFs of NtOfsSetLength @ 0x1C00DA524
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002E6D0 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060F00 (EfsResetStreamTransition.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C013DB58 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsSetStreamTransition @ 0x1C02893F0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C028C498 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C028C620 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C028CEDC (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028F8C4 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0067884 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810 (NtfsRaiseFsLimitationStatusInternal.c)
 */

int __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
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
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rdi
  __int64 v19; // r15
  __int64 v20; // rax
  int v21; // r8d
  struct _CC_FILE_SIZES *v22; // r8
  __int128 v23; // xmm1
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // r10d
  int v27; // ecx
  char v28; // bl
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // r8
  __int64 v32; // rdx
  signed __int64 v33; // r10
  signed __int64 v34; // r11
  signed __int64 v35; // r8
  signed __int64 v36; // r9
  int v37; // edx
  signed __int64 v38; // r8
  signed __int64 v39; // r10
  __int64 v40; // rdx
  signed __int64 v41; // r10
  signed __int64 v42; // r9
  int v44; // [rsp+28h] [rbp-F0h]
  int v45; // [rsp+30h] [rbp-E8h]
  int v46; // [rsp+38h] [rbp-E0h]
  int v47; // [rsp+40h] [rbp-D8h]
  char v48; // [rsp+50h] [rbp-C8h]
  int v49[24]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-48h]

  memset(v49, 0, 0x58uLL);
  v6 = *(_FILE_OBJECT **)(a2 + 264);
  v7 = *(_QWORD *)(a2 + 168);
  v8 = *(_QWORD *)(a2 + 176);
  v48 = 0;
  if ( !v6 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FileObject != NULL");
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v48 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v49)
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
      LOBYTE(v47) = 0;
      LOBYTE(v46) = 0;
      LOBYTE(v45) = 0;
      LOBYTE(v44) = 1;
      NtfsChangeAttributeValue(a1, v7, v10, 0LL, a3 - v10, v44, v45, v46, v47, v49);
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v11 = *(_DWORD *)(a2 + 184);
      if ( (v11 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
        goto LABEL_9;
      v32 = a3;
      if ( a3 >= *(_QWORD *)(a2 + 448) )
        v32 = *(_QWORD *)(a2 + 448);
      if ( v32 <= *(_QWORD *)(a2 + 40) )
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
          v15 = *(_QWORD *)(a2 + 272);
          v16 = *(_QWORD *)(v15 + 24);
          *(_QWORD *)(v16 + 40) = a3;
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
        v35 = *(_QWORD *)(a2 + 448);
        if ( v35 >= a3 )
        {
          if ( *(_QWORD *)(a2 + 40) <= a3 )
            goto LABEL_15;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v36 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v35 )
              *(_QWORD *)(a2 + 448) = v36;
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
        v33 = *(_QWORD *)(a2 + 448);
        if ( v33 < v32 )
        {
LABEL_60:
          *(_QWORD *)(a2 + 448) = v32;
          goto LABEL_61;
        }
        if ( *(_QWORD *)(a2 + 40) > v32 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
          {
            if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v34 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v34 < v33 )
                *(_QWORD *)(a2 + 448) = v34;
            }
            goto LABEL_61;
          }
          goto LABEL_60;
        }
      }
LABEL_61:
      *(_QWORD *)(a2 + 40) = v32;
      goto LABEL_9;
    }
    NtfsConvertToNonresident(a1, v7, v49[0], 0, v49);
  }
  v17 = *(_QWORD *)(a2 + 24);
  if ( a3 > v17 )
  {
    v25 = a3;
    if ( a2 == *(_QWORD *)(v8 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 8072), 1u);
      v28 = *(_BYTE *)(v8 + 8048);
      ExReleaseResourceLite((PERESOURCE)(v8 + 8072));
      if ( (v28 & 1) != 0 )
        v29 = *(_QWORD *)(v8 + 1904);
      else
        v29 = (unsigned int)(*(_DWORD *)(v8 + 356) << 7);
      if ( v29 > *(_QWORD *)(v8 + 304) << (*(_BYTE *)(v8 + 488) - 2) )
        v29 = *(_QWORD *)(v8 + 304) << (*(_BYTE *)(v8 + 488) - 2);
      if ( v29 > *(_QWORD *)(v8 + 1904) )
        v29 = *(_QWORD *)(v8 + 1904);
      v17 = *(_QWORD *)(a2 + 24);
      v30 = v17 + v29;
      if ( v30 < a3 )
        v30 = a3;
      if ( v30 <= 0x7FFFFFFFFFFF0000LL )
      {
        v27 = *(_DWORD *)(a2 + 436);
        v31 = v30 + v27 - 1;
LABEL_41:
        v25 = -v27 & (unsigned __int64)v31;
        goto LABEL_29;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 2884457LL);
      NtfsRaiseFsLimitationStatusInternal(8, a1, *(_QWORD *)(a2 + 168), v30, 2884457LL, v44, v45);
    }
    else
    {
      v26 = 1;
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_30:
        NtfsAddAllocation(
          a1,
          (v25 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 480LL) - v17) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 488LL),
          v26,
          0LL);
        v18 = a2 + 144;
        v19 = a2 + 104;
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        goto LABEL_22;
      }
      v27 = *(_DWORD *)(a2 + 436);
      if ( !v27 )
      {
LABEL_29:
        v26 = 0;
        goto LABEL_30;
      }
    }
    v31 = a3 + v27 - 1;
    goto LABEL_41;
  }
  v18 = a2 + 144;
  v19 = a2 + 104;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v20 = *(_QWORD *)(a2 + 40);
  if ( a3 < v20 && v20 != 0x7FFFFFFFFFFFFFFFLL )
  {
    v37 = *(_DWORD *)(a2 + 184);
    if ( (v37 & 0x200) != 0 )
      v37 = *(_DWORD *)(a2 + 184);
    if ( (v37 & 0x20000) == 0 )
      goto LABEL_90;
    v38 = *(_QWORD *)(a2 + 448);
    if ( v38 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
      {
LABEL_90:
        *(_QWORD *)(a2 + 40) = a3;
        goto LABEL_21;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v39 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v39 < v38 )
          *(_QWORD *)(a2 + 448) = v39;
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
  v21 = *(_DWORD *)(a2 + 184);
  if ( (v21 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_23;
  v40 = a3;
  if ( a3 >= *(_QWORD *)(a2 + 448) )
    v40 = *(_QWORD *)(a2 + 448);
  if ( v40 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_23;
  if ( (v21 & 0x200) != 0 )
    v21 = *(_DWORD *)(a2 + 184);
  if ( (v21 & 0x20000) != 0 )
  {
    v41 = *(_QWORD *)(a2 + 448);
    if ( v41 < v40 )
    {
LABEL_106:
      *(_QWORD *)(a2 + 448) = v40;
      goto LABEL_107;
    }
    if ( *(_QWORD *)(a2 + 40) > v40 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v42 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v42 < v41 )
          *(_QWORD *)(a2 + 448) = v42;
        goto LABEL_107;
      }
      goto LABEL_106;
    }
  }
LABEL_107:
  *(_QWORD *)(a2 + 40) = v40;
LABEL_23:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(v19, v18);
  NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
  v22 = (struct _CC_FILE_SIZES *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v23 = *(_OWORD *)&v22->AllocationSize.LowPart;
    v50 = v23;
    v51 = *(_QWORD *)(a2 + 40);
    v24 = *(_QWORD *)(a2 + 176);
    *(_QWORD *)&v50 = v23;
    *(_QWORD *)&v50 = v23 - *(_QWORD *)(v24 + 1952);
    *((_QWORD *)&v50 + 1) = *((_QWORD *)&v23 + 1) - *(_QWORD *)(v24 + 1952);
    v22 = (struct _CC_FILE_SIZES *)&v50;
  }
  LODWORD(v15) = NtfsSetCcFileSizes(v6, a2, v22);
LABEL_108:
  if ( v48 )
    LODWORD(v15) = NtfsCleanupAttributeContext(v16, v49);
  return v15;
}
