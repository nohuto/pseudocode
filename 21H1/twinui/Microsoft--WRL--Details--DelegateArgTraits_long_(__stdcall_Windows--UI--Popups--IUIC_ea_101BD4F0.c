/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_f2c5407571274c341dfd263f973723ce___1_Windows::UI::Popups::IUICommand___::Invoke @ 0x101BD4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_f2c5407571274c341dfd263f973723ce_::operator() @ 0x101BD39C (_lambda_f2c5407571274c341dfd263f973723ce_--operator().c)
 */

void *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_f2c5407571274c341dfd263f973723ce___1_Windows::UI::Popups::IUICommand___::Invoke(
        void *this,
        int a2,
        int a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)lambda_f2c5407571274c341dfd263f973723ce_::operator()((_DWORD *)(a2 + 12), (int)this);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
