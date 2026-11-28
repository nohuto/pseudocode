/*
 * XREFs of ?GetDisplayNameOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69BBDDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetSelectionFromSite@8 @ 0x698B13BB (_GetSelectionFromSite@8.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CCommandFolder::GetDisplayNameOf(
        IUnknown **this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int CommandFromItemID; // edi
  WCHAR *v5; // eax
  IUnknown *v6; // ecx
  HRESULT SelectionFromSite; // eax
  size_t v9; // [esp-8h] [ebp-290h]
  size_t v10; // [esp-4h] [ebp-28Ch]
  union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *p_pOleStr; // [esp-4h] [ebp-28Ch]
  unsigned int v12; // [esp+0h] [ebp-288h]
  const WCHAR *v13; // [esp+0h] [ebp-288h]
  unsigned int *v14; // [esp+4h] [ebp-284h]
  CCommandFolder *v15; // [esp+10h] [ebp-278h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-274h] BYREF
  unsigned int v17[4]; // [esp+18h] [ebp-270h] BYREF
  WCHAR psz[40]; // [esp+28h] [ebp-260h] BYREF
  WCHAR pszPath[262]; // [esp+78h] [ebp-210h] BYREF

  LODWORD(v10) = 264;
  v15 = (CCommandFolder *)this;
  memset(a4, 0, v10);
  CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                        this,
                        a2,
                        &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                        (void **)&punk);
  if ( CommandFromItemID >= 0 )
  {
    IUnknown_SetSite(punk, this[4]);
    if ( (a3 & 0x8000) == 0 )
    {
      v6 = this[4];
      v15 = 0;
      SelectionFromSite = GetSelectionFromSite(v6, &v15);
      CommandFromItemID = SelectionFromSite;
      if ( SelectionFromSite >= 0 || SelectionFromSite == -2147023728 )
      {
        CommandFromItemID = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, CCommandFolder *, LPWSTR *))punk->__vftable[1].QueryInterface)(
                              punk->__vftable[1].QueryInterface,
                              punk,
                              v15,
                              &a4->pOleStr);
        if ( CommandFromItemID >= 0 )
          a4->uType = 0;
      }
      SafeRelease<IFolderFilter>((int *)&v15);
      goto LABEL_15;
    }
    CommandFromItemID = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))punk->__vftable[2].QueryInterface)(
                          punk->__vftable[2].QueryInterface,
                          punk,
                          v17);
    if ( CommandFromItemID >= 0 )
    {
      SHStringFromGUIDW(v17, psz, 39);
      if ( (a3 & 1) != 0 )
      {
        p_pOleStr = (union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *)&a4->pOleStr;
        v5 = psz;
      }
      else
      {
        CommandFromItemID = SHGetNameAndFlagsW(
                              (IBindCtx_vtbl *)0x8000,
                              *((const ITEMIDLIST **)v15 + 8),
                              pszPath,
                              0x104u,
                              0,
                              v12,
                              v14);
        if ( CommandFromItemID < 0 )
          goto LABEL_15;
        HIDWORD(v9) = psz;
        LODWORD(v9) = 260;
        CommandFromItemID = PathCchAppend(pszPath, v9, v13);
        if ( CommandFromItemID < 0 )
          goto LABEL_15;
        p_pOleStr = (union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *)&a4->pOleStr;
        v5 = pszPath;
      }
      a4->uType = 0;
      CommandFromItemID = SHStrDupW(v5, &p_pOleStr->pOleStr);
    }
LABEL_15:
    IUnknown_SetSite(punk, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return CommandFromItemID;
}
