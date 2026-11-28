/*
 * XREFs of ?_GetClassicMenusState@@YGJPAUIUnknown@@PAH@Z @ 0x69A9CD99
 * Callers:
 *     ?_CanToggleClassicMenus@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C470 (-_CanToggleClassicMenus@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_OnToggleClassicMenus@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EDC0 (-_OnToggleClassicMenus@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _GetClassicMenusState(int a1, _DWORD *a2)
{
  int v3; // eax
  DWORD pcbData; // [esp+4h] [ebp-Ch] BYREF
  int pvData; // [esp+8h] [ebp-8h] BYREF

  pcbData = 4;
  v3 = -(SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"AlwaysShowMenus",
           0,
           &pvData,
           &pcbData) == 0);
  *a2 = (v3 & pvData) != 0;
  return 0;
}
