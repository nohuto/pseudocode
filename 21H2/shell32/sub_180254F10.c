/*
 * XREFs of sub_180254F10 @ 0x180254F10
 * Callers:
 *     sub_1802534A0 @ 0x1802534A0 (sub_1802534A0.c)
 *     TimerFunc @ 0x1802556C0 (TimerFunc.c)
 * Callees:
 *     <none>
 */

HCURSOR __fastcall sub_180254F10(UINT_PTR uIDEvent, LPCWSTR lpCursorName)
{
  HCURSOR CursorW; // rax

  KillTimer(0LL, uIDEvent);
  CursorW = LoadCursorW(0LL, lpCursorName);
  return SetCursor(CursorW);
}
