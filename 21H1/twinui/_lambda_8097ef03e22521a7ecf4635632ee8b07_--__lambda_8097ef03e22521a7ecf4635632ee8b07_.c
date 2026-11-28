/*
 * XREFs of _lambda_8097ef03e22521a7ecf4635632ee8b07_::__lambda_8097ef03e22521a7ecf4635632ee8b07_ @ 0x1013CE91
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07___::_scalar_deleting_destructor_ @ 0x1013D2B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07___--_scala.c)
 *     ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5 (-Launch@CSingleViewShellExperience@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025C9B2 (--1Launch@SingleViewExperienceTelemetry@@QAE@XZ.c)
 */

unsigned int __thiscall lambda_8097ef03e22521a7ecf4635632ee8b07_::__lambda_8097ef03e22521a7ecf4635632ee8b07_(int this)
{
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(this + 16));
  WindowsDeleteString(*(HSTRING *)(this + 8));
  *(_DWORD *)(this + 8) = 0;
  return Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)this);
}
