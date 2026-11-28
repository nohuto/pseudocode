/*
 * XREFs of ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1BF7
 * Callers:
 *     ??$get_token_information@U_TOKEN_USER@@@wil@@YG?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1E85 (--$get_token_information@U_TOKEN_USER@@@wil@@YG-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z @ 0x101E3DEF (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1E9B (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV-$unique_ptr@U_TOKEN_USER@@U-$def.c)
 */

_DWORD *__thiscall wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(_DWORD *this)
{
  void *token_information; // eax
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  int v6; // [esp+8h] [ebp-1Ch]
  void *retaddr; // [esp+28h] [ebp+4h]

  *this = 0;
  token_information = (void *)wil::get_token_information_nothrow<_TOKEN_USER,0>();
  if ( (int)token_information < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      token_information,
      v4,
      v5,
      v6);
  return this;
}
