/*
 * XREFs of ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CQueryFocusParams@@UAGKXZ @ 0x69B91FE0 (-Release@CQueryFocusParams@@UAGKXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z.c)
 *     ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AAEXPAVCQueryFocusParams@@@Z @ 0x69C64853 (-_DoQueryFocus@CRichPreviewBackgroundThreadData@@AAEXPAVCQueryFocusParams@@@Z.c)
 *     ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C648ED (-_DoSetFocus@CRichPreviewBackgroundThreadData@@AAEXXZ.c)
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C64937 (-_DoShowFile@CRichPreviewBackgroundThreadData@@AAEXXZ.c)
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C64AFA (-_DoWindowResized@CRichPreviewBackgroundThreadData@@AAEXXZ.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AAEXJ@Z @ 0x69C6509C (-_NotifyError@CRichPreviewBackgroundThreadData@@AAEXJ@Z.c)
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AAEJXZ @ 0x69C651C0 (-_UnloadNow@CRichPreviewBackgroundThreadData@@AAEJXZ.c)
 */

int __stdcall CRichPreviewBackgroundThreadData::s_BGWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  CRichPreviewBackgroundThreadData *WindowLongW; // eax
  CRichPreviewBackgroundThreadData *v4; // esi
  WPARAM v6; // [esp-8h] [ebp-10h]
  LPARAM v7; // [esp+0h] [ebp-8h]

  WindowLongW = (CRichPreviewBackgroundThreadData *)GetWindowLongW(hWnd, -21);
  v4 = WindowLongW;
  if ( Msg > 0x404 )
  {
    switch ( Msg )
    {
      case 0x405u:
        if ( WindowLongW )
          CRichPreviewBackgroundThreadData::_DoWindowResized(WindowLongW);
        return 0;
      case 0x406u:
        if ( WindowLongW )
          CRichPreviewBackgroundThreadData::_DoSetFocus((HANDLE *)WindowLongW);
        return 0;
      case 0x407u:
        if ( HIDWORD(wParam) )
          CQueryFocusParams::Release((CQueryFocusParams *)HIDWORD(wParam));
        return 0;
      case 0x408u:
        if ( WindowLongW )
        {
          CRichPreviewBackgroundThreadData::_UnloadNow(WindowLongW);
          CRichPreviewBackgroundThreadData::_NotifyError(v4, -2147217664);
        }
        return 0;
    }
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  }
  switch ( Msg )
  {
    case 0x404u:
      if ( WindowLongW )
      {
        HIDWORD(v6) = CRichPreviewBackgroundThreadData::_UnloadNow(WindowLongW);
        LODWORD(v6) = *((_DWORD *)v4 + 16);
        PostMessageW(*((HWND *)v4 + 3), 0x416u, v6, v7);
      }
      return 0;
    case 1u:
      SetWindowLongW(hWnd, -21, *(_DWORD *)HIDWORD(wParam));
      break;
    case 0x401u:
      PostQuitMessage(0);
      break;
    case 0x402u:
      if ( WindowLongW && (_DWORD)wParam )
        CRichPreviewBackgroundThreadData::_DoLoadFile(WindowLongW, (LPSTREAM)wParam, HIDWORD(wParam));
      return 0;
    case 0x403u:
      if ( WindowLongW )
        CRichPreviewBackgroundThreadData::_DoShowFile(WindowLongW);
      return 0;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, v7);
  }
  return 0;
}
