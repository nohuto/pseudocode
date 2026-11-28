/*
 * XREFs of ?SetMessageBoxParent@CShellUrl@@UAGXPAUHWND__@@@Z @ 0x69B45420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CShellUrl::SetMessageBoxParent(CShellUrl *this, HWND hwnd)
{
  *((_DWORD *)this + 12) = GetAncestor(hwnd, 2u);
}
