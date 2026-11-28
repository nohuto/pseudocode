/*
 * XREFs of ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x101447B9
 * Callers:
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ @ 0x1014526B (-ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ.c)
 * Callees:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@KPAPAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x100ECE1F (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

_DWORD *__thiscall wil::make_wnf_subscription<wil::details::empty_wnf_state>(_DWORD *this, int a2, int a3)
{
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  int v9[4]; // [esp+18h] [ebp-10h] BYREF
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v4 = (void *)wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
                 (const WNF_STATE_NAME *)WNF_AI_PACKAGEUPDATE,
                 a2,
                 0,
                 (void (__thiscall ****)(void *, int))v9);
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      v4,
      v6,
      v7,
      v8);
    __debugbreak();
  }
  *this = v9[0];
  v9[3] = 0;
  return this;
}
