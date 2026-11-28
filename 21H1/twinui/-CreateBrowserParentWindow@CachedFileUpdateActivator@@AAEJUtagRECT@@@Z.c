/*
 * XREFs of ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AAEJUtagRECT@@@Z @ 0x1033D205
 * Callers:
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AAEJXZ @ 0x1033D2C1 (-CreateExplorerBrowser@CachedFileUpdateActivator@@AAEJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __thiscall CachedFileUpdateActivator::CreateBrowserParentWindow(CachedFileUpdateActivator *this, struct tagRECT a2)
{
  int WindowInBand; // eax
  void *v5; // [esp+0h] [ebp-40h]
  unsigned int v6; // [esp+4h] [ebp-3Ch]
  const char *v7; // [esp+8h] [ebp-38h]
  WNDCLASSEXW v8; // [esp+10h] [ebp-30h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  v8.cbSize = 48;
  v8.cbClsExtra = 0;
  v8.cbWndExtra = 0;
  v8.hIcon = 0;
  v8.hbrBackground = 0;
  v8.lpszMenuName = 0;
  v8.hIconSm = 0;
  v8.style = 3;
  v8.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v8.hInstance = (HINSTANCE)&_ImageBase;
  v8.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  v8.lpszClassName = (LPCWSTR)L"ParentCFUActivatorWindow";
  RegisterClassExW(&v8);
  WindowInBand = CreateWindowInBandEx(
                   136314880,
                   L"ParentCFUActivatorWindow",
                   0,
                   100663296,
                   a2.left,
                   a2.top,
                   a2.right - a2.left,
                   a2.bottom - a2.top,
                   0,
                   0,
                   &_ImageBase,
                   this != 0 ? (char *)this + 36 : 0,
                   1,
                   1);
  *((_DWORD *)this + 13) = WindowInBand;
  if ( WindowInBand )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
             v5,
             v6,
             v7);
}
