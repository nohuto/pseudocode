/*
 * XREFs of ?GetSortKeyAndDirection@CPickerController@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x1800A18D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetSortKeyAndDirection(CPickerController *this, struct SORTCOLUMN *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct SORTCOLUMN *)((char *)this + 716);
  return result;
}
