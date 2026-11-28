/*
 * XREFs of ?CreateFrame@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@PAUHWND__@@@Z @ 0x103205E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

int __stdcall ComponentUIHostedAppFrame::CreateFrame(
        ComponentUIHostedAppFrame *this,
        const struct tagRECT *a2,
        HWND hWndParent)
{
  HWND Window; // eax
  HANDLE Event; // eax
  void *v6; // ecx
  HANDLE v7; // edi
  void *v8; // ecx
  void *v9; // [esp+0h] [ebp-3Ch]
  unsigned int v10; // [esp+4h] [ebp-38h]
  const char *v11; // [esp+8h] [ebp-34h]
  WNDCLASSEXW v12; // [esp+Ch] [ebp-30h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v12.cbSize = 48;
  v12.cbClsExtra = 0;
  v12.hIcon = 0;
  v12.hbrBackground = 0;
  v12.lpszMenuName = 0;
  v12.hIconSm = 0;
  v12.style = 3;
  v12.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v12.hInstance = (HINSTANCE)&_ImageBase;
  v12.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  v12.lpszClassName = L"TargetWindowForVisualTree";
  v12.cbWndExtra = 4;
  RegisterClassExW(&v12);
  Window = CreateWindowExW(
             0,
             L"TargetWindowForVisualTree",
             0,
             0x56000000u,
             0,
             0,
             a2->right - a2->left,
             a2->bottom - a2->top,
             hWndParent,
             0,
             (HINSTANCE)&_ImageBase,
             this != (ComponentUIHostedAppFrame *)4 ? (char *)this + 52 : 0);
  *((_DWORD *)this + 14) = Window;
  if ( !Window )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v9,
             v10,
             v11);
  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  v6 = (void *)*((_DWORD *)this + 20);
  v7 = Event;
  *((_DWORD *)this + 20) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v6) )
    CloseHandle(v8);
  *((_DWORD *)this + 20) = v7;
  if ( v7 )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v9,
             v10,
             v11);
}
