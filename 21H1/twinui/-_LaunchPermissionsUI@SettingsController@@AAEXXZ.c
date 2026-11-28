/*
 * XREFs of ?_LaunchPermissionsUI@SettingsController@@AAEXXZ @ 0x1035FE24
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z @ 0x1035FC29 (-_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1040064D (-Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 *     ?Show@PermissionsUI@@QAEJXZ @ 0x10400AC1 (-Show@PermissionsUI@@QAEJXZ.c)
 */

void __thiscall SettingsController::_LaunchPermissionsUI(SettingsController *this)
{
  PermissionsUI *v1; // esi
  PermissionsUI *v2; // [esp+0h] [ebp-4h] BYREF
  struct PermissionsUI **savedregs; // [esp+4h] [ebp+0h]

  if ( PermissionsUI::Create((struct AppInfo *)&v2, this, savedregs) >= 0 )
  {
    v1 = v2;
    if ( PermissionsUI::Show(v2) < 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v1 + 36) + 148))(
        *(_DWORD *)(**((_DWORD **)v1 + 36) + 148),
        *((_DWORD *)v1 + 36));
  }
}
