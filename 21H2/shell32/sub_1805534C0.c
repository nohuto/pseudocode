/*
 * XREFs of sub_1805534C0 @ 0x1805534C0
 * Callers:
 *     sub_18015FF80 @ 0x18015FF80 (sub_18015FF80.c)
 *     sub_180553204 @ 0x180553204 (sub_180553204.c)
 * Callees:
 *     sub_180553180 @ 0x180553180 (sub_180553180.c)
 */

__int64 __fastcall sub_1805534C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 && a1 )
    sub_180553180((__int64 *)a1, 1);
  return v1;
}
