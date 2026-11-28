/*
 * XREFs of ?OnSettingChanged@CImmersiveSettingsCache@@UAGJW4SETTING_IDENTIFIER@@@Z @ 0x10356CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@_N@Z @ 0x10356D49 (-_OnSettingChanged@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@_N@Z.c)
 */

int __stdcall CImmersiveSettingsCache::OnSettingChanged(int a1, int a2)
{
  CImmersiveSettingsCache::_OnSettingChanged(a1 - 52, a2, 1);
  return 0;
}
