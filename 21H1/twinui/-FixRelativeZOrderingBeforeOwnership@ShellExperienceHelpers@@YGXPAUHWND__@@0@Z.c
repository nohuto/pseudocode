/*
 * XREFs of ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YGXPAUHWND__@@0@Z @ 0x102CCB6A
 * Callers:
 *     ?SetWindowOwner@ShellExperienceHelpers@@YGJPAUHWND__@@0@Z @ 0x102CF397 (-SetWindowOwner@ShellExperienceHelpers@@YGJPAUHWND__@@0@Z.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIPrivilegedWindowOwnershipOperations@@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0170 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIP.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(HWND a1, HWND a2)
{
  if ( (GetWindowLongW(a2, -20) & 8) != 0 )
    SetWindowPos(a1, HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x13u);
  SetWindowPos(a1, a2, 0, 0, 0, 0, 0x13u);
  SetWindowPos(a2, a1, 0, 0, 0, 0, 0x13u);
}
