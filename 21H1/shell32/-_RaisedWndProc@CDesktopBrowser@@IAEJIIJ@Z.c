/*
 * XREFs of ?_RaisedWndProc@CDesktopBrowser@@IAEJIIJ@Z @ 0x69C66DAE
 * Callers:
 *     ?s_RaisedWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z @ 0x69C67160 (-s_RaisedWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IAEJXZ @ 0x69979378 (-_SaveViewState@CDesktopBrowser@@IAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CDesktopBrowser::_RaisedWndProc(HWND *this, UINT Msg, WPARAM wParam)
{
  int v3; // ebx
  void *v5; // eax
  LPARAM v8; // [esp+0h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-4h]

  v3 = 0;
  switch ( Msg )
  {
    case 2u:
      RemovePropW(this[33], L"NonRudeHWND");
      RemovePropW(this[33], L"DesktopWindow");
      break;
    case 5u:
      if ( (_DWORD)wParam == 1 )
        ShowWindow(this[33], 9);
      goto LABEL_12;
    case 6u:
    case 0x1Cu:
    case 0x47u:
LABEL_12:
      (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)this[120] + 12))(
        *(_DWORD *)(*(_DWORD *)this[120] + 12),
        this[120]);
      return v3;
    case 0x2E0u:
      if ( *((_BYTE *)this + 129) )
      {
        v5 = (void *)CDesktopBrowser::_SaveViewState((CDesktopBrowser *)this);
        if ( (int)v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\desktop.cpp",
            v5,
            v8,
            (const char *)HIDWORD(v8),
            v9);
      }
      return v3;
  }
  if ( Msg == 78 || Msg == 20 || Msg >= 0x400 )
    return SendMessageW(this[18], Msg, wParam, v8);
  else
    return SHDefWindowProc(this[33], Msg, wParam, HIDWORD(wParam));
}
