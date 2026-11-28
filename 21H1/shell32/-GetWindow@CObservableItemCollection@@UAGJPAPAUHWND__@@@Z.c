/*
 * XREFs of ?GetWindow@CObservableItemCollection@@UAGJPAPAUHWND__@@@Z @ 0x69972B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::GetWindow(CObservableItemCollection *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 34);
  return 0;
}
