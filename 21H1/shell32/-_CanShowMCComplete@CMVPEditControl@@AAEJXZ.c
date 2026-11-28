/*
 * XREFs of ?_CanShowMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3A9FB
 * Callers:
 *     ?PreCreate@CMVPEditControl@@UAGJXZ @ 0x69B3A280 (-PreCreate@CMVPEditControl@@UAGJXZ.c)
 *     ?_OnMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3D27A (-_OnMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3EA80 (-_UpdateToMCComplete@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CMVPEditControl::_CanShowMCComplete(CMVPEditControl *this)
{
  int v1; // edi
  BOOL v3; // eax

  v1 = 0;
  v3 = !SHRegGetBoolUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ExplorerAutoComplete",
          L"DisableMultiValueComplete",
          0,
          0);
  if ( (*((_BYTE *)this + 468) & 0x20) != 0 || !v3 )
    return 1;
  return v1;
}
