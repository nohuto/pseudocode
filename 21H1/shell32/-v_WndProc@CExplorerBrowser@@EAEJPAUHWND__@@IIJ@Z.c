/*
 * XREFs of ?v_WndProc@CExplorerBrowser@@EAEJPAUHWND__@@IIJ@Z @ 0x69AB20E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExplorerBrowser@@UAGKXZ @ 0x69901420 (-Release@CExplorerBrowser@@UAGKXZ.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AAEJPAPAUHWND__@@@Z @ 0x699035F1 (-_GetFrameOrCurrentView@CExplorerBrowser@@AAEJPAPAUHWND__@@@Z.c)
 *     ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AAEXABUtagRECT@@@Z @ 0x69AB1F02 (-_SetViewRectAdjustForWrapper@CExplorerBrowser@@AAEXABUtagRECT@@@Z.c)
 */

int __thiscall CExplorerBrowser::v_WndProc(CExplorerBrowser *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // esi
  CExplorerBrowser *v5; // eax
  LPARAM v7; // [esp+0h] [ebp-1Ch]
  struct tagRECT v8; // [esp+8h] [ebp-14h] BYREF
  HWND v9; // [esp+18h] [ebp-4h] BYREF

  v4 = 0;
  if ( Msg == 5 )
  {
    v5 = (CExplorerBrowser *)((char *)this - 124);
    v9 = (HWND)((char *)this - 124);
    if ( *((_DWORD *)this + 4) )
    {
      v8.left = 0;
      v8.top = 0;
      v8.right = WORD2(wParam);
      v8.bottom = HIWORD(HIDWORD(wParam));
      CExplorerBrowser::_SetViewRectAdjustForWrapper((HWND *)this - 31, &v8);
      v5 = (CExplorerBrowser *)v9;
    }
    if ( CExplorerBrowser::_GetFrameOrCurrentView(v5, &v9) >= 0 )
      MoveWindow(v9, 0, 0, WORD2(wParam), HIWORD(HIDWORD(wParam)), 1);
  }
  else if ( Msg == 7 )
  {
    if ( CExplorerBrowser::_GetFrameOrCurrentView((CExplorerBrowser *)((char *)this - 124), &v9) >= 0 )
      SetFocus(v9);
  }
  else
  {
    if ( Msg == 129 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 2);
    }
    else if ( Msg == 130 )
    {
      CExplorerBrowser::Release((CExplorerBrowser *)((char *)this - 116));
    }
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  }
  return v4;
}
