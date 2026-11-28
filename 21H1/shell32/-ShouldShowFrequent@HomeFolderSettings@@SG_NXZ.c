/*
 * XREFs of ?ShouldShowFrequent@HomeFolderSettings@@SG_NXZ @ 0x69D103F4
 * Callers:
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SGX_N@Z @ 0x69D1019D (-SetShowFrequent@HomeFolderSettings@@SGX_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall HomeFolderSettings::ShouldShowFrequent()
{
  int v0; // eax
  int pvData; // [esp+0h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"ShowFrequent",
         24,
         0,
         &pvData,
         &pcbData) )
  {
    v0 = 1;
  }
  else
  {
    v0 = pvData;
  }
  return v0 != 0;
}
