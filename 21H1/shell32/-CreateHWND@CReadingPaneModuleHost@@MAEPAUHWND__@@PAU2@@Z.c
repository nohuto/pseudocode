/*
 * XREFs of ?CreateHWND@CReadingPaneModuleHost@@MAEPAUHWND__@@PAU2@@Z @ 0x698F02F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CReadingPaneCallback@@SGJPAUHWND__@@PAPAUIPreviewHostCallback@@@Z @ 0x698C3207 (-CreateInstance@CReadingPaneCallback@@SGJPAUHWND__@@PAPAUIPreviewHostCallback@@@Z.c)
 *     ?CreateInstance@CPreviewHost@@SGJPAUHINSTANCE__@@PAUHWND__@@PAUIPreviewHostCallback@@ABU_GUID@@PAPAX@Z @ 0x698C33CD (-CreateInstance@CPreviewHost@@SGJPAUHINSTANCE__@@PAUHWND__@@PAUIPreviewHostCallback@@ABU_GUID@@P.c)
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

IUnknown *__thiscall CReadingPaneModuleHost::CreateHWND(void **this, HWND hWnd)
{
  IUnknown *v2; // esi
  int Window; // eax
  HWND v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-50h]
  void **v8; // [esp+4h] [ebp-4Ch]
  tagRECT Rect; // [esp+Ch] [ebp-44h] BYREF
  WNDCLASSEXW v10; // [esp+1Ch] [ebp-34h] BYREF

  v2 = 0;
  v10.cbSize = 48;
  v10.cbClsExtra = 0;
  v10.hIcon = 0;
  v10.hCursor = 0;
  v10.lpszMenuName = 0;
  v10.hIconSm = 0;
  v10.style = 3;
  v10.lpfnWndProc = (WNDPROC)CReadingPaneModuleHost::ModuleHostWndProc;
  v10.cbWndExtra = 4;
  v10.hInstance = g_hinst;
  v10.hbrBackground = GetSysColorBrush(5);
  v10.lpszClassName = L"Shell Preview Extension Host";
  RegisterClassExW(&v10);
  if ( GetWindowRect(hWnd, &Rect) )
  {
    Window = SHFusionCreateWindow(
               L"Shell Preview Extension Host",
               L"Shell Preview Extension Host",
               0x52000000u,
               0,
               0,
               Rect.right - Rect.left,
               Rect.bottom - Rect.top,
               hWnd,
               0,
               g_hinst,
               this);
    v2 = (IUnknown *)Window;
    if ( Window )
    {
      if ( CReadingPaneCallback::CreateInstance(Window, this + 53) < 0
        || CPreviewHost::CreateInstance(v2, (IUnknown *)g_hinst, (IUnknown *)this[53], v5, this + 52, v7, v8) < 0 )
      {
        DestroyWindow((HWND)v2);
        return 0;
      }
    }
  }
  return v2;
}
