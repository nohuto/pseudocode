/*
 * XREFs of ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ED1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017FF44 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x1802CDC20 (_anonymous_namespace_--GetDummyBitmap.c)
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x1802E5E68 (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802E6094 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802E728C (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802E90B0 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E9660 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1802E9920 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802EB5C8 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

LRESULT __fastcall NotesManager::s_TopWndProc(HWND a1, UINT Msg, HWND hWnd, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v9; // rbx
  NotesManager *v10; // rbx
  const char *v12; // r9
  int ShouldApplicationRestart; // eax
  volatile int *v14; // rdx
  int started; // eax
  __int64 v16; // rdx
  int v17; // eax
  int DummyBitmap; // eax
  int v19; // esi
  HBITMAP v20; // rbx
  HRESULT v21; // eax
  HWND v22; // rcx
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  HBITMAP hbmp[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = (volatile signed __int32 *)WindowLongPtrW;
  switch ( Msg )
  {
    case 0x81u:
      v10 = (NotesManager *)*lParam;
      if ( *lParam )
      {
        SetWindowLongPtrW(a1, 0, *lParam);
        NotesManager::_SetDefaultIconForThumbnail(v10, a1);
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x401u:
      if ( WindowLongPtrW )
      {
        if ( !DestroyWindow(a1) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x1427,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v12);
        return 0LL;
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x10u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
      if ( ShouldApplicationRestart < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x142C,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)ShouldApplicationRestart);
      started = NotesManager::_StartCloseApplication((NotesManager *)v9, v14);
      if ( started >= 0 )
        return 0LL;
      v16 = 5165LL;
      goto LABEL_57;
    case 0x11u:
      if ( WindowLongPtrW )
        *(_BYTE *)(WindowLongPtrW + 259) = 1;
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x323u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      started = NotesManager::_SetIconBitmap((NotesManager *)WindowLongPtrW, WORD1(lParam), (unsigned __int16)lParam);
      if ( started < 0 )
      {
        v16 = 5174LL;
LABEL_57:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
      }
      break;
    case 0x47u:
      if ( WindowLongPtrW )
      {
        v17 = NotesManager::_HandleMainWindowPositionChanged((HWND *)WindowLongPtrW);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x143B,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v17);
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x326u:
      hbmp[0] = 0LL;
      DummyBitmap = anonymous_namespace_::GetDummyBitmap((char *)hbmp);
      v19 = DummyBitmap;
      if ( DummyBitmap < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1440,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)DummyBitmap);
      v20 = hbmp[0];
      if ( !v19 )
      {
        v21 = DwmSetIconicLivePreviewBitmap(a1, hbmp[0], 0LL, 1u);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1443,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v21);
      }
      if ( v20 )
        DeleteObject(v20);
      return 0LL;
    case 0x112u:
      if ( WindowLongPtrW && hWnd == (HWND)61472 )
      {
        v22 = *(HWND *)(WindowLongPtrW + 208);
        if ( v22 )
          _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 248), (__int64)GetLastActivePopup(v22));
        else
          _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 248), 0LL);
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x100u:
      if ( !WindowLongPtrW || hWnd != (HWND)9 )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      started = NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)WindowLongPtrW);
      if ( started < 0 )
      {
        v16 = 5202LL;
        goto LABEL_57;
      }
      break;
    case 6u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      _m_prefetchw((const void *)(WindowLongPtrW + 240));
      v23 = *(_DWORD *)(WindowLongPtrW + 240);
      do
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange(v9 + 60, v23, v23);
      }
      while ( v24 != v23 );
      if ( !v23 || (_WORD)hWnd != 1 || (unsigned int)NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)v9) )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      break;
    case 0x402u:
      if ( WindowLongPtrW )
      {
        started = NotesManager::_HandleFocusOnWindowMessage(hWnd);
        if ( started < 0 )
        {
          v16 = 5218LL;
          goto LABEL_57;
        }
      }
      break;
    default:
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
  }
  return 0LL;
}
