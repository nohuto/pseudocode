/*
 * XREFs of wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_1e7e1cb74d1daea528558020362606d4__&_ @ 0x101B014F
 * Callers:
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AAEJPAUIImmersiveApplication@@@Z @ 0x101B2E16 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AAEJPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Callback_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_edcb90c07847e7084f66ceaec241926e___ @ 0x1012C536 (Microsoft--WRL--Callback_Microsoft--WRL--Implements_Microsoft--WRL--RuntimeClassFlags_2__Windows.c)
 *     _lambda_edcb90c07847e7084f66ceaec241926e_::__lambda_edcb90c07847e7084f66ceaec241926e_ @ 0x1012C73F (_lambda_edcb90c07847e7084f66ceaec241926e_--__lambda_edcb90c07847e7084f66ceaec241926e_.c)
 *     ??0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV?$ComPtr@UIDCompositionScaleTransform@@@WRL@Microsoft@@@Z @ 0x10132CDB (--0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV-$ComPtr@UIDCompositionScaleTransform@@@WRL.c)
 */

int __fastcall wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_1e7e1cb74d1daea528558020362606d4____(
        int a1,
        int *a2)
{
  int v4; // esi
  int v5; // edi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  _lambda_a741aed501ba1d0f113cbfddfefab93c_::_lambda_a741aed501ba1d0f113cbfddfefab93c_(&v10, a2);
  v11 = a2[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
  Microsoft::WRL::Callback_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_edcb90c07847e7084f66ceaec241926e___(&v12);
  lambda_edcb90c07847e7084f66ceaec241926e_::__lambda_edcb90c07847e7084f66ceaec241926e_();
  v4 = v12;
  if ( v12 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, v12);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      1359,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (void *)0x8007000E,
      v7,
      v8,
      v9);
  }
  return v5;
}
