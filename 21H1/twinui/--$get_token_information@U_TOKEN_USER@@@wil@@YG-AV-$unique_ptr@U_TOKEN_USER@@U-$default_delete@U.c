/*
 * XREFs of ??$get_token_information@U_TOKEN_USER@@@wil@@YG?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1E85
 * Callers:
 *     ?GetPackagePath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E3175 (-GetPackagePath@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 * Callees:
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1BF7 (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG-AV-$unique_ptr.c)
 */

_DWORD *__thiscall wil::get_token_information<_TOKEN_USER>(_DWORD *this)
{
  wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(this);
  return this;
}
