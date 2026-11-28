/*
 * XREFs of ?HandleMenuMsg2@CContextMenuOnContextMenuArray@@UAGJIIJPAJ@Z @ 0x69CB5D60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CContextMenuOnContextMenuArray::HandleMenuMsg2(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        HMENU hMenu,
        HMENU hmenu,
        int *a5)
{
  unsigned int v5; // edi
  HBITMAP hbmpItem; // eax
  HMENU v8; // ecx
  UINT MenuItemID; // esi
  UINT v10; // esi
  UINT *i; // edx
  int v12; // edx
  int v13; // eax
  size_t v14; // [esp-4h] [ebp-44h]
  tagMENUITEMINFOW mii; // [esp+Ch] [ebp-34h] BYREF

  v5 = 0;
  if ( a2 == 43 || a2 == 44 )
  {
    MenuItemID = *((_DWORD *)hmenu + 2);
    goto LABEL_20;
  }
  if ( a2 == 279 )
  {
    MenuItemID = GetMenuItemID(hMenu, 0);
LABEL_20:
    v8 = hMenu;
    goto LABEL_21;
  }
  if ( a2 != 287 )
  {
    if ( a2 == 288 && a5 && *((_DWORD *)this + 7) )
    {
      hbmpItem = (HBITMAP)((char *)this + 96);
      mii.hbmpItem = (HBITMAP)((char *)this + 96);
      do
      {
        if ( *(_DWORD *)hbmpItem )
        {
          if ( !(*(int (__thiscall **)(_DWORD, _DWORD, int, HMENU, HMENU, int *))(**(_DWORD **)hbmpItem + 28))(
                  *(_DWORD *)(**(_DWORD **)hbmpItem + 28),
                  *(_DWORD *)hbmpItem,
                  288,
                  hMenu,
                  hmenu,
                  a5) )
            return 0;
          hbmpItem = mii.hbmpItem;
        }
        ++v5;
        mii.hbmpItem = ++hbmpItem;
      }
      while ( v5 < *((_DWORD *)this + 7) );
    }
    return -2147467259;
  }
  v8 = hMenu;
  MenuItemID = (unsigned __int16)hMenu;
  if ( (BYTE2(hMenu) & 0x10) != 0 )
  {
    LODWORD(v14) = 48;
    memset(&mii, 0, v14);
    mii.cbSize = 48;
    mii.fMask = 2;
    if ( !GetMenuItemInfoW(hmenu, (unsigned __int16)hMenu, 1, &mii) )
      return -2147467259;
    MenuItemID = mii.wID;
    goto LABEL_20;
  }
LABEL_21:
  if ( MenuItemID < *((_DWORD *)this + 8) )
    return -2147467259;
  v10 = MenuItemID - *((_DWORD *)this + 8);
  if ( !*((_DWORD *)this + 7) )
    return -2147467259;
  for ( i = (UINT *)((char *)this + 36); v10 > *i; ++i )
  {
    if ( ++v5 >= *((_DWORD *)this + 7) )
      return -2147467259;
  }
  v12 = *((_DWORD *)this + v5 + 24);
  if ( v12 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, HMENU, HMENU, int *))(*(_DWORD *)v12 + 28))(
             *(_DWORD *)(*(_DWORD *)v12 + 28),
             v12,
             a2,
             v8,
             hmenu,
             a5);
  v13 = *((_DWORD *)this + v5 + 19);
  if ( !v13 || a5 )
    return -2147467259;
  return (*(int (__thiscall **)(_DWORD, int, unsigned int, HMENU, HMENU))(*(_DWORD *)v13 + 24))(
           *(_DWORD *)(*(_DWORD *)v13 + 24),
           v13,
           a2,
           v8,
           hmenu);
}
