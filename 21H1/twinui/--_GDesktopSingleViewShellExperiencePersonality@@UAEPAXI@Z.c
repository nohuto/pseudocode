/*
 * XREFs of ??_GDesktopSingleViewShellExperiencePersonality@@UAEPAXI@Z @ 0x1025F880
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopSingleViewShellExperiencePersonality@@UAE@XZ @ 0x1025F808 (--1DesktopSingleViewShellExperiencePersonality@@UAE@XZ.c)
 */

DesktopSingleViewShellExperiencePersonality *__thiscall DesktopSingleViewShellExperiencePersonality::`scalar deleting destructor'(
        DesktopSingleViewShellExperiencePersonality *this,
        char a2)
{
  DesktopSingleViewShellExperiencePersonality::~DesktopSingleViewShellExperiencePersonality(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
