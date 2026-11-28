/*
 * XREFs of ?OnGetDisplayNameOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGH@Z @ 0x69C40500
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGH@Z @ 0x69C41040 (-_GetDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGH@Z.c)
 */

HRESULT __stdcall CLibrariesFolderBase::OnGetDisplayNameOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *pidl,
        enum CPVIEW a4,
        LPWSTR pszBuf,
        UINT cchBuf)
{
  if ( ((a4 & 0x4000) != 0 || a4 == 0x8000)
    && (*(int (__thiscall **)(CLibrariesFolderBase *, struct IShellFolder *, const struct _ITEMID_CHILD *))(*(_DWORD *)this + 84))(
         this,
         a2,
         pidl) )
  {
    return CLibrariesFolderBase::_GetDisplayName(this, a2, pidl, a4, pszBuf, cchBuf);
  }
  else
  {
    return DisplayNameOfW((CControlPanelCategoryFolder *)a2, pidl, a4, pszBuf, cchBuf);
  }
}
