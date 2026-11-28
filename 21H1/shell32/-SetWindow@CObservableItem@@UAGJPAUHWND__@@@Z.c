/*
 * XREFs of ?SetWindow@CObservableItem@@UAGJPAUHWND__@@@Z @ 0x69972BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItem::SetWindow(CObservableItem *this, HWND a2)
{
  *((_DWORD *)this + 26) = a2;
  return 0;
}
