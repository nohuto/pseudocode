/*
 * XREFs of ?HideView@DesktopSingleViewShellExperiencePersonality@@UAEJXZ @ 0x1025F8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::HideView(DesktopSingleViewShellExperiencePersonality *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 2) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 12),
           *((_DWORD *)this + 2),
           1);
}
