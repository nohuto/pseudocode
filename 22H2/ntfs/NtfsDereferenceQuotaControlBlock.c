/*
 * XREFs of NtfsDereferenceQuotaControlBlock @ 0x1C02368D0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsModifySecurity @ 0x1C0104B54 (NtfsModifySecurity.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsDeleteFcb @ 0x1C01330B0 (NtfsDeleteFcb.c)
 *     NtfsClearPerFileQuota @ 0x1C0235C30 (NtfsClearPerFileQuota.c)
 *     NtfsGetRemainingQuota @ 0x1C0237180 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C02375A0 (NtfsMarkUserLimit.c)
 *     NtfsReleaseQuotaControl @ 0x1C023824C (NtfsReleaseQuotaControl.c)
 *     NtfsRepairPerFileQuota @ 0x1C02382C0 (NtfsRepairPerFileQuota.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C0257E20 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C025A7C4 (TxfPurgeTxfQuotaReferences.c)
 *     TxfDoModifySecurityWork @ 0x1C026A628 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceQuotaControlBlock(__int64 a1, PVOID *a2, char a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  PVOID v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-58h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 4524);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 3, 0xFFFFFFFF) != 1 )
  {
    *a2 = 0LL;
    return;
  }
  if ( !a3 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4632));
  if ( v6 == *(_DWORD *)(a1 + 4524) )
  {
    v7 = *a2;
    Buffer = *a2;
    goto LABEL_9;
  }
  v7 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4528), (char *)&v9 + 116);
  Buffer = v7;
  if ( v7 )
  {
LABEL_9:
    if ( !v7[3] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4524));
      v8 = Buffer;
      ExFreePoolWithTag(*((PVOID *)Buffer + 5), 0);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4528), v8);
    }
  }
  if ( !a3 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4632));
  *a2 = 0LL;
}
