/*
 * XREFs of ??_G?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UAEPAXI@Z @ 0x102396E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UAE@XZ @ 0x10239570 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UAE@XZ.c)
 */

_DWORD *__thiscall wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::~wnf_subscription_state<wil::details::empty_wnf_state>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
