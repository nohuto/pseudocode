/*
 * XREFs of ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z @ 0x101E3DEF
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_23f41b17a7035071cc5a15338a299121_@@@details@wil@@QAE@XZ @ 0x1012FF42 (--1-$ScopeExitFn@V_lambda_23f41b17a7035071cc5a15338a299121_@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     _IsPackageRundownNotificationForStoreLicensePresent@0 @ 0x10129DFA (_IsPackageRundownNotificationForStoreLicensePresent@0.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1BF7 (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG-AV-$unique_ptr.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x101E4C1A (-_Throw_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall DesktopAppXActivator::NotifyLicensingActivationFailure(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2)
{
  DWORD CurrentProcessId; // eax
  void *v3; // eax
  void *v4; // eax
  void *v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  const char *v7; // [esp+8h] [ebp-20h]
  DWORD pSessionId; // [esp+10h] [ebp-18h] BYREF
  _DWORD *v9; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+2Ch] [ebp+4h]

  v10 = 0;
  if ( IsPackageRundownNotificationForStoreLicensePresent((int)this) )
  {
    wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(&v9);
    LOBYTE(v10) = 1;
    CurrentProcessId = GetCurrentProcessId();
    if ( !ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
      wil::details::in1diag3::_Throw_GetLastError(
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
        v5,
        (unsigned int)v6,
        v7);
    v3 = (void *)PackageRundownNotificationForStoreLicense(a2, pSessionId, *v9);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(retaddr, v3, (unsigned int)v5, v6, (int)v7);
    v4 = v9;
    v9 = 0;
    if ( v4 )
      operator delete(v4);
  }
}
