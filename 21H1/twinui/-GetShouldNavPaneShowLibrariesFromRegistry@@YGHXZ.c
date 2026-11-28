/*
 * XREFs of ?GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ @ 0x103CEEF5
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z @ 0x10327ECB (-_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

BOOL __stdcall GetShouldNavPaneShowLibrariesFromRegistry()
{
  int v0; // esi
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          (const WCHAR *)L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_1009461C,
          0,
          v3,
          v2,
          *(int **)v3) & 0x80000000) == 0 )
    return *(_DWORD *)v3 != 0;
  return v0;
}
