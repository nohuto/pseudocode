/*
 * XREFs of ?_OnEditChar@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CA54
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CMVPEditControl::_OnEditChar@<eax>(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  int result; // eax

  result = 0;
  if ( hWnd != (HWND)9 && hWnd != (HWND)13 )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  return result;
}
