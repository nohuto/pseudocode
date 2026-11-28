/*
 * XREFs of sub_1804E2BE0 @ 0x1804E2BE0
 * Callers:
 *     sub_18015ED30 @ 0x18015ED30 (sub_18015ED30.c)
 *     sub_1804E15D8 @ 0x1804E15D8 (sub_1804E15D8.c)
 * Callees:
 *     sub_1804E0F80 @ 0x1804E0F80 (sub_1804E0F80.c)
 */

__int64 __fastcall sub_1804E2BE0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1804E0F80((__int64 *)a1, 1);
  return v1;
}
