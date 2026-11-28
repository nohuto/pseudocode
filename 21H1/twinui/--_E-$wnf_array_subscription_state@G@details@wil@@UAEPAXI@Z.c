/*
 * XREFs of ??_E?$wnf_array_subscription_state@G@details@wil@@UAEPAXI@Z @ 0x101E9690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_array_subscription_state@G@details@wil@@UAE@XZ @ 0x101E927A (--1-$wnf_array_subscription_state@G@details@wil@@UAE@XZ.c)
 */

_DWORD *__thiscall wil::details::wnf_array_subscription_state<unsigned short>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  wil::details::wnf_array_subscription_state<unsigned short>::~wnf_array_subscription_state<unsigned short>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
