/*
 * XREFs of ?get_IsCanceled@CPickerClosingEventArgs@@UAGJPAE@Z @ 0x10319ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerClosingEventArgs::get_IsCanceled(CPickerClosingEventArgs *this, bool *a2)
{
  *a2 = *((_DWORD *)this + 5) != 0;
  return 0;
}
