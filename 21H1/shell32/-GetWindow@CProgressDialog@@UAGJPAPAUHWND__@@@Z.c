/*
 * XREFs of ?GetWindow@CProgressDialog@@UAGJPAPAUHWND__@@@Z @ 0x69BBFC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::GetWindow(CProgressDialog *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 11);
  return *((_DWORD *)this + 11) != 0 ? 0 : -2147467259;
}
