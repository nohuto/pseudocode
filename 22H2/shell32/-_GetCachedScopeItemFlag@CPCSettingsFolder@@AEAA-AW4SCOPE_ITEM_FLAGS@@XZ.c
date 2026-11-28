/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180293498
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180290CE0 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802922B0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180292E2C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180293F3C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_180705924;
  if ( !dword_180705924 )
  {
    LODWORD(v5) = 0;
    dword_180705924 = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_180705924;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_180705924 = v1;
    }
  }
  v3 = dword_180705928;
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_1807067E8);
    if ( GetTickCount() - dword_180705920 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_1807067E8);
      AcquireSRWLockExclusive(&stru_1807067E8);
      if ( GetTickCount() - dword_180705920 > 0xEA60 )
      {
        dword_180705928 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_180705920 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_1807067E8);
      AcquireSRWLockShared(&stru_1807067E8);
    }
    v3 = dword_180705928;
    ReleaseSRWLockShared(&stru_1807067E8);
  }
  return v3;
}
