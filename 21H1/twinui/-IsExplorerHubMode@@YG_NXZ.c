/*
 * XREFs of ?IsExplorerHubMode@@YG_NXZ @ 0x1033304B
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __stdcall IsExplorerHubMode()
{
  int v0; // esi
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_1008B0B0,
          (const unsigned __int16 *)0x100,
          v3,
          v2,
          0) & 0x80000000) == 0 )
    v0 = *(_DWORD *)v3;
  return v0 != 0;
}
