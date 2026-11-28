/*
 * XREFs of ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x100ADC53
 * Callers:
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ @ 0x1014526B (-ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ.c)
 *     _lambda_7cc13c89c327af7ab39dd04fc9936833_::operator() @ 0x101494F3 (_lambda_7cc13c89c327af7ab39dd04fc9936833_--operator().c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

wil::details **__userpurge wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=@<eax>(
        wil::details **a1@<ecx>,
        struct wil::details::wnf_subscription_state_base *a2@<esi>,
        wil::details **a3)
{
  DWORD LastError; // esi
  wil::details *v7; // [esp+8h] [ebp-8h]
  wil::details *v8; // [esp+Ch] [ebp-4h]

  if ( a1 != a3 )
  {
    v7 = *a3;
    v8 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v8, a2);
      SetLastError(LastError);
    }
    *a1 = v7;
    *a3 = 0;
  }
  return a1;
}
