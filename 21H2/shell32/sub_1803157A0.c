/*
 * XREFs of sub_1803157A0 @ 0x1803157A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_1803157A0()
{
  HCURSOR CursorW; // rax

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  SetCursor(CursorW);
  return 1LL;
}
