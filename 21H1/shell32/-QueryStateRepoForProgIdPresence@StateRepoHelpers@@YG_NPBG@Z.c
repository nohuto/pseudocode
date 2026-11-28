/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z @ 0x698F0E5E
 * Callers:
 *     ?IsProgidRegistered@@YG_NPBGPAPAUHKEY__@@@Z @ 0x699262DE (-IsProgidRegistered@@YG_NPBGPAPAUHKEY__@@@Z.c)
 *     ??R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ @ 0x69988A4D (--R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ.c)
 * Callees:
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YG_NXZ @ 0x69908009 (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YG_NXZ.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x6995F989 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV-$unique_ptr@U_TOKEN_USER@@U-$def.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAEXPAU_TOKEN_USER@@@Z @ 0x6995FA5C (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAEXPAU_TOKEN_.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __thiscall StateRepoHelpers::QueryStateRepoForProgIdPresence(void *ecx0)
{
  void *token_information; // eax
  void *v3; // eax
  void *v4; // eax
  StateRepoHelpers *v6; // [esp+0h] [ebp-28h]
  unsigned int v7; // [esp+0h] [ebp-28h]
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  int v11; // [esp+10h] [ebp-18h] BYREF
  _DWORD *v12; // [esp+14h] [ebp-14h]
  int v13; // [esp+24h] [ebp-4h]

  v11 = 0;
  if ( StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(v6) )
  {
    v4 = (void *)ExtensionProgIdExists(0, ecx0, &v11);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        v4,
        v7,
        v9,
        v10);
  }
  else
  {
    v12 = 0;
    v13 = 0;
    token_information = (void *)wil::get_token_information_nothrow<_TOKEN_USER,0>(v7);
    if ( (int)token_information >= 0 )
    {
      v3 = (void *)ExtensionProgIdExists(*v12, ecx0, &v11);
      if ( (int)v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
          v3,
          v8,
          v9,
          v10);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        token_information,
        v8,
        v9,
        v10);
    }
    wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(0);
  }
  return v11 != 0;
}
