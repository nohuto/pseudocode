/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_87f6e75db825ef81aa3d482aa345caba___1_Windows::UI::Popups::IUICommand___::Invoke @ 0x101BD490
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_87f6e75db825ef81aa3d482aa345caba_::operator() @ 0x101BD294 (_lambda_87f6e75db825ef81aa3d482aa345caba_--operator().c)
 */

void *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_87f6e75db825ef81aa3d482aa345caba___1_Windows::UI::Popups::IUICommand___::Invoke(
        void *this,
        int a2,
        int a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)lambda_87f6e75db825ef81aa3d482aa345caba_::operator()((_DWORD *)(a2 + 12), (int)this);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
