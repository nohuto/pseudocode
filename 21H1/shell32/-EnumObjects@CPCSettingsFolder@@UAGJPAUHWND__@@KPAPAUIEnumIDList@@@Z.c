/*
 * XREFs of ?EnumObjects@CPCSettingsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69AA7E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AA98CC (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AAE_NXZ @ 0x69AAA682 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AAE_NXZ.c)
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISearchFolderItemFactory@@PAPAUIEnumIDList@@@Z @ 0x69AAA8EA (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISe.c)
 */

int __stdcall CPCSettingsFolder::EnumObjects(CPCSettingsFolder *this, HWND a2, char a3, struct IEnumIDList **a4)
{
  int v4; // esi
  int v5; // esi
  bool IsPCSettingsEnabled; // bl
  int CachedScopeItemFlag; // eax
  int v9; // [esp+4h] [ebp-4h]

  v4 = 1;
  *a4 = 0;
  if ( (a3 & 0x40) != 0 && SHWindowsPolicy(POLID_NoControlPanel) != 1 )
  {
    v9 = *((_DWORD *)this + 16);
    if ( v9 )
    {
      v5 = *((_DWORD *)this + 13);
      IsPCSettingsEnabled = CPCSettingsFolder::_IsPCSettingsEnabled(this);
      CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
      return CPCSettingsFolder::_RunQueryAndGetEnumIDList(this, CachedScopeItemFlag, IsPCSettingsEnabled, v5, v9, a4);
    }
    else
    {
      return -2147418113;
    }
  }
  return v4;
}
