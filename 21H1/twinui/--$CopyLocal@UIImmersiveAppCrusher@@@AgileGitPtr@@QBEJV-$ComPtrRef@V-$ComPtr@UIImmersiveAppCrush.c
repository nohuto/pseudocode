/*
 * XREFs of ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AFE58
 * Callers:
 *     _lambda_1e7e1cb74d1daea528558020362606d4_::operator() @ 0x101B0B7B (_lambda_1e7e1cb74d1daea528558020362606d4_--operator().c)
 *     _lambda_96485290c47c68055bc866f3e6b22fd7_::operator() @ 0x101B0BCD (_lambda_96485290c47c68055bc866f3e6b22fd7_--operator().c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)a2);
  if ( *(_DWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, &_GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, a2);
  *a2 = 0;
  return -2147024809;
}
