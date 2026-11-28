/*
 * XREFs of _SHRegGetStringValueMergeWow64@20 @ 0x69CEC68F
 * Callers:
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703FB (-_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 * Callees:
 *     _SHRegOpenKeyMergeWow64@16 @ 0x698FE607 (_SHRegOpenKeyMergeWow64@16.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

int __fastcall SHRegGetStringValueMergeWow64(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *lpValue,
        _WORD *pvData,
        unsigned int a5)
{
  int String; // esi
  unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+4h] [ebp-8h]
  HKEY hKey; // [esp+8h] [ebp-4h] BYREF

  *pvData = 0;
  String = SHRegOpenKeyMergeWow64(a1, a2, (int)a1, &hKey);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(0, hKey, lpValue, 2u, pvData, a5, v7, v8);
    RegCloseKey(hKey);
  }
  return String;
}
