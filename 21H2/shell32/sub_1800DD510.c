/*
 * XREFs of sub_1800DD510 @ 0x1800DD510
 * Callers:
 *     sub_1801559D0 @ 0x1801559D0 (sub_1801559D0.c)
 *     sub_1801559E0 @ 0x1801559E0 (sub_1801559E0.c)
 *     sub_1801559F0 @ 0x1801559F0 (sub_1801559F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD510(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 36));
}
