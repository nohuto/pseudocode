/*
 * XREFs of ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18035168C
 * Callers:
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x180350D20 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180354E54 (-_OnMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180356D0C (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::_CanShowMCComplete(CMVPEditControl *this)
{
  BOOL BoolUSValueW; // eax
  unsigned int v3; // ecx

  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ExplorerAutoComplete",
                   L"DisableMultiValueComplete",
                   0,
                   0);
  v3 = 0;
  if ( (*((_BYTE *)this + 704) & 0x20) != 0 || BoolUSValueW )
    return 1;
  return v3;
}
