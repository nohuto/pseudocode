/*
 * XREFs of ?GetWindow@CPerWindowNotificationQueue@@UAGPAUHWND__@@XZ @ 0x100D1E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CPerWindowNotificationQueue::GetWindow(CPerWindowNotificationQueue *this)
{
  return (HWND)*((_DWORD *)this + 8);
}
