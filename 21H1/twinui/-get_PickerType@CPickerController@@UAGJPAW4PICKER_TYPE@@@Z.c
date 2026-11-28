/*
 * XREFs of ?get_PickerType@CPickerController@@UAGJPAW4PICKER_TYPE@@@Z @ 0x100D24A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerController::get_PickerType(CPickerController *this, enum PICKER_TYPE *a2)
{
  *(_DWORD *)a2 = **((_DWORD **)this + 26);
  return 0;
}
