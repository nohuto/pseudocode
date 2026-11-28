/*
 * XREFs of ?CreateBackgroundWindow@HostAppBackground@@QAEJXZ @ 0x103F7818
 * Callers:
 *     _lambda_e9833c68637293d30ddd6f22a56273db_::operator() @ 0x103F76AD (_lambda_e9833c68637293d30ddd6f22a56273db_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?close_reset@?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHWND__@@@Z @ 0x10300174 (-close_reset@-$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1-DestroyWindow@@YGH0@ZU-$integral_constan.c)
 */

int __thiscall HostAppBackground::CreateBackgroundWindow(void **this)
{
  int v3; // eax
  HWND WindowInBand; // esi
  int v5; // [esp-20h] [ebp-5Ch]
  int v6; // [esp-1Ch] [ebp-58h]
  int SystemMetrics; // [esp-18h] [ebp-54h]
  size_t v8; // [esp-4h] [ebp-40h]
  void *v9; // [esp+0h] [ebp-3Ch]
  unsigned int v10; // [esp+4h] [ebp-38h]
  const char *v11; // [esp+8h] [ebp-34h]
  WNDCLASSEXW v12; // [esp+Ch] [ebp-30h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  LODWORD(v8) = 44;
  v12.cbSize = 48;
  memset(&v12.style, 0, v8);
  v12.lpfnWndProc = (WNDPROC)HostAppBackground::s_WndProc;
  v12.hInstance = (HINSTANCE)&_ImageBase;
  v12.hbrBackground = (HBRUSH)GetStockObject(4);
  v12.lpszClassName = L"UserOOBEWindowClass";
  if ( !RegisterClassExW(&v12) && GetLastError() != 1410 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v9,
             v10,
             v11);
  SystemMetrics = GetSystemMetrics(79);
  v6 = GetSystemMetrics(78);
  v5 = GetSystemMetrics(77);
  v3 = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(
                         0x10000,
                         L"UserOOBEWindowClass",
                         0,
                         -2013265920,
                         v3,
                         v5,
                         v6,
                         SystemMetrics,
                         0,
                         0,
                         &_ImageBase,
                         0,
                         6);
  if ( !WindowInBand )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v9,
             v10,
             v11);
  if ( *this )
    wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>::close_reset(*this);
  *this = WindowInBand;
  ShowWindow(WindowInBand, 8);
  return 0;
}
