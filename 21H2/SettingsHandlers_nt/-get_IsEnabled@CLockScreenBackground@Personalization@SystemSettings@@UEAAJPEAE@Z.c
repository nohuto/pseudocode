/*
 * XREFs of ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180111D40
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801307B4 (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x180131638 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenBackground *this,
        unsigned __int8 *a2)
{
  bool IsChangingLockImageRestricted; // al
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  IsChangingLockImageRestricted = SystemSettings::Personalization::IsChangingLockImageRestricted(this);
  *a2 = !IsChangingLockImageRestricted;
  if ( !IsChangingLockImageRestricted )
  {
    v6 = 0;
    LOBYTE(v4) = 1;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v4, &v6);
    *a2 = v6;
  }
  return 0LL;
}
