/*
 * XREFs of ?s_NotesBackgroundWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$invoke@P6GXUwindow_dc@wil@@@ZAAU12@@wistd@@YGX$$QAP6GXUwindow_dc@wil@@@ZAAU12@@Z @ 0x101447A3 (--$invoke@P6GXUwindow_dc@wil@@@ZAAU12@@wistd@@YGX$$QAP6GXUwindow_dc@wil@@@ZAAU12@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x102E0E3D (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 */

int __stdcall NotesManager::s_NotesBackgroundWndProc(HWND hWnd, UINT Msg, unsigned int wParam, HDC wParam_4)
{
  int v4; // ebx
  HDC v5; // eax
  unsigned __int32 v6; // ecx
  void *BackgroundWindowColorInfo; // eax
  HBRUSH SolidBrush; // eax
  HDC v10; // ebx
  HBRUSH v11; // esi
  LPARAM v13; // [esp+0h] [ebp-54h]
  const char *v14; // [esp+8h] [ebp-4Ch]
  _DWORD v15[2]; // [esp+18h] [ebp-3Ch] BYREF
  BOOL (__stdcall *v16)(HGDIOBJ); // [esp+20h] [ebp-34h] BYREF
  HBRUSH v17; // [esp+24h] [ebp-30h] BYREF
  LONG WindowLongW; // [esp+28h] [ebp-2Ch] BYREF
  COLORREF color; // [esp+2Ch] [ebp-28h] BYREF
  HDC hDC; // [esp+30h] [ebp-24h]
  tagRECT Rect; // [esp+34h] [ebp-20h] BYREF
  int v22; // [esp+50h] [ebp-4h]
  void *retaddr; // [esp+58h] [ebp+4h]

  v4 = 0;
  hDC = wParam_4;
  WindowLongW = GetWindowLongW(hWnd, 0);
  switch ( Msg )
  {
    case 0x81u:
      v5 = hDC;
      v6 = *(_DWORD *)hDC;
      color = v6;
      if ( !v6 )
        goto LABEL_5;
      SetWindowLongW(hWnd, 0, v6);
      *(_DWORD *)(color + 104) = hWnd;
      goto LABEL_4;
    case 0x14u:
      if ( GetClientRect(hWnd, &Rect) )
      {
        hDC = GetDC(hWnd);
        v22 = 0;
        BackgroundWindowColorInfo = anonymous_namespace_::GetBackgroundWindowColorInfo((int *)&color);
        if ( (int)BackgroundWindowColorInfo < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            BackgroundWindowColorInfo,
            v13,
            (const char *)HIDWORD(v13),
            (int)v14);
        SolidBrush = CreateSolidBrush(color);
        v10 = hDC;
        v11 = SolidBrush;
        FillRect(hDC, &Rect, SolidBrush);
        if ( v11 )
        {
          v17 = v11;
          v16 = DeleteObject;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
        }
        v22 = -1;
        if ( v10 )
        {
          v15[0] = v10;
          v15[1] = hWnd;
          WindowLongW = (LONG)wil::window_dc::close;
          wistd::invoke<void (__stdcall *)(wil::window_dc),wil::window_dc &>(&WindowLongW, v15);
        }
        return 1;
      }
LABEL_4:
      v5 = hDC;
      goto LABEL_5;
    case 2u:
      SetWindowLongW(hWnd, 0, 0);
      return DefWindowProcW(hWnd, Msg, __PAIR64__((unsigned int)hDC, wParam), v13);
  }
  if ( Msg != 1025 )
  {
    v5 = hDC;
    if ( Msg != 32 || (_WORD)hDC != 0xFFFE )
    {
LABEL_5:
      if ( WindowLongW )
      {
        if ( Msg == 16 )
          return v4;
        return DefWindowProcW((HWND)*(_DWORD *)(WindowLongW + 104), Msg, __PAIR64__((unsigned int)v5, wParam), v13);
      }
      return DefWindowProcW(hWnd, Msg, __PAIR64__((unsigned int)hDC, wParam), v13);
    }
    if ( HIWORD(hDC) == 513 || HIWORD(hDC) == 516 || HIWORD(hDC) == 519 || HIWORD(hDC) == 523 )
      return 1;
    goto LABEL_4;
  }
  if ( !DestroyWindow(hWnd) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v13,
      HIDWORD(v13),
      v14);
  return 0;
}
