/*
 * XREFs of ?GetSelectionMode@CFilePickerController@@UAGJPAW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x100D2570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilePickerController::GetSelectionMode(
        CFilePickerController *this,
        enum PICKER_SELECTION_MODE_FLAGS *a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(*((_DWORD *)this + 38) + 12);
  return 0;
}
