/*
 * XREFs of ?s_InsertDiscDlgWorkerWndProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJ@Z @ 0x69BFFA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z @ 0x69BFF4EE (-_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z.c)
 */

unsigned int __userpurge CInsertDiscDialog::s_InsertDiscDlgWorkerWndProc@<eax>(
        int a1@<ebx>,
        unsigned __int16 *a2@<edi>,
        HWND hWnd,
        UINT a4,
        WPARAM a5,
        LPARAM a6)
{
  CInsertDiscDialog *WindowLongW; // eax
  unsigned int v7; // ecx

  if ( a4 != 1025 )
    return DefWindowProcW(hWnd, a4, a5, a6);
  WindowLongW = (CInsertDiscDialog *)GetWindowLongW(hWnd, 0);
  return CInsertDiscDialog::_HandleChangeNotify(WindowLongW, a1, a2, v7, v7);
}
