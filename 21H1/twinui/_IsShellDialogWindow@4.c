/*
 * XREFs of _IsShellDialogWindow@4 @ 0x10230266
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsShellDialogWindow(HWND hWnd)
{
  return GetPropW(hWnd, L"Shell_Dialog_Window_Prop") != 0;
}
