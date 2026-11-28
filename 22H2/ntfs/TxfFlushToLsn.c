/*
 * XREFs of TxfFlushToLsn @ 0x1C01A2DB0
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C010C500 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x1C0172024 (TxfAddLsnPair.c)
 *     TxfRollforwardUndo @ 0x1C01ABDB4 (TxfRollforwardUndo.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C02636A4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C0030EA0 (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0055048 (TxfHardErrorFcn.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  _BYTE *v4; // rbx
  ULONG_PTR v5; // rdi
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // esi
  _BYTE *v10; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v13[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h]
  _BYTE v15[608]; // [rsp+60h] [rbp-A0h] BYREF

  v12 = a2;
  v14 = 0LL;
  memset(v13, 0, sizeof(v13));
  memset(v15, 0, 0x258uLL);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v11 = 0LL;
  v5 = NtfsInitializeTopLevelIrp((__int64)v13, 0, v3);
  v6 = *(_QWORD *)(v5 + 32);
  if ( !v6 )
  {
    v10 = v15;
    v4 = v15;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v10) )
      *((_WORD *)v10 + 1) = 600;
    NtfsSetIrpContextVcb((__int64)v15, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v15, v5);
    v6 = *(_QWORD *)(v5 + 32);
  }
  *(_DWORD *)(v6 + 428) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v5 + 32));
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 4LL) |= 0x200u;
  v7 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v12, (__int64)&v11);
  v8 = v7;
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 428LL) &= ~0x80u;
  if ( v7 )
    TxfHardErrorFcn((__int64)v4, a1, v7, 0x2843D4u);
  if ( v4 )
    NtfsCleanupIrpContext((__int64)v4, 0);
  return v8;
}
