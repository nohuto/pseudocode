/*
 * XREFs of ??1HostAppBackground@@QAE@XZ @ 0x103F7634
 * Callers:
 *     _lambda_e9833c68637293d30ddd6f22a56273db_::operator() @ 0x103F76AD (_lambda_e9833c68637293d30ddd6f22a56273db_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHWND__@@@Z @ 0x10300174 (-close_reset@-$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1-DestroyWindow@@YGH0@ZU-$integral_constan.c)
 */

void __thiscall HostAppBackground::~HostAppBackground(void **this)
{
  void *v2; // ecx
  BOOL (__stdcall *v3)(HWND); // [esp+8h] [ebp-14h] BYREF
  _DWORD v4[4]; // [esp+Ch] [ebp-10h] BYREF

  v2 = *this;
  if ( v2 )
    wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>::close_reset(v2);
  *this = 0;
  UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&_ImageBase);
  v4[3] = 0;
  if ( *this )
  {
    v4[0] = *this;
    v3 = DestroyWindow;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, v4);
  }
}
