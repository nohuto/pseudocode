/*
 * XREFs of ?SetBalloonRetry@CUserNotification@@W3AGJKKI@Z @ 0x699AEC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUserNotification::SetBalloonRetry(int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  return CUserNotification::SetBalloonRetry((CUserNotification *)(a1 - 4), a2, a3, a4);
}
