/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z @ 0x69904350
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathIsLnk@4 @ 0x698FAF25 (_PathIsLnk@4.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHAssocEnumHandlers@12 @ 0x69ABBC80 (_SHAssocEnumHandlers@12.c)
 *     ?IsAssocHandlerNumberMoreThan@@YGHIPAUIEnumAssocHandlers@@@Z @ 0x69BA4F9A (-IsAssocHandlerNumberMoreThan@@YGHIPAUIEnumAssocHandlers@@@Z.c)
 */

int __stdcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT item,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  IEnumAssocHandlers *v6; // esi
  const WCHAR *v7; // eax
  IEnumAssocHandlers *v8; // esi
  IEnumAssocHandlers *v9; // eax
  struct IEnumAssocHandlersVtbl *lpVtbl; // ecx
  HMENU PopupMenu; // eax
  HMENU v12; // eax
  const WCHAR *v14; // [esp-4h] [ebp-F4h]
  size_t v15; // [esp-4h] [ebp-F4h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-F0h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-ECh]
  struct IEnumAssocHandlers *v18; // [esp+4h] [ebp-ECh]
  IEnumAssocHandlers *ppEnumHandler; // [esp+10h] [ebp-E0h] BYREF
  HMENU hmenu; // [esp+14h] [ebp-DCh]
  MENUITEMINFOW mi; // [esp+18h] [ebp-D8h] BYREF

  hmenu = a2;
  v6 = 0;
  v14 = (const WCHAR *)*((_DWORD *)this + 13);
  *((_DWORD *)this + 9) = a4;
  PathFindExtensionW(v14);
  if ( !OnExtList(v16, v17)
    && !PathIsLnk(*((LPCWSTR *)this + 13))
    && (!*((_DWORD *)this + 13) || StrCmpICW(*((LPCWSTR *)this + 13), L".symlink")) )
  {
    if ( (a6 & 0x800) == 0 )
    {
      v7 = (const WCHAR *)*((_DWORD *)this + 13);
      if ( v7 )
      {
        if ( *v7 )
        {
          if ( SHAssocEnumHandlers(v7, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
          {
            v8 = ppEnumHandler;
            v9 = (IEnumAssocHandlers *)IsAssocHandlerNumberMoreThan(HIDWORD(v15), v18);
            lpVtbl = v8->lpVtbl;
            ppEnumHandler = v9;
            ((void (__thiscall *)(ULONG (__stdcall *)(IEnumAssocHandlers *), IEnumAssocHandlers *))lpVtbl->Release)(
              lpVtbl->Release,
              v8);
            v6 = ppEnumHandler;
          }
        }
      }
    }
    mi.cbSize = 48;
    LODWORD(v15) = 44;
    memset(&mi.fMask, 0, v15);
    LoadStringW(g_hinst, 5377 - (v6 != 0), (LPWSTR)&mi.hbmpItem, 80);
    if ( v6 )
    {
      PopupMenu = CreatePopupMenu();
      *((_DWORD *)this + 7) = PopupMenu;
      if ( !PopupMenu )
        return 17;
      mi.fMask = 50;
      mi.wID = a4 + 2;
      HIDWORD(mi.dwItemData) = &mi.hbmpItem;
      *((_DWORD *)this + 8) = 1;
      mi.fType = 0;
      InsertMenuItemW(PopupMenu, 0, 1, &mi);
      v12 = (HMENU)*((_DWORD *)this + 7);
      mi.fMask = 22;
      mi.fType = 0;
      mi.hSubMenu = v12;
    }
    else
    {
      mi.fMask = 50;
      mi.fType = 0;
    }
    mi.wID = a4;
    HIDWORD(mi.dwItemData) = &mi.hbmpItem;
    InsertMenuItemW(hmenu, item, 1, &mi);
    return 17;
  }
  return 0;
}
