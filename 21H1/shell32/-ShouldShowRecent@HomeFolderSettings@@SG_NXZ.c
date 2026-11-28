/*
 * XREFs of ?ShouldShowRecent@HomeFolderSettings@@SG_NXZ @ 0x69D10446
 * Callers:
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SGX_N@Z @ 0x69D102C7 (-SetShowRecent@HomeFolderSettings@@SGX_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsRecentDocsEnabled@@YG_NXZ @ 0x69D0FFE0 (-IsRecentDocsEnabled@@YG_NXZ.c)
 */

char __stdcall HomeFolderSettings::ShouldShowRecent()
{
  char v0; // bl
  int v1; // eax
  DWORD pcbData; // [esp+4h] [ebp-Ch] BYREF
  int pvData; // [esp+8h] [ebp-8h] BYREF

  pcbData = 4;
  v0 = 1;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"ShowRecent",
         24,
         0,
         &pvData,
         &pcbData) )
  {
    v1 = 1;
    pvData = 1;
  }
  else
  {
    v1 = pvData;
  }
  if ( !v1 || !IsRecentDocsEnabled() )
    return 0;
  return v0;
}
