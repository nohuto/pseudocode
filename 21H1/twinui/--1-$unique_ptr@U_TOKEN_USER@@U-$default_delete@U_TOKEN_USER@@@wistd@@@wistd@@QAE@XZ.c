/*
 * XREFs of ??1?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAE@XZ @ 0x101E221E
 * Callers:
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1BF7 (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG-AV-$unique_ptr.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1E9B (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV-$unique_ptr@U_TOKEN_USER@@U-$def.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E3175 (-GetPackagePath@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z @ 0x101E3DEF (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::~unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>(
        void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  if ( v1 )
    operator delete(v1);
}
