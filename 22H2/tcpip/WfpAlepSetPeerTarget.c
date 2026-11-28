/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C0045424
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0045A28 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     AleReleaseEndpointLock @ 0x1C0045764 (AleReleaseEndpointLock.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0045784 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C004595C (WfpUINT32Add.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C00874E8 (WfpAleFreePeerTargetName.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     AleAcquireEndpointLock @ 0x1C011EB6C (AleAcquireEndpointLock.c)
 *     WfpAleInsertPeerInformation @ 0x1C013CD04 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013D104 (WfpAleReleasePeerInformation.c)
 *     WfpUINT32Multiply @ 0x1C014AB04 (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  PSLIST_ENTRY v4; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 inserted; // rdi
  unsigned int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r9d
  char v15; // al
  PSLIST_ENTRY Next; // rcx
  __int64 v17; // rax
  __int128 *v18; // rdx
  __int16 v19; // ax
  unsigned __int16 v20; // r15
  int v21; // edi
  bool v22; // zf
  __int64 v23; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-5Dh] BYREF
  _SLIST_ENTRY *v28; // [rsp+40h] [rbp-59h] BYREF
  __int128 v29; // [rsp+50h] [rbp-49h] BYREF
  __int128 v30; // [rsp+60h] [rbp-39h] BYREF
  __int64 v31; // [rsp+70h] [rbp-29h]
  __int128 v32; // [rsp+78h] [rbp-21h] BYREF
  __int64 v33; // [rsp+88h] [rbp-11h]
  __int128 v34; // [rsp+90h] [rbp-9h] BYREF
  __int128 v35; // [rsp+A0h] [rbp+7h]

  v3 = *(_DWORD *)(a1 + 32);
  v26 = 0;
  v4 = 0LL;
  ListEntry = 0LL;
  v27 = 0;
  DWORD1(v29) = 0;
  v28 = 0LL;
  v8 = (__int64)"WfpAlepSetPeerTarget";
  if ( (v3 & 0x20) != 0 )
  {
    v9 = 3221226043LL;
LABEL_3:
    inserted = WfpReportSysErrorAsNtStatus(v8, "WfpAlepSetPeerTarget", v9);
    goto LABEL_40;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) || (v11 = *(_DWORD *)(a3 + 136)) == 0 )
  {
    v9 = 3221225485LL;
    goto LABEL_3;
  }
  v12 = v11;
  if ( *(_DWORD *)a3 == 2 )
  {
    v26 = *(_DWORD *)(a3 + 136);
    v13 = 140LL;
  }
  else
  {
    inserted = WfpUINT32Multiply(v11, 2LL, &v26);
    if ( inserted )
    {
LABEL_48:
      WfpReportError(inserted, (int)"WfpAlepSetPeerTarget");
      return inserted;
    }
    v11 = v26;
    v13 = 144LL;
    v12 = v26;
  }
  inserted = WfpUINT32Add(v12, v13, &v27);
  if ( inserted )
    goto LABEL_48;
  if ( a2 < v27 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v9 = 2147483653LL;
    goto LABEL_3;
  }
  LODWORD(v29) = v11;
  *((_QWORD *)&v29 + 1) = a3 + 140;
  LOBYTE(v14) = 1;
  v15 = (*(_DWORD *)(a1 + 36) & 2) != 0;
  v34 = v29;
  inserted = WfpAleCopyPeerTargetName(
               (unsigned int)WfpAlepPeerInformationAllocateWithQuota,
               (unsigned int)&v29,
               (unsigned int)&v34,
               v14,
               v15,
               (__int64)&v28);
  if ( inserted )
    goto LABEL_46;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    v32 = 0LL;
    v33 = 0LL;
    AleAcquireEndpointLock(a1, &v32);
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v17 = WfpAllocateFromPerProcessorLookasideList(peerInfoPPLookasideList, &ListEntry);
      v4 = ListEntry;
      inserted = v17;
      if ( !v17 )
      {
        memset(ListEntry, 0, 0x70uLL);
        _InterlockedIncrement((volatile signed __int32 *)&v4[1].Next + 2);
        Next = ListEntry;
        ListEntry[4].Next = v28;
        *(_QWORD *)(a1 + 224) = Next;
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
        v4 = ListEntry;
      }
    }
    v18 = &v32;
    goto LABEL_39;
  }
  v8 = 2LL;
  v31 = 0LL;
  v19 = *(_WORD *)(a3 + 8);
  v30 = 0LL;
  if ( v19 == 2 )
  {
    v20 = *(_WORD *)(a3 + 10);
    if ( !v20 )
    {
LABEL_26:
      v9 = 3221225485LL;
      goto LABEL_3;
    }
    v21 = a3 + 12;
    v22 = *(_DWORD *)(a3 + 12) == 0;
  }
  else
  {
    if ( v19 != 23 )
      goto LABEL_26;
    v20 = *(_WORD *)(a3 + 10);
    v35 = 0LL;
    if ( !v20 )
      goto LABEL_26;
    v21 = a3 + 16;
    if ( *(_QWORD *)(a3 + 16) != (_QWORD)v35 )
      goto LABEL_31;
    v22 = *(_QWORD *)(a3 + 24) == *((_QWORD *)&v35 + 1);
  }
  if ( v22 )
    goto LABEL_26;
LABEL_31:
  AleAcquireEndpointLock(a1, &v30);
  inserted = WfpAleInsertPeerInformation(a1, *(unsigned __int16 *)(a3 + 8), v21, v20, (size_t)&ListEntry);
  if ( inserted )
  {
    AleReleaseEndpointLock(v23, &v30);
    v4 = ListEntry;
    goto LABEL_40;
  }
  v4 = ListEntry;
  Next = ListEntry[4].Next;
  if ( Next )
    WfpAleFreePeerTargetName();
  v18 = &v30;
  v4[4].Next = v28;
  LOBYTE(v4->Next) = 0;
LABEL_39:
  AleReleaseEndpointLock(Next, v18);
LABEL_40:
  if ( inserted )
  {
    if ( v4 )
    {
      if ( *((_BYTE *)&v4[4].Next + 8) )
      {
        WfpAleReleasePeerInformation(v4);
      }
      else if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v4[1].Next + 2, 0xFFFFFFFF) == 1 )
      {
        WfpAlepFreePeerInformation(ListEntry);
      }
      goto LABEL_48;
    }
LABEL_46:
    if ( v28 )
      WfpAleFreePeerTargetName();
    goto LABEL_48;
  }
  return inserted;
}
