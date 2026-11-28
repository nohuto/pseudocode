/*
 * XREFs of ?GetWindow@CShellFolderViewOC@@W3AGJPAPAUHWND__@@@Z @ 0x699B3840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellFolderViewOC::GetWindow(int a1, HWND *a2)
{
  return CShellFolderViewOC::GetWindow((CShellFolderViewOC *)(a1 - 4), a2);
}
