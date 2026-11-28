/*
 * XREFs of sub_18006E030 @ 0x18006E030
 * Callers:
 *     sub_18006DECC @ 0x18006DECC (sub_18006DECC.c)
 *     sub_18015FA50 @ 0x18015FA50 (sub_18015FA50.c)
 * Callees:
 *     sub_180537F2C @ 0x180537F2C (sub_180537F2C.c)
 */

__int64 __fastcall sub_18006E030(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_180537F2C((LPVOID)a1);
  return v1;
}
