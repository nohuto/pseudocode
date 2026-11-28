/*
 * XREFs of ?CreateViewWindow2@CDefView@@UAGJPAU_SV2CVW2_PARAMS@@@Z @ 0x69A3D050
 * Callers:
 *     ?CreateViewWindow@CDefView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x69A3D0D0 (-CreateViewWindow@CDefView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 */

int __stdcall CDefView::CreateViewWindow2(IUnknown *punkSite, struct _SV2CVW2_PARAMS *a2)
{
  IUnknown **v3; // ecx
  int (__stdcall *v4)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // ebx
  struct _GUID *p_fFlags; // [esp-Ch] [ebp-10h]

  if ( a2->cbSize < 0x1C )
    return -2147024809;
  v3 = (IUnknown **)punkSite[122].__vftable;
  if ( v3 )
  {
    v4 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v3)[3].__vftable;
    p_fFlags = (struct _GUID *)&a2->pfs->fFlags;
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v3, 0x4Eu, 0, p_fFlags);
    else
      ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v4)(
        v4,
        v3,
        78,
        0,
        p_fFlags);
  }
  return CDefView::CreateViewWindow3(
           punkSite,
           (IUnknown_vtbl *)a2->psbOwner,
           a2->psvPrev,
           6,
           FWF_ALLOWRTLREADING|FWF_USESEARCHFOLDER|FWF_SUBSETGROUPS|FWF_NOBROWSERVIEWSTATE|FWF_AUTOCHECKSELECT|FWF_TRICHECKSELECT|FWF_EXTENDEDTILES|FWF_NOHEADERINALLVIEWS|FWF_NOCOLUMNHEADER|FWF_NOFILTERS|FWF_FULLROWSELECT|FWF_NOGROUPING|FWF_NOENUMREFRESH|FWF_CHECKSELECT|FWF_HIDEFILENAMES|FWF_NOWEBVIEW|FWF_SINGLECLICKACTIVATE|FWF_NOVISIBLE|FWF_SHOWSELALWAYS|FWF_NOICONS|FWF_ALIGNLEFT|FWF_NOSCROLL|FWF_NOCLIENTEDGE|FWF_TRANSPARENT|FWF_NOSUBFOLDERS|FWF_SINGLESEL|FWF_DESKTOP|FWF_BESTFITWINDOW|FWF_OWNERDATA|FWF_SNAPTOGRID|FWF_ABBREVIATEDNAMES|FWF_AUTOARRANGE,
           (enum FOLDERFLAGS)a2->pfs->fFlags,
           a2->pfs->ViewMode,
           a2->pvid,
           a2->prcView,
           &a2->hwndView);
}
