/*
 * XREFs of ?SetWindow@CObservableItemCollection@@UAGJPAUHWND__@@@Z @ 0x69970240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::SetWindow(CObservableItemCollection *this, HWND a2)
{
  *((_DWORD *)this + 34) = a2;
  return 0;
}
