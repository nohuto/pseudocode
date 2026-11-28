/*
 * XREFs of ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AAEJW4SETTING_IDENTIFIER@@PAK@Z @ 0x10356D27
 * Callers:
 *     ?GetDWORD@CImmersiveSettingsCache@@UAGJW4SETTING_IDENTIFIER@@PAK@Z @ 0x10356C30 (-GetDWORD@CImmersiveSettingsCache@@UAGJW4SETTING_IDENTIFIER@@PAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(int a1, _DWORD *a2)
{
  if ( (unsigned int)(a1 - 14) > 0x13 )
    return -2147467259;
  *a2 = a1 - 14;
  return 0;
}
