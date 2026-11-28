/*
 * XREFs of sub_180109A60 @ 0x180109A60
 * Callers:
 *     sub_180109990 @ 0x180109990 (sub_180109990.c)
 *     sub_180158E10 @ 0x180158E10 (sub_180158E10.c)
 *     sub_180158E20 @ 0x180158E20 (sub_180158E20.c)
 * Callees:
 *     sub_180109A94 @ 0x180109A94 (sub_180109A94.c)
 */

__int64 __fastcall sub_180109A60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_180109A94((LPVOID)a1);
  return v1;
}
