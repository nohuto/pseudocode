/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AA98CC
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69AA7E10 (-EnumObjects@CPCSettingsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69AA8C00 (-ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z @ 0x69AA93CC (-_CreateFactory@CPCSettingsFolder@@AAEJPAPAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AAA15C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

int __thiscall CPCSettingsFolder::_GetCachedScopeItemFlag(void *this)
{
  int v1; // eax
  int v2; // esi
  unsigned __int16 v4[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  *(_DWORD *)v4 = this;
  v1 = dword_69D475C4;
  if ( !dword_69D475C4 )
  {
    dword_69D475C4 = 2;
    if ( (SHRegGetBOOLWithREGSAM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)&stru_69880224,
            0,
            v4,
            0,
            savedregs) & 0x80000000) == 0
      && *(_DWORD *)v4 )
    {
      v1 = 1;
      dword_69D475C4 = 1;
    }
    else
    {
      v1 = dword_69D475C4;
    }
  }
  v2 = dword_69D475C8;
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_69D47F28);
    if ( GetTickCount() - dword_69D475C0 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_69D47F28);
      AcquireSRWLockExclusive(&stru_69D47F28);
      if ( GetTickCount() - dword_69D475C0 > 0xEA60 )
      {
        dword_69D475C8 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_69D475C0 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_69D47F28);
      AcquireSRWLockShared(&stru_69D47F28);
    }
    v2 = dword_69D475C8;
    ReleaseSRWLockShared(&stru_69D47F28);
  }
  return v2;
}
