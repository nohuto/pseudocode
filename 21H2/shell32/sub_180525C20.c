/*
 * XREFs of sub_180525C20 @ 0x180525C20
 * Callers:
 *     sub_18015F7F0 @ 0x18015F7F0 (sub_18015F7F0.c)
 *     sub_18015F800 @ 0x18015F800 (sub_18015F800.c)
 *     sub_18015F810 @ 0x18015F810 (sub_18015F810.c)
 *     sub_180528470 @ 0x180528470 (sub_180528470.c)
 * Callees:
 *     sub_180525400 @ 0x180525400 (sub_180525400.c)
 */

__int64 __fastcall sub_180525C20(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    sub_180525400((__int64 *)a1, 1);
  return v1;
}
