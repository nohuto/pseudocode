/*
 * XREFs of ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AAE?AW4CPICONPREF_VAL@@XZ @ 0x69BF1211
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

BOOL CControlPanelCategoryModuleInner::_LoadIconSizePref()
{
  int v0; // esi
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_69892AF4,
          0,
          v3,
          v2,
          *(int **)v3) & 0x80000000) == 0 )
    return *(_DWORD *)v3 != 0;
  return v0;
}
