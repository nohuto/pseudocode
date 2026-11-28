/*
 * XREFs of sub_1802D5CC0 @ 0x1802D5CC0
 * Callers:
 *     sub_180157BA0 @ 0x180157BA0 (sub_180157BA0.c)
 * Callees:
 *     sub_1802D35D8 @ 0x1802D35D8 (sub_1802D35D8.c)
 */

__int64 __fastcall sub_1802D5CC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_1802D35D8((LPVOID)a1, 1);
  return v1;
}
