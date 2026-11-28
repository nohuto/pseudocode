/*
 * XREFs of ?GetMinAppHostingViewSize@CFilePickerController@@UAGJPAUtagSIZE@@@Z @ 0x103317B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMinAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z @ 0x1032419C (-GetMinAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z.c)
 */

int __stdcall CFilePickerController::GetMinAppHostingViewSize(CFilePickerController *this, struct tagSIZE *a2)
{
  CPickerController::GetMinAppSize((CFilePickerController *)((char *)this + 24), a2);
  return 0;
}
