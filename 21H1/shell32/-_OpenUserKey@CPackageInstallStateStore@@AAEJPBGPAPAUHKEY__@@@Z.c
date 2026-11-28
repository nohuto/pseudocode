/*
 * XREFs of ?_OpenUserKey@CPackageInstallStateStore@@AAEJPBGPAPAUHKEY__@@@Z @ 0x69BE09B4
 * Callers:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 * Callees:
 *     <none>
 */

LSTATUS __thiscall CPackageInstallStateStore::_OpenUserKey(
        CPackageInstallStateStore *this,
        LPCWSTR lpSubKey,
        HKEY *phkResult)
{
  LSTATUS result; // eax

  *phkResult = 0;
  if ( lpSubKey )
    result = RegOpenKeyExW(HKEY_USERS, lpSubKey, 0, 0x20019u, phkResult);
  else
    result = RegOpenCurrentUser(0x20019u, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
