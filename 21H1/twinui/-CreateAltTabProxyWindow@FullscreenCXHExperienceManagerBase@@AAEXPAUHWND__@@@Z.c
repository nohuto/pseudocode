/*
 * XREFs of ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AAEXPAUHWND__@@@Z @ 0x102FF37D
 * Callers:
 *     _lambda_f15bf0909ad0ecdf823db5ee918b392d_::operator() @ 0x102FF33F (_lambda_f15bf0909ad0ecdf823db5ee918b392d_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?close_reset@?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHWND__@@@Z @ 0x10300174 (-close_reset@-$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1-DestroyWindow@@YGH0@ZU-$integral_constan.c)
 *     ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YGJPBGPAPAG@Z @ 0x103D092F (-GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YGJPBGPAPAG@Z.c)
 */

void __thiscall FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
        FullscreenCXHExperienceManagerBase *this,
        HWND lpParam)
{
  void *NormalDisplayNameFromAppId; // eax
  const WCHAR *v4; // esi
  int v5; // eax
  HWND Window; // esi
  LPCWSTR v7; // eax
  int v8; // [esp-1Ch] [ebp-74h]
  int v9; // [esp-18h] [ebp-70h]
  int SystemMetrics; // [esp-14h] [ebp-6Ch]
  size_t v11; // [esp-4h] [ebp-5Ch]
  ImmersiveAppHelpers *v12; // [esp+0h] [ebp-58h]
  unsigned int v13; // [esp+0h] [ebp-58h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-54h]
  const char *v15; // [esp+4h] [ebp-54h]
  unsigned __int16 **v16; // [esp+8h] [ebp-50h]
  int v17; // [esp+8h] [ebp-50h]
  WNDCLASSEXW v18; // [esp+10h] [ebp-48h] BYREF
  void (__stdcall *v19)(LPVOID); // [esp+40h] [ebp-18h] BYREF
  LPCWSTR v20; // [esp+44h] [ebp-14h] BYREF
  LPCWSTR lpWindowName; // [esp+48h] [ebp-10h] BYREF
  int v22; // [esp+54h] [ebp-4h]
  void *retaddr; // [esp+5Ch] [ebp+4h]

  LODWORD(v11) = 44;
  v18.cbSize = 48;
  memset(&v18.style, 0, v11);
  v18.style = 512;
  v18.lpfnWndProc = (WNDPROC)FullscreenCXHExperienceManagerBase::s_AltTabProxyWndProc;
  v18.hInstance = (HINSTANCE)&_ImageBase;
  v18.lpszClassName = (LPCWSTR)L"Shell_OOBEProxy";
  v18.cbWndExtra = 4;
  RegisterClassExW(&v18);
  lpWindowName = 0;
  v22 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpWindowName);
  NormalDisplayNameFromAppId = (void *)ImmersiveAppHelpers::GetNormalDisplayNameFromAppId(v12, v14, v16);
  if ( (int)NormalDisplayNameFromAppId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      NormalDisplayNameFromAppId,
      v13,
      v15,
      v17);
  v4 = lpWindowName;
  SystemMetrics = GetSystemMetrics(79);
  v9 = GetSystemMetrics(78);
  v8 = GetSystemMetrics(77);
  v5 = GetSystemMetrics(76);
  Window = CreateWindowExW(
             0x240000u,
             v18.lpszClassName,
             v4,
             0x80000000,
             v5,
             v8,
             v9,
             SystemMetrics,
             0,
             0,
             (HINSTANCE)&_ImageBase,
             lpParam);
  if ( *((_DWORD *)this + 33) )
    wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>::close_reset();
  v22 = -1;
  v7 = lpWindowName;
  *((_DWORD *)this + 33) = Window;
  if ( v7 )
  {
    v20 = v7;
    v19 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
  }
}
