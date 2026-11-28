/*
 * XREFs of ?OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x69BDFAF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0zq_EtwEventWriteTransfer@16 @ 0x69B09BA8 (_McTemplateU0zq_EtwEventWriteTransfer@16.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_GetInstallationError@CPackageInstallStateStore@@AAEJJ@Z @ 0x69BE0652 (-_GetInstallationError@CPackageInstallStateStore@@AAEJJ@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x69CF5C98 (-MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVA.c)
 */

int __thiscall CPackageInstallStateStore::OnError(
        CPackageInstallStateStore *this,
        int a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        int a6)
{
  int v6; // ebx
  int InstallationError; // edi
  CPackageInstallStateStore *v9; // ecx
  int v10; // ecx
  bool v11; // al
  _BYTE v13[4]; // [esp+8h] [ebp-8h] BYREF

  if ( (byte_69D46942 & 1) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)TileManagement_PackageInfo_InstallFailed,
      a4,
      a6);
  v6 = 0;
  if ( a3 != 2 && a6 != -1069588477 )
  {
    if ( a3 == 1 )
      return CPackageInstallStateStore::_WriteInstallationState(a4, 0, 0, 0, 0, 2);
    InstallationError = CPackageInstallStateStore::_GetInstallationError(this, a6);
    v11 = CPackageInstallStateStore::_GetCurrentInstallationState(v9, (const unsigned __int16 *)v9, a4) == 8
       && (InstallationError == -2147009292 || InstallationError == -2147009291);
    if ( InstallationError != -1069600752 && !v11 )
      return CPackageInstallStateStore::_WriteInstallationState(a4, -1, InstallationError, 0, 0, 0);
    MaybeShowActivationErrorPopupIfCritical(InstallationError, v10, v10, v13);
    return CPackageInstallStateStore::_WriteInstallationState(a4, 7, 0, 0, 0, 0);
  }
  return v6;
}
