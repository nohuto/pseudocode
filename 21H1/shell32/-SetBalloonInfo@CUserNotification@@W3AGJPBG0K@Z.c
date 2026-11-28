/*
 * XREFs of ?SetBalloonInfo@CUserNotification@@W3AGJPBG0K@Z @ 0x699AEC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUserNotification::SetBalloonInfo(int a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4)
{
  return CUserNotification::SetBalloonInfo((CUserNotification *)(a1 - 4), a2, a3, a4);
}
