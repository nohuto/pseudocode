/*
 * XREFs of ?Show@PermissionsUI@@QAEJXZ @ 0x10400AC1
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AAEXXZ @ 0x1035FE24 (-_LaunchPermissionsUI@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall PermissionsUI::Show(PermissionsUI *this)
{
  DirectUI::Element::SetVisible(this, 1);
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 36) + 136))(
           *(_DWORD *)(**((_DWORD **)this + 36) + 136),
           *((_DWORD *)this + 36));
}
