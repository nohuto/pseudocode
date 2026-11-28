/*
 * XREFs of NtfsAllocBlackboxCreateRecordRequest @ 0x1C0230688
 * Callers:
 *     NtfsPostBlackboxSlowIoRecord @ 0x1C004CBB0 (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0230D28 (NtfsPostOplockBreakTimeoutRecord.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 */

_WORD *__fastcall NtfsAllocBlackboxCreateRecordRequest(unsigned __int64 a1)
{
  _WORD *v1; // rbx
  _WORD *PoolWithTag; // rax

  v1 = 0LL;
  if ( a1 <= 0xFFFF )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, a1 + 64, 0x5846744Eu);
    v1 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, a1 + 64);
      v1[30] = a1;
    }
  }
  return v1;
}
