/*
 * XREFs of sub_1803B6640 @ 0x1803B6640
 * Callers:
 *     sub_18015A490 @ 0x18015A490 (sub_18015A490.c)
 *     sub_1803BBCC4 @ 0x1803BBCC4 (sub_1803BBCC4.c)
 * Callees:
 *     sub_1803B1F18 @ 0x1803B1F18 (sub_1803B1F18.c)
 */

__int64 __fastcall sub_1803B6640(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_1803B1F18((LPVOID)a1);
  return v1;
}
