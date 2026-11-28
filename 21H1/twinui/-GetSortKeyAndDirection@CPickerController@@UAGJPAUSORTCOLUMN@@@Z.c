/*
 * XREFs of ?GetSortKeyAndDirection@CPickerController@@UAGJPAUSORTCOLUMN@@@Z @ 0x100D2400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerController::GetSortKeyAndDirection(CPickerController *this, struct SORTCOLUMN *a2)
{
  qmemcpy(a2, (char *)this + 408, sizeof(struct SORTCOLUMN));
  return 0;
}
