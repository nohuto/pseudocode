/*
 * XREFs of ?GetDefaultAppHostingViewSize@CFilePickerController@@UAGJPAUtagSIZE@@@Z @ 0x10330EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z @ 0x10323A70 (-GetDefaultAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z.c)
 */

int __stdcall CFilePickerController::GetDefaultAppHostingViewSize(CFilePickerController *this, struct tagSIZE *a2)
{
  CPickerController::GetDefaultAppSize((CFilePickerController *)((char *)this + 24), a2);
  return 0;
}
