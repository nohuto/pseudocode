/*
 * XREFs of ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180119500
 * Callers:
 *     <none>
 * Callees:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x180130858 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenPreview *this,
        bool *a2)
{
  *a2 = !SystemSettings::Personalization::IsChangingLockImageRestricted(this);
  return 0LL;
}
