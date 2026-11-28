/*
 * XREFs of ?PlaySoundW@CUserNotification@@UAGJPBG@Z @ 0x69B92560
 * Callers:
 *     ?PlaySoundW@CUserNotification@@W3AGJPBG@Z @ 0x699AEC30 (-PlaySoundW@CUserNotification@@W3AGJPBG@Z.c)
 * Callees:
 *     _SHPlaySound@8 @ 0x69CBCB33 (_SHPlaySound@8.c)
 */

int __stdcall CUserNotification::PlaySoundW(CUserNotification *this, const unsigned __int16 *a2)
{
  SHPlaySound(a2);
  return 0;
}
