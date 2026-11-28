/*
 * XREFs of _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$1 @ 0x18041EC02
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 96));
}
