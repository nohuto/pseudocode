/*
 * XREFs of ?GetWindow@CObservableItem@@UAGJPAPAUHWND__@@@Z @ 0x69972B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItem::GetWindow(CObservableItem *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 26);
  return 0;
}
