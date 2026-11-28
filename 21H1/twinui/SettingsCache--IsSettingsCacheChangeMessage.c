/*
 * XREFs of SettingsCache::IsSettingsCacheChangeMessage @ 0x100A4320
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall SettingsCache::IsSettingsCacheChangeMessage(LPCWCH lpString1)
{
  char v1; // bl

  if ( !lpString1 )
    return 0;
  v1 = 1;
  if ( CompareStringOrdinal(lpString1, -1, L"SettingsCacheChangeMessage", -1, 1) != 2 )
    return 0;
  return v1;
}
