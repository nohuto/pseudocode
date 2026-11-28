/*
 * XREFs of _lambda_53f7da710218a633cb4a597d06d36900_::_lambda_53f7da710218a633cb4a597d06d36900__0 @ 0x1012AE81
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall lambda_53f7da710218a633cb4a597d06d36900_::_lambda_53f7da710218a633cb4a597d06d36900__0(
        int *this,
        int *a2,
        struct CMarshaledInterface *a3,
        int *a4)
{
  int v5; // edx

  v5 = *a2;
  *this = *a2;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 1), a3);
  this[2] = *a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 2);
  return this;
}
