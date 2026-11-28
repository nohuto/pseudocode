/*
 * XREFs of ?CreateAppViewWindow@CAppInstanceView@@AAEJPAUIShellBrowser@@PAUtagRECT@@@Z @ 0x10309D3D
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x10309EB0 (-CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

unsigned int __thiscall CAppInstanceView::CreateAppViewWindow(HWND *this, struct IShellBrowser *a2, struct tagRECT *a3)
{
  HWND v4; // edx
  HWND Window; // eax
  struct tagRECT *v6; // edi
  unsigned int result; // eax
  signed int LastError; // eax
  unsigned int v9; // esi
  bool v10; // sf
  unsigned int v11; // [esp+0h] [ebp-6Ch]
  const char *v12; // [esp+4h] [ebp-68h]
  int v13; // [esp+8h] [ebp-64h]
  WNDCLASSEXW v14; // [esp+10h] [ebp-5Ch] BYREF
  struct tagRECT *v15; // [esp+40h] [ebp-2Ch]
  HWND hWndFrom; // [esp+44h] [ebp-28h] BYREF
  int v17; // [esp+48h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+4Ch] [ebp-20h] BYREF
  int v19; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v4 = 0;
  v15 = a3;
  hWndFrom = 0;
  if ( a2 )
  {
    v17 = 0;
    v19 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellBrowser *, IShellView **), struct IShellBrowser *, int *))a2->lpVtbl->QueryActiveShellView)(
           a2->lpVtbl->QueryActiveShellView,
           a2,
           &v17) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v17 + 12))(
        *(_DWORD *)(*(_DWORD *)v17 + 12),
        v17,
        &hWndFrom);
    v19 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v4 = hWndFrom;
  }
  memset(&Rect, 0, sizeof(Rect));
  if ( v4 )
  {
    GetWindowRect(v4, &Rect);
    MapWindowPoints(hWndFrom, 0, (LPPOINT)&Rect, 2u);
  }
  v14.cbSize = 48;
  v14.cbClsExtra = 0;
  v14.cbWndExtra = 0;
  v14.hIcon = 0;
  v14.hbrBackground = 0;
  v14.lpszMenuName = 0;
  v14.hIconSm = 0;
  v14.style = 3;
  v14.lpfnWndProc = (WNDPROC)CAppInstanceView::s_AppInstWndProc;
  v14.hInstance = (HINSTANCE)&_ImageBase;
  v14.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  v14.lpszClassName = L"AppHostedWindow";
  RegisterClassExW(&v14);
  Window = CreateWindowExW(
             0,
             L"AppHostedWindow",
             0,
             0x56000000u,
             Rect.left,
             Rect.top,
             Rect.right - Rect.left,
             Rect.bottom - Rect.top,
             this[28],
             0,
             (HINSTANCE)&_ImageBase,
             this);
  this[29] = Window;
  if ( Window )
  {
    SetWindowLongW(Window, -21, (LONG)this);
    v6 = v15;
    result = 0;
    v15->left = Rect.left;
    v6 = (struct tagRECT *)((char *)v6 + 4);
    v6->left = Rect.top;
    v6 = (struct tagRECT *)((char *)v6 + 4);
    v6->left = Rect.right;
    v6->top = Rect.bottom;
  }
  else
  {
    LastError = GetLastError();
    v9 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      274,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (void *)v9,
      v11,
      v12,
      v13);
    return v9;
  }
  return result;
}
