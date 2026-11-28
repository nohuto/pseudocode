/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C01EE0BC
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C0256524 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C0259FA4 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C026E308 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtOfsAddRecords @ 0x1C01055C8 (NtOfsAddRecords.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 */

_DWORD *__fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        int a5,
        char a6,
        PVOID *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  _DWORD *result; // rax
  PSLIST_ENTRY v14; // rax
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // r8d
  __int128 v19; // [rsp+50h] [rbp-41h]
  __int128 v20; // [rsp+60h] [rbp-31h] BYREF
  __int64 v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h]
  int v23; // [rsp+80h] [rbp-11h] BYREF
  __int64 v24; // [rsp+84h] [rbp-Dh]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 96);
  v24 = v7;
  v21 = 0LL;
  *((_QWORD *)&v19 + 1) = &v23;
  v23 = a5;
  v22 = 0LL;
  *(_QWORD *)&v19 = 12LL;
  v20 = v19;
  NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v20);
  result = NtfsCreateAttributeWithValue(a1, a2, 0xC0u, 0LL, a3, a4, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 28) )
  {
    v14 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v15 = ~*((_DWORD *)&v14[2].Next + 3) & 0x400;
    *((_DWORD *)&v14[2].Next + 3) |= v15;
    v16 = *(_DWORD *)(a2 + 176);
    HIDWORD(v14->Next) |= 0x10u;
    *((_DWORD *)&v14[2].Next + 2) |= v15 & v16;
    result = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v17 = result[1];
    if ( (v17 & 0x40) == 0 )
    {
      v18 = *(_DWORD *)(a2 + 180);
      result[1] = v17 | 0x40;
      result[22] = v18;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    return (_DWORD *)NtfsUpdateStandardInformation(a1, a2, 0LL);
  return result;
}
