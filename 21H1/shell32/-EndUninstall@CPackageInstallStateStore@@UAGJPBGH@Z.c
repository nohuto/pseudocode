/*
 * XREFs of ?EndUninstall@CPackageInstallStateStore@@UAGJPBGH@Z @ 0x69BDF590
 * Callers:
 *     <none>
 * Callees:
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z @ 0x69BE0390 (-_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AAEXPBGJ_N@Z @ 0x69BE086E (-_LogUninstallStateChange@CPackageInstallStateStore@@AAEXPBGJ_N@Z.c)
 */

int __thiscall CPackageInstallStateStore::EndUninstall(
        CPackageInstallStateStore *ecx0,
        CPackageInstallStateStore *this,
        LPCWSTR pszValue,
        int a4)
{
  int v4; // eax
  CPackageInstallStateStore *v5; // ecx
  int v6; // esi
  bool v8; // [esp+7h] [ebp-1h] BYREF

  v4 = CPackageInstallStateStore::_EndUninstallHelper(ecx0, pszValue, a4, &v8);
  v6 = v4;
  if ( v4 < 0 || v8 )
    CPackageInstallStateStore::_LogUninstallStateChange(v5, pszValue, v4, 1);
  return v6;
}
