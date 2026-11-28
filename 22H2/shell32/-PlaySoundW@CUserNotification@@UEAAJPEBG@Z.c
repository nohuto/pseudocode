/*
 * XREFs of ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z @ 0x1803BC990
 * Callers:
 *     ?PlaySoundW@CUserNotification@@W7EAAJPEBG@Z @ 0x180157CC0 (-PlaySoundW@CUserNotification@@W7EAAJPEBG@Z.c)
 * Callees:
 *     SHPlaySound @ 0x18053CEAC (SHPlaySound.c)
 */

__int64 __fastcall CUserNotification::PlaySoundW(CUserNotification *this, const unsigned __int16 *a2)
{
  SHPlaySound(a2);
  return 0LL;
}
