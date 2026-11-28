/*
 * XREFs of ?s_EditWindowProc@CRatingsControl@@CGJPAUHWND__@@IIJ@Z @ 0x69BBB580
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRatingsControl@@UAGKXZ @ 0x69BBA220 (-Release@CRatingsControl@@UAGKXZ.c)
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CRatingsControl::s_EditWindowProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  HWND WindowLongW; // eax
  CRatingsControl *v4; // ebx
  int v5; // esi
  LPARAM v7; // [esp+0h] [ebp-Ch]

  if ( Msg == 1 )
    SetWindowLongW(hWnd, 0, *(_DWORD *)HIDWORD(wParam));
  WindowLongW = (HWND)GetWindowLongW(hWnd, 0);
  v4 = (CRatingsControl *)WindowLongW;
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  _InterlockedIncrement((volatile signed __int32 *)WindowLongW + 9);
  v5 = CRatingsControl::_EditWindowProc(WindowLongW, hWnd, Msg, wParam);
  CRatingsControl::Release(v4);
  return v5;
}
