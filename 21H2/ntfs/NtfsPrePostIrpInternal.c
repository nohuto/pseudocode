/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1C001253C
 * Callers:
 *     NtfsSetInformationOplockPrePostIrp @ 0x1C0001CC0 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0012288 (NtfsAsyncCachedReadRequest.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C0060420 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsPrePostIrp @ 0x1C0060470 (NtfsPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C0060490 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00FE5B0 (NtfsHoldIrpForNewLength.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x1C00039FC (NtfsLockUserBuffer.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     TxfDereferenceTransaction @ 0x1C01897E4 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C0233CF0 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  PIRP TopLevelIrp; // rax
  char v10; // cl
  _DWORD *v11; // rdx
  LOCK_OPERATION v12; // r8d
  int v13; // eax
  ULONG v14; // r9d
  bool v15; // zf

  v7 = a2;
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCleanupFailedTransaction();
  if ( !a4 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 392, a2);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 104) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    v10 = *(_BYTE *)(a1 + 28);
    v11 = *(_DWORD **)(v7 + 184);
    if ( (unsigned __int8)(v10 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 29) &= ~1u;
      if ( (*(_BYTE *)(a1 + 29) & 2) != 0 || !a5 )
        goto LABEL_23;
      v12 = v10 == 3;
      goto LABEL_21;
    }
    switch ( v10 )
    {
      case 12:
        v15 = *(_BYTE *)(a1 + 29) == 1;
        break;
      case 13:
        if ( *(_BYTE *)(a1 + 29) )
          goto LABEL_23;
        v13 = v11[6];
        if ( v13 == 590011 )
          goto LABEL_20;
        v15 = v13 == 589939;
        break;
      case 20:
        v14 = v11[4];
        if ( !v14 )
          goto LABEL_23;
        v12 = IoWriteAccess;
        goto LABEL_22;
      default:
        goto LABEL_23;
    }
    if ( !v15 )
    {
LABEL_23:
      if ( a3 )
        *(_BYTE *)(*(_QWORD *)(v7 + 184) + 3LL) |= 1u;
      return;
    }
LABEL_20:
    v12 = IoWriteAccess;
LABEL_21:
    v14 = v11[2];
LABEL_22:
    NtfsLockUserBuffer(a1, v7, v12, v14);
    goto LABEL_23;
  }
}
