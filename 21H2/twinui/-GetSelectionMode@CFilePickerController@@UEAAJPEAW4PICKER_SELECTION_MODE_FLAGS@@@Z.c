/*
 * XREFs of ?GetSelectionMode@CFilePickerController@@UEAAJPEAW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x1800A1D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetSelectionMode(
        CFilePickerController *this,
        enum PICKER_SELECTION_MODE_FLAGS *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(*((_QWORD *)this + 38) + 12LL);
  return result;
}
