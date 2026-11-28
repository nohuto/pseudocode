/*
 * XREFs of _RemoveDirectoryTree@20 @ 0x69CE9CF7
 * Callers:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z @ 0x69BE08D8 (-_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z.c)
 * Callees:
 *     ?WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@ZP6GJ11@Z@Z @ 0x69CEA851 (-WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@Z.c)
 */

int __thiscall RemoveDirectoryTree(Common *this, int a2, int a3, int a4)
{
  unsigned int v5; // [esp-Ch] [ebp-18h]
  int (__stdcall *v6)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *); // [esp-8h] [ebp-14h]
  void *v7; // [esp-4h] [ebp-10h]
  unsigned __int16 v8[2]; // [esp+0h] [ebp-Ch] BYREF

  return Common::WalkDirectoryTree(
           this,
           v8,
           v5,
           v6,
           v7,
           (int (__stdcall *)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *))DeleteFileW,
           0,
           0);
}
