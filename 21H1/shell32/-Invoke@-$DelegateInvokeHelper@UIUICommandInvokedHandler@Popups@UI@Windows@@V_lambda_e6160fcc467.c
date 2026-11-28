/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@UAGJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x69AD5FED (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     ??R_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@QBEJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5BAE8 (--R_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@QBEJPAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_e6160fcc46720d8ef360271d3aeb77f7_,-1,Windows::UI::Popups::IUICommand *>::Invoke(
        int a1,
        void *a2)
{
  void *v2; // eax
  void *v3; // esi

  v2 = (void *)_lambda_e6160fcc46720d8ef360271d3aeb77f7_::operator()((Microsoft::WRL::WeakRef *)(a1 + 12), a2);
  v3 = v2;
  if ( (int)v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
