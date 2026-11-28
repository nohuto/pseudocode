/*
 * XREFs of ?Release@CUserNotification@@W3AGKXZ @ 0x699AEC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CUserNotification::Release(int a1)
{
  return CUserNotification::Release((CUserNotification *)(a1 - 4));
}
