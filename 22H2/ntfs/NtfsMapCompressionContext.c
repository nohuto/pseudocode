/*
 * XREFs of NtfsMapCompressionContext @ 0x1C0028868
 * Callers:
 *     NtfsFinishBuffers @ 0x1C002783C (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0021314 (NtfsMapUserBufferNoRaise.c)
 */

PVOID __fastcall NtfsMapCompressionContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  PVOID result; // rax

  v4 = *(_QWORD *)(a1 + 48);
  v5 = (*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16;
  if ( v4 )
  {
    if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
      return *(PVOID *)(v4 + 24);
    else
      return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v5 | 0x40000000u);
  }
  else
  {
    result = *(PVOID *)(a1 + 56);
    if ( !result )
      return NtfsMapUserBufferNoRaise(a2, v5);
  }
  return result;
}
