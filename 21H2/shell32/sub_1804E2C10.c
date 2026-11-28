/*
 * XREFs of sub_1804E2C10 @ 0x1804E2C10
 * Callers:
 *     sub_18015ED40 @ 0x18015ED40 (sub_18015ED40.c)
 *     sub_18015ED50 @ 0x18015ED50 (sub_18015ED50.c)
 *     sub_18015ED60 @ 0x18015ED60 (sub_18015ED60.c)
 *     sub_1804E3D20 @ 0x1804E3D20 (sub_1804E3D20.c)
 *     sub_1804E3EA0 @ 0x1804E3EA0 (sub_1804E3EA0.c)
 * Callees:
 *     sub_1804E0FD8 @ 0x1804E0FD8 (sub_1804E0FD8.c)
 */

__int64 __fastcall sub_1804E2C10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_1804E0FD8((LPVOID)a1, 1);
  return v1;
}
