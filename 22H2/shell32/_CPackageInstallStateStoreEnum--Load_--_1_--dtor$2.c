/*
 * XREFs of _CPackageInstallStateStoreEnum::Load_::_1_::dtor$2 @ 0x18041D28A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPackageInstallStateStoreEnum::Load_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 72));
}
