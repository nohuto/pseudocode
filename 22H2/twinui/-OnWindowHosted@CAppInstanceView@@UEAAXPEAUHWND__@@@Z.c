/*
 * XREFs of ?OnWindowHosted@CAppInstanceView@@UEAAXPEAUHWND__@@@Z @ 0x180301170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnWindowHosted(DWORD *this, HWND a2)
{
  GetWindowThreadProcessId(a2, this + 33);
}
