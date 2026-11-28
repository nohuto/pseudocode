/*
 * XREFs of sub_180225C30 @ 0x180225C30
 * Callers:
 *     sub_1801553C0 @ 0x1801553C0 (sub_1801553C0.c)
 *     sub_1801553D0 @ 0x1801553D0 (sub_1801553D0.c)
 *     sub_1802278D0 @ 0x1802278D0 (sub_1802278D0.c)
 * Callees:
 *     sub_180225164 @ 0x180225164 (sub_180225164.c)
 */

__int64 __fastcall sub_180225C30(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_180225164((__int64 *)a1, 1);
  return v1;
}
