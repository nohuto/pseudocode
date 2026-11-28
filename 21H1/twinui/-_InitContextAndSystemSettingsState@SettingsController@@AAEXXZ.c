/*
 * XREFs of ?_InitContextAndSystemSettingsState@SettingsController@@AAEXXZ @ 0x1035FD5D
 * Callers:
 *     ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437 (-Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall SettingsController::_InitContextAndSystemSettingsState(SettingsController *this)
{
  bool v2; // bl

  v2 = 1;
  if ( CompareStringOrdinal(
         *(LPCWCH *)(*((_DWORD *)this + 9) + 36),
         -1,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         -1,
         1) != 2 )
    v2 = CompareStringOrdinal(*(LPCWCH *)(*((_DWORD *)this + 9) + 36), -1, L"Windows.UI.Search", -1, 1) == 2;
  *((_BYTE *)this + 40) = v2;
}
