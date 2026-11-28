/*
 * XREFs of NtfsCloneFileRecord @ 0x1C0172D1C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     SplitFileRecord @ 0x1C0172298 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EA474 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsPinMftRecord @ 0x1C012C3B4 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C012C7D8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C012C810 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C012F544 (NtfsAllocateMftRecord.c)
 */

PVOID __fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, int a3, PVOID *a4, LARGE_INTEGER FileOffset)
{
  __int64 v5; // rbx
  __int64 MftRecord; // rax
  __int64 QuadPart; // r14
  _QWORD *v11; // r8
  signed __int32 v13[8]; // [rsp+0h] [rbp-58h] BYREF
  PVOID v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  v14 = 0LL;
  MftRecord = NtfsAllocateMftRecord(a1, v5, a3);
  QuadPart = FileOffset.QuadPart;
  v11 = (_QWORD *)FileOffset.QuadPart;
  *(_QWORD *)FileOffset.QuadPart = MftRecord;
  NtfsPinMftRecord(a1, v5, v11, 1, a4, &v14, (LARGE_INTEGER)&FileOffset);
  NtfsVerifyFileRecordIsNotInUse(a1, a2, (__int64)v14, (__int64 *)QuadPart, 1);
  NtfsInitializeMftRecord(a1, v5, QuadPart, (__int64)v14, *a4, (*(_DWORD *)(a2 + 176) & 0x10000000) != 0);
  *((_QWORD *)v14 + 4) = *(_QWORD *)(a2 + 8);
  *((_WORD *)v14 + 9) = 0;
  *(_WORD *)(QuadPart + 6) = *((_WORD *)v14 + 8);
  _InterlockedOr(v13, 0);
  *((_WORD *)v14 + 11) |= 1u;
  return v14;
}
