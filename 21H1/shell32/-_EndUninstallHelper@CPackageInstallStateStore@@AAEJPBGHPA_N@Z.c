/*
 * XREFs of ?_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z @ 0x69BE0390
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UAGJPBGH@Z @ 0x69BDF590 (-EndUninstall@CPackageInstallStateStore@@UAGJPBGH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsErrorNotFoundHResult@@YGHJ@Z @ 0x69BDF817 (-IsErrorNotFoundHResult@@YGHJ@Z.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z @ 0x69BE0DED (-_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z.c)
 *     ?GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z @ 0x69BE500C (-GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z.c)
 */

int __thiscall CPackageInstallStateStore::_EndUninstallHelper(
        CPackageInstallStateStore *this,
        CPackageInstallStateStore *pszValue,
        int a3,
        bool *a4)
{
  bool v4; // bl
  CPackageInstallStateStore *v5; // ecx
  int PackageTilesFolder; // edi
  void *v7; // eax
  BOOL found; // eax
  int v9; // ecx
  int v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-38h]
  struct ICachedFolderPath **v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+18h] [ebp-20h]
  bool v15; // [esp+1Fh] [ebp-19h] BYREF
  unsigned int v16; // [esp+20h] [ebp-18h] BYREF
  void *v17; // [esp+24h] [ebp-14h]
  int v18; // [esp+34h] [ebp-4h]

  v4 = 0;
  v5 = pszValue;
  if ( a4 )
    *a4 = 0;
  v16 = 0;
  v15 = 0;
  if ( a3 )
    goto LABEL_8;
  v17 = 0;
  v18 = 0;
  PackageTilesFolder = GetPackageTilesFolder(v12, v13);
  if ( PackageTilesFolder >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v17 + 20))(
      *(_DWORD *)(*(_DWORD *)v17 + 20),
      v17,
      1,
      1);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(MEMORY[0] + 32))(
                   *(_DWORD *)(MEMORY[0] + 32),
                   0,
                   &v16);
    found = IsErrorNotFoundHResult(v7);
    v14 = !found ? v9 : 0;
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(MEMORY[0] + 24))(*(_DWORD *)(MEMORY[0] + 24), 0, 0);
    PackageTilesFolder = v14;
  }
  v18 = -1;
  if ( PackageTilesFolder >= 0 )
  {
    v5 = pszValue;
LABEL_8:
    v10 = CPackageInstallStateStore::_WriteUninstallationState(v5, (LPCWSTR)v5, 1, &v15);
    v4 = v15;
    PackageTilesFolder = v10;
  }
  if ( a4 && (v16 || v4) )
    *a4 = 1;
  return PackageTilesFolder;
}
