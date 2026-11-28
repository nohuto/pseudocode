/*
 * XREFs of ??0CExperienceManagerAnimationHelper@@QAE@H@Z @ 0x101176AB
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QAE@XZ @ 0x101174C7 (--0CPenWorkspaceExperienceManager@@QAE@XZ.c)
 *     ??0CMiracastBannerExperienceManager@@QAE@XZ @ 0x10243C4C (--0CMiracastBannerExperienceManager@@QAE@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z @ 0x10257C11 (--0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z.c)
 * Callees:
 *     <none>
 */

CExperienceManagerAnimationHelper *__thiscall CExperienceManagerAnimationHelper::CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this,
        int a2)
{
  CExperienceManagerAnimationHelper *result; // eax

  *((_DWORD *)this + 1) = a2;
  *(_BYTE *)this = 0;
  result = this;
  *(GUID *)((char *)this + 8) = GUID_NULL;
  *((_DWORD *)this + 6) = 0;
  return result;
}
