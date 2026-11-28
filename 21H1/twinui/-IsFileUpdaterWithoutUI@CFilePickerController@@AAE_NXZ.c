/*
 * XREFs of ?IsFileUpdaterWithoutUI@CFilePickerController@@AAE_NXZ @ 0x1033310E
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280 (-v_InitializePicker@CFilePickerController@@EAEJXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MAEJXZ @ 0x1033B610 (-v_NavigateToInitialLocation@CFilePickerController@@MAEJXZ.c)
 *     ?v_PrepareForModal@CFilePickerController@@MAEJXZ @ 0x1033BB30 (-v_PrepareForModal@CFilePickerController@@MAEJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CFilePickerController::IsFileUpdaterWithoutUI(CFilePickerController *this)
{
  _DWORD *v1; // ecx
  bool result; // al

  v1 = (_DWORD *)*((_DWORD *)this + 38);
  result = 0;
  if ( *v1 == 3 )
    return v1[18] == 0;
  return result;
}
