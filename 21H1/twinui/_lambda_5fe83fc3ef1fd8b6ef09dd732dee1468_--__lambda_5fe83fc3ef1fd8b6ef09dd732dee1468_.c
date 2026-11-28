/*
 * XREFs of _lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_::__lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_ @ 0x101448D6
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_5fe83fc3ef1fd8b6ef09dd732dee1468___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_scalar_deleting_destructor_ @ 0x10145090 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_10145090.c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102FB5E3 (-_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_::__lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_(int *this)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 2);
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 1);
}
