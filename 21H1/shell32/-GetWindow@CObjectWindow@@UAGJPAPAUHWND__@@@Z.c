/*
 * XREFs of ?GetWindow@CObjectWindow@@UAGJPAPAUHWND__@@@Z @ 0x69B40140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObjectWindow::GetWindow(CObjectWindow *this, HWND *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = (HWND)*((_DWORD *)this + 1);
    return 0;
  }
  return result;
}
