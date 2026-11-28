/*
 * XREFs of ?CanMaximize@CSnappedWindow@@UBG_NXZ @ 0x100D2940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CSnappedWindow::CanMaximize(CSnappedWindow *this)
{
  return *((_BYTE *)this + 14);
}
