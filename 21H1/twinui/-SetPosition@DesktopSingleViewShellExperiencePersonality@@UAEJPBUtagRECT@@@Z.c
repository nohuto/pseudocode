/*
 * XREFs of ?SetPosition@DesktopSingleViewShellExperiencePersonality@@UAEJPBUtagRECT@@@Z @ 0x1025F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::SetPosition(
        DesktopSingleViewShellExperiencePersonality *this,
        const struct tagRECT *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, const struct tagRECT *))(**((_DWORD **)this + 2) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 16),
           *((_DWORD *)this + 2),
           a2);
}
