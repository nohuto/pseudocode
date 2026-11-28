/*
 * XREFs of ?v_ShowPicker@CFilePickerController@@EAEJXZ @ 0x1033BD30
 * Callers:
 *     <none>
 * Callees:
 *     ?v_ShowPicker@CPickerController@@MAEJXZ @ 0x10328A40 (-v_ShowPicker@CPickerController@@MAEJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AAEJXZ @ 0x103393D3 (-ShowCFD@CFilePickerController@@AAEJXZ.c)
 */

int __thiscall CFilePickerController::v_ShowPicker(CFilePickerController *this)
{
  int v2; // edi

  v2 = 0;
  if ( **((_DWORD **)this + 32) != 3 )
    return CFilePickerController::ShowCFD((CFilePickerController *)((char *)this - 24));
  *((_DWORD *)this + 159) = GetCurrentThreadId();
  CPickerController::v_ShowPicker(this);
  return v2;
}
