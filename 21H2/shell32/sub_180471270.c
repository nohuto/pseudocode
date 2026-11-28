/*
 * XREFs of sub_180471270 @ 0x180471270
 * Callers:
 *     sub_18015DC10 @ 0x18015DC10 (sub_18015DC10.c)
 *     sub_18015DC20 @ 0x18015DC20 (sub_18015DC20.c)
 *     sub_18015DC30 @ 0x18015DC30 (sub_18015DC30.c)
 *     sub_18015DC40 @ 0x18015DC40 (sub_18015DC40.c)
 *     sub_18015DC50 @ 0x18015DC50 (sub_18015DC50.c)
 *     sub_18015DC60 @ 0x18015DC60 (sub_18015DC60.c)
 *     sub_18015DC70 @ 0x18015DC70 (sub_18015DC70.c)
 *     sub_18015DC80 @ 0x18015DC80 (sub_18015DC80.c)
 *     sub_18015DC90 @ 0x18015DC90 (sub_18015DC90.c)
 *     SHELL32_CreateSharePointView_0 @ 0x180473A50 (SHELL32_CreateSharePointView_0.c)
 * Callees:
 *     sub_180470504 @ 0x180470504 (sub_180470504.c)
 */

__int64 __fastcall sub_180471270(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
  if ( !v1 && a1 )
    sub_180470504((_QWORD *)a1, 1);
  return v1;
}
