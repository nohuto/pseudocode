/*
 * XREFs of ?CanMinimize@CSnappedWindow@@UBG_NXZ @ 0x100D2950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CSnappedWindow::CanMinimize(CSnappedWindow *this)
{
  return *((_BYTE *)this + 13);
}
