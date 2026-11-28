/*
 * XREFs of ?get_PickerMode@CPickerController@@UAGJPAW4PICKER_MODE@@@Z @ 0x100D2480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerController::get_PickerMode(CPickerController *this, enum PICKER_MODE *a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(*((_DWORD *)this + 26) + 4);
  return 0;
}
