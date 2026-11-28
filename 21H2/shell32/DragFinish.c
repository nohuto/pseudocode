/*
 * XREFs of DragFinish @ 0x1801DA5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall DragFinish(HDROP hDrop)
{
  GlobalFree(hDrop);
}
