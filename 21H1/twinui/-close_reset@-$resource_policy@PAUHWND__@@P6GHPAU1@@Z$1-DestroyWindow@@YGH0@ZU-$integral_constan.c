/*
 * XREFs of ?close_reset@?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHWND__@@@Z @ 0x10300174
 * Callers:
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AAEXPAUHWND__@@@Z @ 0x102FF37D (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AAEXPAUHWND__@@@Z.c)
 *     ??1HostAppBackground@@QAE@XZ @ 0x103F7634 (--1HostAppBackground@@QAE@XZ.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QAEJXZ @ 0x103F7818 (-CreateBackgroundWindow@HostAppBackground@@QAEJXZ.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  BOOL (__stdcall *v2)(HWND); // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = this;
  v2 = DestroyWindow;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
