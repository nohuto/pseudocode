/*
 * XREFs of _RegGetValueString@20 @ 0x69A661B2
 * Callers:
 *     ?Reg_ShellOpenForExtension@@YGHPBGPAGH1H0@Z @ 0x69A5FEB0 (-Reg_ShellOpenForExtension@@YGHPBGPAGH1H0@Z.c)
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z @ 0x69AAD090 (-_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AAEJPAG0I@Z @ 0x69ACD2BC (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AAEJPAG0I@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z @ 0x69ACE9C1 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

BOOL __fastcall RegGetValueString(HKEY a1, const WCHAR *a2, const WCHAR *lpValue, _WORD *pvData, unsigned int a5)
{
  unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+4h] [ebp-4h]

  return !GetSystemMetrics(67) && !SHRegGetStringEx(a2, a1, lpValue, 2u, pvData, a5, v8, v9);
}
