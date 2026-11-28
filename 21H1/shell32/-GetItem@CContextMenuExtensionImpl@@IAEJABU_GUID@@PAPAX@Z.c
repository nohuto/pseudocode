/*
 * XREFs of ?GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z @ 0x69C99B24
 * Callers:
 *     ?Initialize@CLibraryFolderContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C99BD0 (-Initialize@CLibraryFolderContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?Initialize@COpenSearchContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9C780 (-Initialize@COpenSearchContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CA2040 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69CA2310 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

int __thiscall CContextMenuExtensionImpl::GetItem(CContextMenuExtensionImpl *this, const struct _GUID *a2, void **a3)
{
  _DWORD ***v3; // esi
  _DWORD **v4; // edx

  v3 = (_DWORD ***)((char *)this + 20);
  *a3 = 0;
  v4 = (_DWORD **)*((_DWORD *)this + 5);
  if ( v4 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, a2, a3);
  if ( *((_DWORD *)this + 6)
    && (SHCreateItemFromIDList(
          *((LPCITEMIDLIST *)this + 6),
          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (void **)this + 5),
        (v4 = *v3) != 0) )
  {
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, a2, a3);
  }
  else
  {
    return -2147467259;
  }
}
