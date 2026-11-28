/*
 * XREFs of _lambda_53f7da710218a633cb4a597d06d36900_::__lambda_53f7da710218a633cb4a597d06d36900_ @ 0x1012AEC7
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900___::_scalar_deleting_destructor_ @ 0x1012AF60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_53f7da710218a633cb4a597d06d36900_::__lambda_53f7da710218a633cb4a597d06d36900_(int *this)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 2);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 1);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
}
