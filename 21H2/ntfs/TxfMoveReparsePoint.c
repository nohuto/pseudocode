/*
 * XREFs of TxfMoveReparsePoint @ 0x1C025EDE4
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C025B364 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C025C9C8 (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0278A14 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     Feature_2486328632__private_IsEnabledDeviceUsage @ 0x1C003610C (Feature_2486328632__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F1BFC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F1D70 (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  PSLIST_ENTRY v8; // rax
  int Next_high; // edx
  PVOID v10; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-80h] BYREF
  PVOID v13; // [rsp+50h] [rbp-78h] BYREF
  PVOID v14[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  v13 = 0LL;
  v12 = 0;
  memset(v14, 0, 0x58uLL);
  NtfsMapAttributeValue(a1, a2, &v13, &v12, &Bcb, a4);
  if ( (unsigned int)Feature_2486328632__private_IsEnabledDeviceUsage() )
  {
    v8 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
    Next_high = HIDWORD(v8->Next);
    if ( (Next_high & 0x2000) == 0 )
    {
      *((_BYTE *)&v8[5].Next + 12) = *(_BYTE *)(a3 + 36);
      HIDWORD(v8->Next) = Next_high | 0x2000;
    }
    *(_BYTE *)(a3 + 36) = *(_BYTE *)(a2 + 36);
  }
  NtfsCreateReparsePointInternal(a1, a3, v13, v12, *(_DWORD *)(a2 + 180), 1, v14);
  if ( a4[2] )
  {
    if ( !Bcb )
      goto LABEL_10;
    CcUnpinData(Bcb);
  }
  else
  {
    a4[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_10:
  NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 180), 1, (__int64)a4);
  v10 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v10, v14);
}
