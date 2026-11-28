/*
 * XREFs of ?_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z @ 0x69CB70C3
 * Callers:
 *     ?InvokeCommand@CContextMenuOnHMENU@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB63E0 (-InvokeCommand@CContextMenuOnHMENU@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z @ 0x69CB70C3 (-_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_FindMappedIDForRealID@CContextMenuOnHMENU@@AAEJIPAI@Z @ 0x69CB705F (-_FindMappedIDForRealID@CContextMenuOnHMENU@@AAEJIPAI@Z.c)
 *     ?_FindRealIDForMappedID@CContextMenuOnHMENU@@AAEJIPAI@Z @ 0x69CB7099 (-_FindRealIDForMappedID@CContextMenuOnHMENU@@AAEJIPAI@Z.c)
 *     ?_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z @ 0x69CB70C3 (-_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z.c)
 */

void __thiscall CContextMenuOnHMENU::_FlipMenu(CContextMenuOnHMENU *this, HMENU hMenu, int a3)
{
  UINT MenuItemCount; // esi
  int RealIDForMappedID; // eax
  size_t v6; // [esp-4h] [ebp-3Ch]
  int v7; // [esp+8h] [ebp-30h] BYREF
  _DWORD v8[3]; // [esp+Ch] [ebp-2Ch] BYREF
  unsigned int v9; // [esp+18h] [ebp-20h] BYREF
  HMENU v10; // [esp+1Ch] [ebp-1Ch]

  MenuItemCount = GetMenuItemCount(hMenu);
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    LODWORD(v6) = 44;
    v7 = 48;
    memset(v8, 0, v6);
    v8[0] = 6;
    if ( GetMenuItemInfoW(hMenu, MenuItemCount, 1, (LPMENUITEMINFOW)&v7) )
    {
      if ( v9 != -1 )
      {
        if ( a3 )
          RealIDForMappedID = CContextMenuOnHMENU::_FindRealIDForMappedID(this, v9, &v9);
        else
          RealIDForMappedID = CContextMenuOnHMENU::_FindMappedIDForRealID(this, v9, &v9);
        if ( RealIDForMappedID >= 0 )
          SetMenuItemInfoW(hMenu, MenuItemCount, 1, (LPCMENUITEMINFOW)&v7);
      }
      if ( v10 )
        CContextMenuOnHMENU::_FlipMenu(this, v10, a3);
    }
  }
}
