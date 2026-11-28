/*
 * XREFs of ?AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AEFD10
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     ?CPL_GetPreferredView@@YG?AW4CPVIEW@@XZ @ 0x698A560B (-CPL_GetPreferredView@@YG-AW4CPVIEW@@XZ.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall COpenControlPanel::AdjustIDListToAllItemsView(
        void *ecx0,
        COpenControlPanel *this,
        const ITEMIDLIST *pidl,
        LPITEMIDLIST *ppidl)
{
  HRESULT ControlPanelPath; // esi
  int v5; // eax
  struct IShellFolder *v6; // ecx
  enum CPVIEW v7; // ecx
  int v8; // ebx
  int v9; // eax
  unsigned int v11; // [esp+0h] [ebp-634h]
  unsigned __int16 *v12; // [esp+0h] [ebp-634h]
  unsigned int *v13; // [esp+4h] [ebp-630h]
  unsigned int v14; // [esp+4h] [ebp-630h]
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-628h] BYREF
  void *ppv; // [esp+10h] [ebp-624h] BYREF
  struct IBindCtx v17; // [esp+14h] [ebp-620h] BYREF
  unsigned __int16 v18[260]; // [esp+18h] [ebp-61Ch] BYREF
  WCHAR pszName[260]; // [esp+220h] [ebp-414h] BYREF
  WCHAR pszBuf[260]; // [esp+428h] [ebp-20Ch] BYREF

  ControlPanelPath = 0;
  *ppidl = 0;
  LOBYTE(v5) = CPL_GetPreferredView(ecx0);
  if ( !v5 )
  {
    ControlPanelPath = SHBindToFolderIDListParentEx(
                         0,
                         pidl,
                         0,
                         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &ppv,
                         &ppidlLast);
    if ( ControlPanelPath >= 0 )
    {
      v17.__vftable = 0;
      _GetAttributesFromFolderAndIDList(ppidlLast, (IShellFolder *)ppv, v6, (IShellFolder *)0x28000000, &v17, v11, v13);
      if ( v17.__vftable )
      {
        ControlPanelPath = DisplayNameOfW(
                             (CControlPanelCategoryFolder *)ppv,
                             (const struct _ITEMID_CHILD *)ppidlLast,
                             (enum CPVIEW)0x8000,
                             pszBuf,
                             0x104u);
        if ( ControlPanelPath >= 0 )
        {
          ControlPanelPath = CPL_GetControlPanelPath(v18, 1, v7, v12, v14);
          if ( ControlPanelPath >= 0 )
          {
            v17.__vftable = 0;
            v8 = __o_wcstok_s(pszBuf, L"\\", &v17);
            v9 = __o_wcstok_s(0, L"\\", &v17);
            if ( __o__wtoi(v9) > 0 )
            {
              ControlPanelPath = StringCchPrintfW((va_list)ppidl, pszName, 260, L"%s\\%d\\%s", v8, 0, v17.__vftable);
              if ( ControlPanelPath >= 0 )
                return SHParseDisplayName(pszName, 0, ppidl, 0, 0);
            }
          }
        }
      }
    }
  }
  return ControlPanelPath;
}
