/*
 * XREFs of ?InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BF5260
 * Callers:
 *     <none>
 * Callees:
 *     _ShouldNavPaneShowLibraries@0 @ 0x698B4170 (_ShouldNavPaneShowLibraries@0.c)
 *     _ShouldNavPaneShowAllFolders@0 @ 0x698B6340 (_ShouldNavPaneShowAllFolders@0.c)
 *     _ShouldNavPaneExpandToCurrentFolder@0 @ 0x698B6380 (_ShouldNavPaneExpandToCurrentFolder@0.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     ?UpdateSettingForMenu@CProperTreeHost@@QAEJW4UPDATESETTING@@@Z @ 0x69BF691B (-UpdateSettingForMenu@CProperTreeHost@@QAEJW4UPDATESETTING@@@Z.c)
 *     _SetNavPaneExpandToCurrentFolder@4 @ 0x69BFF290 (_SetNavPaneExpandToCurrentFolder@4.c)
 *     _SetNavPaneShowAllFolders@4 @ 0x69BFF2D0 (_SetNavPaneShowAllFolders@4.c)
 *     _SetNavPaneShowLibraries@4 @ 0x69BFF310 (_SetNavPaneShowLibraries@4.c)
 */

int __stdcall CNullSpaceContextMenu::InvokeCommand(CNullSpaceContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v2; // esi
  int v3; // eax
  BOOL v4; // eax
  BOOL v6; // eax
  const struct ICIVERBTOIDMAP *v8; // [esp+0h] [ebp-Ch]
  unsigned int *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF

  v2 = SHMapICIVerbToCmdID((unsigned int)dword_69892D68, (int)a2, (struct _CMINVOKECOMMANDINFO *)&v10, v8, v9);
  if ( v2 < 0 )
    return v2;
  switch ( v10 )
  {
    case 1:
      v6 = ShouldNavPaneShowAllFolders();
      v2 = SetNavPaneShowAllFolders(!v6);
      if ( v2 < 0 )
        return v2;
      return CProperTreeHost::UpdateSettingForMenu(*((_DWORD *)this + 3), 1);
    case 2:
      v4 = ShouldNavPaneExpandToCurrentFolder();
      v2 = SetNavPaneExpandToCurrentFolder(!v4);
      if ( v2 < 0 )
        return v2;
      return CProperTreeHost::UpdateSettingForMenu(*((_DWORD *)this + 3), 2);
    case 3:
      if ( ShouldNavPaneShowLibraries() )
      {
        *(_BYTE *)(*((_DWORD *)this + 3) + 324) = 1;
        v3 = 0;
      }
      else
      {
        v3 = 1;
      }
      v2 = SetNavPaneShowLibraries(v3);
      if ( v2 >= 0 )
        CProperTreeHost::UpdateSettingForMenu(*((_DWORD *)this + 3), 1);
      break;
  }
  return v2;
}
