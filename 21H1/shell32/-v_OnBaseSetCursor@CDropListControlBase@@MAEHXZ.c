/*
 * XREFs of ?v_OnBaseSetCursor@CDropListControlBase@@MAEHXZ @ 0x69B10240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CDropListControlBase::v_OnBaseSetCursor(CDropListControlBase *this)
{
  HCURSOR CursorW; // eax

  CursorW = LoadCursorW(0, (LPCWSTR)0x7F00);
  SetCursor(CursorW);
  return 1;
}
