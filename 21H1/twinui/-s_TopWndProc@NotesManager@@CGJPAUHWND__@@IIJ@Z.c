/*
 * XREFs of ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x102E1652 (_anonymous_namespace_--GetDummyBitmap.c)
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CGJIJ@Z @ 0x102F43C8 (-_HandleFocusOnWindowMessage@NotesManager@@CGJIJ@Z.c)
 *     ?_HandleMainWindowActivate@NotesManager@@AAE_NIJ@Z @ 0x102F44F8 (-_HandleMainWindowActivate@NotesManager@@AAE_NIJ@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AAEJXZ @ 0x102F46EE (-_HandleMainWindowPositionChanged@NotesManager@@AAEJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ @ 0x102F5B32 (-_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z @ 0x102F7736 (-_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AAEJHH@Z @ 0x102F7D42 (-_SetIconBitmap@NotesManager@@AAEJHH@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z @ 0x102F7FE5 (-_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AAEJXZ @ 0x102F9ECC (-_StartCloseApplication@NotesManager@@AAEJXZ.c)
 */

int __stdcall NotesManager::s_TopWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // eax
  int v4; // ecx
  NotesManager *v5; // esi
  NotesManager *v6; // esi
  void *ShouldApplicationRestart; // eax
  void *started; // eax
  void *v10; // eax
  void *DummyBitmap; // eax
  void *v12; // esi
  bool v13; // zf
  HBITMAP v14; // esi
  void *v15; // eax
  volatile __int32 *v16; // ecx
  HWND LastActivePopup; // eax
  LPARAM v18; // [esp+0h] [ebp-18h]
  const char *v19; // [esp+8h] [ebp-10h]
  BOOL (__stdcall *v20)(HGDIOBJ); // [esp+Ch] [ebp-Ch] BYREF
  HBITMAP v21; // [esp+10h] [ebp-8h] BYREF
  HBITMAP hbmp; // [esp+14h] [ebp-4h] BYREF
  void *retaddr; // [esp+1Ch] [ebp+4h]

  WindowLongW = GetWindowLongW(hWnd, 0);
  v5 = (NotesManager *)WindowLongW;
  switch ( Msg )
  {
    case 0x81u:
      v6 = (NotesManager *)*(_DWORD *)HIDWORD(wParam);
      if ( *(_DWORD *)HIDWORD(wParam) )
      {
        SetWindowLongW(hWnd, 0, *(_DWORD *)HIDWORD(wParam));
        NotesManager::_SetDefaultIconForThumbnail(v6, hWnd);
      }
      return DefWindowProcW(hWnd, Msg, wParam, v18);
    case 0x401u:
      if ( WindowLongW )
      {
        if ( !DestroyWindow(hWnd) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (void *)v18,
            HIDWORD(v18),
            v19);
        return 0;
      }
      return DefWindowProcW(hWnd, Msg, wParam, v18);
    case 0x10u:
      if ( !WindowLongW )
        return DefWindowProcW(hWnd, Msg, wParam, v18);
      ShouldApplicationRestart = (void *)NotesManager::_SetShouldApplicationRestart(0);
      if ( (int)ShouldApplicationRestart < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          ShouldApplicationRestart,
          v18,
          (const char *)HIDWORD(v18),
          (int)v19);
      started = NotesManager::_StartCloseApplication(v5);
      if ( (int)started >= 0 )
        return 0;
      goto LABEL_53;
    case 0x11u:
      if ( WindowLongW )
        *(_BYTE *)(WindowLongW + 131) = 1;
      return DefWindowProcW(hWnd, Msg, wParam, v18);
    case 0x323u:
      if ( !WindowLongW )
        return DefWindowProcW(hWnd, Msg, wParam, v18);
      started = (void *)NotesManager::_SetIconBitmap(
                          (NotesManager *)WindowLongW,
                          HIWORD(HIDWORD(wParam)),
                          WORD2(wParam));
      if ( (int)started < 0 )
        goto LABEL_53;
      return 0;
    case 0x47u:
      if ( WindowLongW )
      {
        v10 = NotesManager::_HandleMainWindowPositionChanged((NotesManager *)WindowLongW);
        if ( (int)v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v10,
            v18,
            (const char *)HIDWORD(v18),
            (int)v19);
      }
      return DefWindowProcW(hWnd, Msg, wParam, v18);
    case 0x326u:
      hbmp = 0;
      DummyBitmap = (void *)anonymous_namespace_::GetDummyBitmap((void **)&hbmp, (void *)WindowLongW, v4);
      v12 = DummyBitmap;
      v13 = DummyBitmap == 0;
      if ( (int)DummyBitmap < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          DummyBitmap,
          v18,
          (const char *)HIDWORD(v18),
          (int)v19);
        v13 = v12 == 0;
      }
      v14 = hbmp;
      if ( v13 )
      {
        v15 = (void *)DwmSetIconicLivePreviewBitmap(hWnd, hbmp, 0, 1u);
        if ( (int)v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v15,
            v18,
            (const char *)HIDWORD(v18),
            (int)v19);
          v14 = hbmp;
        }
      }
      if ( v14 )
      {
        v21 = v14;
        v20 = DeleteObject;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v21);
      }
      return 0;
    case 0x112u:
      if ( WindowLongW && (_DWORD)wParam == 61472 )
      {
        v16 = (volatile __int32 *)(WindowLongW + 124);
        if ( *(_DWORD *)(WindowLongW + 108) )
        {
          LastActivePopup = GetLastActivePopup(*(HWND *)(WindowLongW + 108));
          v16 = (volatile __int32 *)((char *)v5 + 124);
        }
        else
        {
          LastActivePopup = 0;
        }
        _InterlockedExchange(v16, (__int32)LastActivePopup);
      }
      return DefWindowProcW(hWnd, Msg, wParam, v18);
    case 0x100u:
      if ( !WindowLongW || (_DWORD)wParam != 9 )
        return DefWindowProcW(hWnd, Msg, wParam, v18);
      started = NotesManager::_MoveFocusToLastActiveWindow((NotesManager *)WindowLongW);
      if ( (int)started >= 0 )
        return 0;
LABEL_53:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        started,
        v18,
        (const char *)HIDWORD(v18),
        (int)v19);
      return 0;
    case 6u:
      if ( !WindowLongW || !NotesManager::_HandleMainWindowActivate((NotesManager *)WindowLongW, wParam, v4) )
        return DefWindowProcW(hWnd, Msg, wParam, v18);
      return 0;
  }
  if ( Msg != 1026 )
    return DefWindowProcW(hWnd, Msg, wParam, v18);
  if ( WindowLongW )
  {
    started = (void *)NotesManager::_HandleFocusOnWindowMessage((HWND)wParam);
    if ( (int)started < 0 )
      goto LABEL_53;
  }
  return 0;
}
