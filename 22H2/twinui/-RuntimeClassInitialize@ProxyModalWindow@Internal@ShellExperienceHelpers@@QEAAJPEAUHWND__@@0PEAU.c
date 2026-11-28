/*
 * XREFs of ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802B7AAC
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1802AE5C4 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x1802B515C (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802B51B0 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

__int64 __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND a2,
        HWND a3,
        struct IPrivilegedForegroundOperations *a4)
{
  struct IPrivilegedForegroundOperations *v8; // rcx
  HWND v9; // rcx
  signed int Error; // eax
  unsigned int v11; // ebx
  __int64 v13[2]; // [rsp+60h] [rbp-39h] BYREF
  WNDCLASSEXW v14; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *((_DWORD *)this + 27) = RegisterWindowMessageW(L"2cf5cdc7-9171-417e-96e3-3c6d72f2d9fc");
  *((_DWORD *)this + 28) = RegisterWindowMessageW(L"2f50450c-4fb0-4322-be38-67d8d535b5f4");
  v8 = (struct IPrivilegedForegroundOperations *)*((_QWORD *)this + 12);
  if ( v8 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct IPrivilegedForegroundOperations *))(*(_QWORD *)a4 + 8LL))(a4);
      v8 = (struct IPrivilegedForegroundOperations *)*((_QWORD *)this + 12);
    }
    *((_QWORD *)this + 12) = a4;
    if ( v8 )
      (*(void (__fastcall **)(struct IPrivilegedForegroundOperations *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v14.cbSize = 80;
  memset_0(&v14.style, 0, 0x4CuLL);
  v14.style = 512;
  v14.lpfnWndProc = (WNDPROC)CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>::s_WndProcBase;
  v14.hInstance = (HINSTANCE)&_ImageBase;
  v14.lpszClassName = (LPCWSTR)L"ProxyModalWindow";
  v14.cbWndExtra = 8;
  RegisterClassExW(&v14);
  Rect = 0LL;
  GetWindowRect(a3, &Rect);
  CreateWindowExW(
    0x200080u,
    v14.lpszClassName,
    0LL,
    0x80000000,
    Rect.left + (Rect.right - Rect.left) / 2,
    Rect.top + (Rect.bottom - Rect.top) / 2,
    0,
    0,
    a3,
    0LL,
    (HINSTANCE)&_ImageBase,
    this);
  v9 = (HWND)*((_QWORD *)this + 3);
  if ( v9 )
  {
    *((_QWORD *)this + 10) = a2;
    if ( *((ShellExperienceHelpers::Internal::ProxyModalWindow **)this + 11) != this )
    {
      v13[0] = (__int64)this;
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(v13);
      v13[0] = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = this;
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(v13);
      v9 = (HWND)*((_QWORD *)this + 3);
    }
    ShowWindow(v9, 5);
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v11 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)Error);
    return v11;
  }
}
