/*
 * XREFs of IsShellDialogWindow @ 0x1801ED8FC
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800674FC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsShellDialogWindow(HWND a1)
{
  return GetPropW(a1, L"Shell_Dialog_Window_Prop") != 0LL;
}
