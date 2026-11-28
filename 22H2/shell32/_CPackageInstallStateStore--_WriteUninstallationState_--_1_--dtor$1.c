/*
 * XREFs of _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$1 @ 0x18041EEFF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 32));
}
