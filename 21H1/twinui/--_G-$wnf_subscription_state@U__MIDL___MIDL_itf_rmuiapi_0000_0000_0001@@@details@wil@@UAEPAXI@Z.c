/*
 * XREFs of ??_G?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UAEPAXI@Z @ 0x10232C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UAE@XZ @ 0x10232912 (--1-$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UAE@XZ.c)
 */

_DWORD *__thiscall wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::~wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
