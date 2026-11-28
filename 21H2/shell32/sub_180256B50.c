/*
 * XREFs of sub_180256B50 @ 0x180256B50
 * Callers:
 *     sub_180155A70 @ 0x180155A70 (sub_180155A70.c)
 *     sub_180256B80 @ 0x180256B80 (sub_180256B80.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180256B50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
