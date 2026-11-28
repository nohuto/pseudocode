/*
 * XREFs of ?OnWindowHosted@CAppInstanceView@@UAGXPAUHWND__@@@Z @ 0x1030E3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CAppInstanceView::OnWindowHosted(DWORD *this, HWND hWnd)
{
  GetWindowThreadProcessId(hWnd, this + 17);
}
