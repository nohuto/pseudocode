/*
 * XREFs of ?v_WndProc@FacadeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x103BBDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __userpurge FacadeWindow::v_WndProc@<eax>(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  if ( a2 == 33 )
    return 3;
  else
    return DefWindowProcW(a1, a2, a3, a4);
}
