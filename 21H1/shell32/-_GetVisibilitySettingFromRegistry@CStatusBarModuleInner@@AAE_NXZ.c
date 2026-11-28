/*
 * XREFs of ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AAE_NXZ @ 0x698E1277
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z @ 0x698E115D (-_UpdateVisibility@CStatusBarModuleInner@@AAEXH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(CStatusBarModuleInner *this)
{
  bool v1; // bl
  HKEY v2; // esi
  int pvData; // [esp+8h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-8h] BYREF

  v1 = 1;
  v2 = (HKEY)SHGetShellKeyEx(1, L"Advanced", 0, 1);
  if ( v2 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"ShowStatusBar", 0, 0, &pvData, &pcbData) )
      v1 = pvData != 0;
    RegCloseKey(v2);
  }
  return v1;
}
