/*
 * XREFs of ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AAE_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF1511
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF0FD5 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
        CControlPanelCategoryModuleInner *this,
        const ITEMIDLIST *pidl)
{
  bool v2; // bl
  unsigned int v3; // esi
  unsigned __int16 *v5; // [esp+0h] [ebp-22Ch]
  unsigned int v6; // [esp+4h] [ebp-228h]
  void *ppv; // [esp+Ch] [ebp-220h] BYREF
  LPCWSTR pszStr1; // [esp+10h] [ebp-21Ch]
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-218h] BYREF
  WCHAR pszStr2[262]; // [esp+18h] [ebp-214h] BYREF

  v2 = 0;
  if ( SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    if ( GetStringProperty(
           (const struct _ITEMID_CHILD *)ppidlLast,
           (CControlPanelCategoryFolder *)ppv,
           (struct _tagpropertykey *)&PKEY_ApplicationName,
           pszStr2,
           0x104u,
           v5,
           v6) >= 0 )
    {
      pszStr1 = L"Microsoft.AdministrativeTools";
      v3 = 0;
      ppidlLast = (LPCITEMIDLIST)L"Microsoft.Printers";
      do
      {
        if ( v2 )
          break;
        v2 = StrCmpICW((&pszStr1)[v3++], pszStr2) == 0;
      }
      while ( v3 < 2 );
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
