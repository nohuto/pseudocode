/*
 * XREFs of ?PlaySoundW@CUserNotification@@W3AGJPBG@Z @ 0x699AEC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUserNotification::PlaySoundW(int a1, const unsigned __int16 *a2)
{
  return CUserNotification::PlaySoundW((CUserNotification *)(a1 - 4), a2);
}
