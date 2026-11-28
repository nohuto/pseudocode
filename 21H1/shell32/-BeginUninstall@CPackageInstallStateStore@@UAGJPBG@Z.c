/*
 * XREFs of ?BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDF160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsErrorNotFoundHResult@@YGHJ@Z @ 0x69BDF817 (-IsErrorNotFoundHResult@@YGHJ@Z.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AAEXPBGJ_N@Z @ 0x69BE086E (-_LogUninstallStateChange@CPackageInstallStateStore@@AAEXPBGJ_N@Z.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z @ 0x69BE0DED (-_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z.c)
 *     ?GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z @ 0x69BE500C (-GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z.c)
 */

int __stdcall CPackageInstallStateStore::BeginUninstall(CPackageInstallStateStore *this, LPCWSTR pszValue)
{
  const unsigned __int16 *v2; // edi
  CPackageInstallStateStore *v3; // ecx
  int v4; // ebx
  int PackageTilesFolder; // eax
  void *v6; // esi
  int found; // eax
  int v8; // ecx
  const unsigned __int16 *v10; // [esp+0h] [ebp-30h]
  int v11; // [esp+0h] [ebp-30h]
  struct ICachedFolderPath **v12; // [esp+4h] [ebp-2Ch]
  bool v13; // [esp+17h] [ebp-19h] BYREF
  unsigned int v14; // [esp+18h] [ebp-18h] BYREF
  void *v15; // [esp+1Ch] [ebp-14h]
  int v16; // [esp+2Ch] [ebp-4h]

  v2 = pszValue;
  v14 = 0;
  v13 = 0;
  v4 = CPackageInstallStateStore::_WriteUninstallationState(0, pszValue, 0, &v13);
  if ( v4 < 0 )
    goto LABEL_9;
  v15 = 0;
  v16 = 0;
  PackageTilesFolder = GetPackageTilesFolder(v10, v12);
  v6 = v15;
  v4 = PackageTilesFolder;
  if ( PackageTilesFolder >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v15 + 20))(
      *(_DWORD *)(*(_DWORD *)v15 + 20),
      v15,
      1,
      1);
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 28))(
      *(_DWORD *)(*(_DWORD *)v6 + 28),
      v6,
      &v14);
    found = IsErrorNotFoundHResult(v11);
    v4 = found == 0 ? v8 : 0;
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v6 + 24))(*(_DWORD *)(*(_DWORD *)v6 + 24), v6, 0);
    v2 = pszValue;
  }
  v16 = -1;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  if ( v4 < 0 || v13 || v14 )
LABEL_9:
    CPackageInstallStateStore::_LogUninstallStateChange(v3, v2, v4, 0);
  return v4;
}
