/*
 * XREFs of ?InitRunDlg2@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32AE
 * Callers:
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SetWindowRelaunchProperties@24 @ 0x698FC5D0 (_SetWindowRelaunchProperties@24.c)
 */

void __thiscall CRunDlg::InitRunDlg2(LPDROPTARGET pDropTarget, HWND hwnd)
{
  IDropTarget_vtbl *v3; // eax

  v3 = (IDropTarget_vtbl *)OleInitialize(0);
  pDropTarget[8].__vftable = v3;
  if ( (int)v3 >= 0 )
  {
    RegisterDragDrop(hwnd, pDropTarget);
    SetWindowRelaunchProperties(
      hwnd,
      (int)L"Microsoft.Windows.Shell.RunDialog",
      (int)L"shell:::{2559a1f3-21d7-11d4-bdaf-00c04f60b9f0}",
      (int)L"shell32.dll,-160",
      (int)L"@explorer.exe,-722",
      0);
  }
}
