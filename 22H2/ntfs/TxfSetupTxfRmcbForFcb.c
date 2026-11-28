/*
 * XREFs of TxfSetupTxfRmcbForFcb @ 0x1C00D9EF0
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025D37C (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 *     TxfCreateTxfRmcb @ 0x1C01A1D3C (TxfCreateTxfRmcb.c)
 */

__int64 __fastcall TxfSetupTxfRmcbForFcb(__int64 a1, _QWORD *a2, char a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  __int128 Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+58h] [rbp+10h]

  Buffer = 0LL;
  *(_QWORD *)&Buffer = *a2;
  BYTE8(Buffer) = 1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6304LL));
  v6 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5808LL), &Buffer);
  v11 = v6;
  if ( v6 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(*v6 + 64)) > 1 )
    {
      v7 = *(_QWORD *)(a1 + 312);
      v8 = *v6;
      if ( v7 != *v11 )
      {
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*v11 + 36));
          v7 = *(_QWORD *)(a1 + 312);
        }
        if ( v7 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 312) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(a1 + 312));
        }
        *(_QWORD *)(a1 + 312) = *v11;
        v8 = *v11;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 64));
      goto LABEL_14;
    }
    _InterlockedDecrement((volatile signed __int32 *)(*v6 + 64));
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5808LL), v6);
  }
  TxfCreateTxfRmcb(a2, a1);
  if ( *(_DWORD *)a2 == 5 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 6296LL) = *(_QWORD *)(a1 + 312);
    *(_DWORD *)(*(_QWORD *)(a1 + 312) + 128LL) |= 1u;
  }
LABEL_14:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6304LL));
  result = *(_QWORD *)(a1 + 312);
  if ( result )
  {
    if ( !a3 )
      *(_DWORD *)(result + 128) |= 1u;
  }
  return result;
}
