/*
 * XREFs of ?close_reset@?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHSTRING__@@@Z @ 0x69A39792
 * Callers:
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHSTRING__@@XZ @ 0x6998509B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1-WindowsDele.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  HRESULT (__stdcall *v2)(HSTRING); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = WindowsDeleteString;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
