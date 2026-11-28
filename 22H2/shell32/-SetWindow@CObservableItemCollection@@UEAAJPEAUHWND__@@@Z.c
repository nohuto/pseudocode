/*
 * XREFs of ?SetWindow@CObservableItemCollection@@UEAAJPEAUHWND__@@@Z @ 0x1800DF010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::SetWindow(CObservableItemCollection *this, HWND a2)
{
  *((_QWORD *)this + 30) = a2;
  return 0LL;
}
