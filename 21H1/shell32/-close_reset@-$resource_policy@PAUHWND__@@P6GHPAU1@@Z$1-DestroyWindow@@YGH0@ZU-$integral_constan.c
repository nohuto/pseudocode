/*
 * XREFs of ?close_reset@?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHWND__@@@Z @ 0x69B5DA6D
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHWND__@@XZ @ 0x69996B34 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1-DestroyWindow@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  BOOL (__stdcall *v2)(HWND); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = DestroyWindow;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
