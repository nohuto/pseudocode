/*
 * XREFs of sub_1800DC640 @ 0x1800DC640
 * Callers:
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 *     sub_1800DC520 @ 0x1800DC520 (sub_1800DC520.c)
 *     sub_1800DC5B4 @ 0x1800DC5B4 (sub_1800DC5B4.c)
 *     sub_18015F540 @ 0x18015F540 (sub_18015F540.c)
 * Callees:
 *     sub_180113550 @ 0x180113550 (sub_180113550.c)
 */

__int64 __fastcall sub_1800DC640(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180113550((LPVOID)a1);
  return v1;
}
