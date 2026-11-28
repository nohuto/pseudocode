/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x1C01EE230
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C0204A70 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 *     TxfMoveReparsePoint @ 0x1C0259FA4 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0270E78 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027A32C (TxfUndoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtOfsDeleteRecords @ 0x1C02807E8 (NtOfsDeleteRecords.c)
 */

PSLIST_ENTRY __fastcall NtfsDeleteReparsePointInternal(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  PSLIST_ENTRY v8; // rax
  int v9; // r8d
  int v10; // ecx
  PSLIST_ENTRY result; // rax
  int Next_high; // edx
  int v13; // r8d

  NtfsDeleteAttributeRecord(a1, a2, 7, a5);
  NtOfsDeleteRecords(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL));
  v8 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v9 = ~(unsigned __int16)*((_DWORD *)&v8[2].Next + 3) & 0x400;
  *((_DWORD *)&v8[2].Next + 3) |= v9;
  v10 = *(_DWORD *)(a2 + 176);
  HIDWORD(v8->Next) |= 0x10u;
  *((_DWORD *)&v8[2].Next + 2) |= v9 & v10;
  result = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  Next_high = HIDWORD(result->Next);
  if ( (Next_high & 0x40) == 0 )
  {
    v13 = *(_DWORD *)(a2 + 180);
    HIDWORD(result->Next) = Next_high | 0x40;
    *((_DWORD *)&result[5].Next + 2) = v13;
  }
  *(_DWORD *)(a2 + 176) &= ~0x400u;
  *(_DWORD *)(a2 + 180) = 0;
  if ( a4 )
    return (PSLIST_ENTRY)NtfsUpdateStandardInformation(a1, a2, 0LL);
  return result;
}
