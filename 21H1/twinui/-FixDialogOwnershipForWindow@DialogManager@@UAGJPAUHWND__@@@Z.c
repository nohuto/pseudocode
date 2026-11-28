/*
 * XREFs of ?FixDialogOwnershipForWindow@DialogManager@@UAGJPAUHWND__@@@Z @ 0x100ADAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DialogManager::FixDialogOwnershipForWindow(DialogManager *this, HWND a2)
{
  LPARAM v3; // [esp-4h] [ebp-Ch] BYREF
  HWND lParam_4; // [esp+4h] [ebp-4h]

  HIDWORD(v3) = (char *)this - 52;
  lParam_4 = a2;
  LODWORD(v3) = (char *)&v3 + 4;
  EnumWindows((WNDENUMPROC)DialogManager::s_FixDialogsForWindowEnumProc, v3);
  return 0;
}
