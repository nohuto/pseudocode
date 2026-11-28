/*
 * XREFs of ?_DetermineViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUFOLDERSETTINGS@@@Z @ 0x6996B2F0
 * Callers:
 *     ?_CreateViewWindow@CExplorerBrowser@@AAEJPBUtagRECT@@PAPAUHWND__@@@Z @ 0x6996B14C (-_CreateViewWindow@CExplorerBrowser@@AAEJPBUtagRECT@@PAPAUHWND__@@@Z.c)
 *     ?_ApplyFolderSettings@CExplorerBrowser@@AAEJPAUIShellView@@@Z @ 0x69AB106C (-_ApplyFolderSettings@CExplorerBrowser@@AAEJPAUIShellView@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUFOLDERSETTINGS@@@Z @ 0x69AB17C7 (-_DetermineInitialViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUFOLDERSETTINGS@@.c)
 */

int __thiscall CExplorerBrowser::_DetermineViewMode(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct FOLDERSETTINGS *a3)
{
  int v4; // edi
  UINT v5; // eax
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  v4 = -2147467259;
  if ( *((_DWORD *)this + 86) )
  {
    v4 = 0;
    a3->ViewMode = *((_DWORD *)this + 83);
    v5 = *((_DWORD *)this + 84);
LABEL_3:
    a3->fFlags = v5;
    return v4;
  }
  if ( !a2
    || (v4 = CExplorerBrowser::_DetermineInitialViewMode(this, a2, *((const unsigned __int16 **)this + 64), a3), v4 < 0) )
  {
    if ( !*((_DWORD *)this + 64) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 15),
             &IID_IFolderView,
             &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &ppvOut) < 0 )
      {
LABEL_15:
        v5 = 1;
        a3->ViewMode = 0;
        v4 = 1;
        goto LABEL_3;
      }
      v4 = (*(int (__thiscall **)(_DWORD, void *, struct FOLDERSETTINGS *))(*(_DWORD *)ppvOut + 12))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 12),
             ppvOut,
             a3);
      if ( v4 >= 0 && a3->ViewMode )
      {
        *((_DWORD *)this + 86) = 1;
        *((_DWORD *)this + 83) = a3->ViewMode;
      }
      else
      {
        v4 = -2147467259;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    if ( v4 >= 0 )
      return v4;
    goto LABEL_15;
  }
  return v4;
}
