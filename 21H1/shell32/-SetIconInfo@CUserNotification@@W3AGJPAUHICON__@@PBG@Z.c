/*
 * XREFs of ?SetIconInfo@CUserNotification@@W3AGJPAUHICON__@@PBG@Z @ 0x699AEC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUserNotification::SetIconInfo(int a1, HICON a2, const WCHAR *a3)
{
  return CUserNotification::SetIconInfo((CUserNotification *)(a1 - 4), a2, a3);
}
