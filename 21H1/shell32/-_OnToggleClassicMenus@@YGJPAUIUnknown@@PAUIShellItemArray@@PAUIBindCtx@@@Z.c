/*
 * XREFs of ?_OnToggleClassicMenus@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EDC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetClassicMenusState@@YGJPAUIUnknown@@PAH@Z @ 0x69A9CD99 (-_GetClassicMenusState@@YGJPAUIUnknown@@PAH@Z.c)
 */

int __thiscall _OnToggleClassicMenus(void *this, struct IUnknown *a2, struct IShellItemArray *a3, struct IBindCtx *a4)
{
  int v5; // [esp+4h] [ebp-Ch] BYREF
  BOOL pvData; // [esp+8h] [ebp-8h] BYREF

  _GetClassicMenusState((int)this, &v5);
  pvData = v5 == 0;
  if ( SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         4u,
         &pvData,
         4u) )
  {
    return -2147467259;
  }
  else
  {
    return IUnknown_QueryServiceExec(a2, &IID_IExplorerToolbar, dword_6987F884, 15, 1, 0, 0);
  }
}
