/*
 * XREFs of sub_180480260 @ 0x180480260
 * Callers:
 *     sub_18047E274 @ 0x18047E274 (sub_18047E274.c)
 * Callees:
 *     sub_18047DAF0 @ 0x18047DAF0 (sub_18047DAF0.c)
 */

__int64 __fastcall sub_180480260(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18047DAF0((LPVOID)a1, 1);
  return v1;
}
