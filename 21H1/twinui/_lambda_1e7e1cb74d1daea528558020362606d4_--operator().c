/*
 * XREFs of _lambda_1e7e1cb74d1daea528558020362606d4_::operator() @ 0x101B0B7B
 * Callers:
 *     _lambda_edcb90c07847e7084f66ceaec241926e_::operator() @ 0x1012C787 (_lambda_edcb90c07847e7084f66ceaec241926e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AFE58 (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QBEJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrush.c)
 */

int __thiscall lambda_1e7e1cb74d1daea528558020362606d4_::operator()(Microsoft::WRL::AgileRef *this, int a2, int a3)
{
  void *v5; // [esp+4h] [ebp-4h] BYREF

  if ( a2 < 0 || !a3 )
  {
    v5 = 0;
    if ( AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(this, &v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, int, int, int))(*(_DWORD *)v5 + 16))(
        *(_DWORD *)(*(_DWORD *)v5 + 16),
        v5,
        *((_DWORD *)this + 1),
        8,
        9,
        12);
    Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)&v5);
  }
  return 0;
}
