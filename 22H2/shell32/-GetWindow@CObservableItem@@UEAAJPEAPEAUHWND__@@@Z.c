/*
 * XREFs of ?GetWindow@CObservableItem@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800DEF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::GetWindow(CObservableItem *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 24);
  return 0LL;
}
