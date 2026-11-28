/*
 * XREFs of ??0AccountsSettingsUI@@QAE@XZ @ 0x10360804
 * Callers:
 *     ??$HNewAndZero@VAccountsSettingsUI@@@DirectUI@@YGPAVAccountsSettingsUI@@XZ @ 0x103607DC (--$HNewAndZero@VAccountsSettingsUI@@@DirectUI@@YGPAVAccountsSettingsUI@@XZ.c)
 * Callees:
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

AccountsSettingsUI *__thiscall AccountsSettingsUI::AccountsSettingsUI(AccountsSettingsUI *this)
{
  int v2; // ecx
  char v3; // al
  AccountsSettingsUI *result; // eax
  int v5; // [esp-4h] [ebp-8h]

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 33) = &CSafeElementListenerCB::`vftable';
  v3 = IsComCtl32Present(v2);
  *((_DWORD *)this + 35) = 65538;
  *((_DWORD *)this + 34) = -2147024875;
  v5 = v3 != 0 ? 0 : 2;
  *((_DWORD *)this + 36) = v5;
  *((_DWORD *)this + 34) = CDUIResourceManager::InitThread(&g_AccountsSettingsDUIResourceManager, 65538, v5);
  *(_DWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 40) = 0;
  result = this;
  *((_DWORD *)this + 33) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_WORD *)this + 78) = 1;
  return result;
}
