/*
 * XREFs of ?ReadStateAndSettings@@YGXPAUHWND__@@@Z @ 0x69C6C4C5
 * Callers:
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ReadCabinetState@8 @ 0x698E67D0 (_ReadCabinetState@8.c)
 */

void __thiscall ReadStateAndSettings(HWND this)
{
  LONG WindowLongW; // eax

  WindowLongW = GetWindowLongW(this, 8);
  *(_DWORD *)(*(_DWORD *)(WindowLongW + 12) + 20) = 0;
  ReadCabinetState((CABINETSTATE *)WindowLongW, 12);
}
