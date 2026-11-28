/*
 * XREFs of ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPrivilegedForegroundOperations@@@Z @ 0x10143C74
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4@AAPAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YGJPAPAVProxyModalWindow@Internal@ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x101427DA (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YGJXZ @ 0x100AD607 (-ResultFromKnownLastError@@YGJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ?GetCenter@CRect@Geometry@@QBE?AUCPoint@2@XZ @ 0x101B3713 (-GetCenter@CRect@Geometry@@QBE-AUCPoint@2@XZ.c)
 *     ??4?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEAAV012@PAVProxyModalWindow@Internal@ShellExperienceHelpers@@@Z @ 0x102CB442 (--4-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEAAV012@PAVProx.c)
 */

void *__thiscall ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND a2,
        HWND hWnd,
        struct IPrivilegedForegroundOperations *a4)
{
  void *Error; // eax
  void *v6; // esi
  size_t v8; // [esp-4h] [ebp-5Ch]
  unsigned int v9; // [esp+0h] [ebp-58h]
  const char *v10; // [esp+4h] [ebp-54h]
  int v11; // [esp+8h] [ebp-50h]
  int X[2]; // [esp+Ch] [ebp-4Ch] BYREF
  WNDCLASSEXW v13; // [esp+14h] [ebp-44h] BYREF
  tagRECT Rect; // [esp+44h] [ebp-14h] BYREF
  int retaddr; // [esp+5Ch] [ebp+4h]

  *((_DWORD *)this + 15) = RegisterWindowMessageW(L"2cf5cdc7-9171-417e-96e3-3c6d72f2d9fc");
  *((_DWORD *)this + 16) = RegisterWindowMessageW(L"2f50450c-4fb0-4322-be38-67d8d535b5f4");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
    (int *)this + 13,
    (int)a4);
  LODWORD(v8) = 44;
  v13.cbSize = 48;
  memset(&v13.style, 0, v8);
  v13.style = 512;
  v13.lpfnWndProc = (WNDPROC)CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>::s_WndProcBase;
  v13.lpszClassName = (LPCWSTR)L"ProxyModalWindow";
  v13.hInstance = (HINSTANCE)&_ImageBase;
  v13.cbWndExtra = 4;
  RegisterClassExW(&v13);
  memset(&Rect, 0, sizeof(Rect));
  GetWindowRect(hWnd, &Rect);
  Geometry::CRect::GetCenter(&Rect, X);
  CreateWindowExW(0x200080u, v13.lpszClassName, 0, 0x80000000, X[0], X[1], 0, 0, hWnd, 0, (HINSTANCE)&_ImageBase, this);
  if ( *((_DWORD *)this + 3) )
  {
    *((_DWORD *)this + 11) = a2;
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::operator=(this);
    ShowWindow(*((HWND *)this + 3), 5);
    return 0;
  }
  else
  {
    Error = (void *)ResultFromKnownLastError();
    v6 = Error;
    if ( (int)Error < 0 )
      wil::details::in1diag3::Return_Hr(
        87,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
        Error,
        v9,
        v10,
        v11);
    return v6;
  }
}
