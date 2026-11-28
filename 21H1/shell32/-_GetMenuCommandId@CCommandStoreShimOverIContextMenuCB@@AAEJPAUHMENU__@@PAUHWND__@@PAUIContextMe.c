/*
 * XREFs of ?_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AAEJPAUHMENU__@@PAUHWND__@@PAUIContextMenuCB@@PAUIDataObject@@IPAI@Z @ 0x69B30BA1
 * Callers:
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AAEJPAUIDataObject@@H@Z @ 0x69B30FA6 (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AAEJPAUIDataObject@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CCommandStoreShimOverIContextMenuCB::_GetMenuCommandId(
        CCommandStoreShimOverIContextMenuCB *this,
        HMENU hMenu,
        HWND a3,
        struct IContextMenuCB *a4,
        struct IDataObject *a5,
        unsigned int a6,
        unsigned int *a7)
{
  HMENU v7; // esi
  int v8; // edi
  signed int v9; // ebx
  size_t v11; // [esp+Ch] [ebp-104h]
  int MenuItemCount; // [esp+34h] [ebp-DCh]
  tagMENUITEMINFOW mii; // [esp+38h] [ebp-D8h] BYREF

  v7 = hMenu;
  *a7 = -1;
  if ( !*((_DWORD *)this + 18) )
    return -2147418113;
  v8 = -2147023728;
  v9 = 0;
  MenuItemCount = GetMenuItemCount(hMenu);
  if ( MenuItemCount > 0 )
  {
    do
    {
      if ( v8 >= 0 )
        break;
      LODWORD(v11) = 48;
      memset(&mii, 0, v11);
      mii.cbSize = 48;
      mii.fMask = 19;
      if ( GetMenuItemInfoW(v7, v9, 1024, &mii)
        && (mii.fType & 0x800) == 0
        && (mii.wID & 0xFFFF0000) == 0
        && mii.wID
        && (mii.fState & 3) == 0 )
      {
        LODWORD(v11) = 160;
        memset(&mii.hbmpItem, 0, v11);
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IContextMenuCB *, IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM), struct IContextMenuCB *, _DWORD, HWND, struct IDataObject *, int, int, HBITMAP *))a4->lpVtbl->CallBack)(
               a4->lpVtbl->CallBack,
               a4,
               0,
               a3,
               a5,
               15,
               (unsigned __int16)(LOWORD(mii.wID) - 1) | 0x500000,
               &mii.hbmpItem) < 0 )
        {
          v7 = hMenu;
        }
        else
        {
          v7 = hMenu;
          if ( !StrCmpICW((LPCWSTR)&mii.hbmpItem, *((LPCWSTR *)this + 17)) )
          {
            v8 = 0;
            *a7 = mii.wID;
          }
        }
      }
      ++v9;
    }
    while ( v9 < MenuItemCount );
  }
  return v8;
}
