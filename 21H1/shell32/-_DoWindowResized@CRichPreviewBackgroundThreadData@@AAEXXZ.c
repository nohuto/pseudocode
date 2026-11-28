/*
 * XREFs of ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C64AFA
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::_DoWindowResized(CRichPreviewBackgroundThreadData *this)
{
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 17) )
  {
    if ( !ResetEvent(*((HANDLE *)this + 20)) )
      goto LABEL_6;
    memset(&Rect, 0, sizeof(Rect));
    if ( GetClientRect(*((HWND *)this + 4), &Rect) )
    {
      MoveWindow(*((HWND *)this + 6), 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0);
      (*(void (__thiscall **)(_DWORD, _DWORD, tagRECT *))(**((_DWORD **)this + 17) + 16))(
        *(_DWORD *)(**((_DWORD **)this + 17) + 16),
        *((_DWORD *)this + 17),
        &Rect);
    }
    if ( !SetEvent(*((HANDLE *)this + 20)) )
LABEL_6:
      GetLastError();
  }
}
