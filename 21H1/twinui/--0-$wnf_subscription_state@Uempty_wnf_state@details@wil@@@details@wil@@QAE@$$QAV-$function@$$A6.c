/*
 * XREFs of ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x100ECF0B
 * Callers:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@KPAPAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x100ECE1F (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME.c)
 * Callees:
 *     ??0?$function@$$A6GXXZ@wistd@@QAE@$$QAV01@@Z @ 0x100ECF54 (--0-$function@$$A6GXXZ@wistd@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
        _DWORD *this,
        int a2)
{
  *this = &wil::details::wnf_subscription_state_base::`vftable';
  this[1] = 0;
  *this = &wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vftable';
  wistd::function<void __stdcall (void)>::function<void __stdcall (void)>(a2);
  return this;
}
