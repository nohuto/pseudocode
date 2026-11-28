/*
 * XREFs of ?SetWindowOwner@ShellExperienceHelpers@@YGJPAUHWND__@@0@Z @ 0x102CF397
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIPrivilegedWindowOwnershipOperations@@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0170 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIP.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YGXPAUHWND__@@0@Z @ 0x102CCB6A (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YGXPAUHWND__@@0@Z.c)
 */

int __fastcall ShellExperienceHelpers::SetWindowOwner(HWND a1, HWND a2)
{
  void *v5; // [esp+0h] [ebp-Ch]
  unsigned int v6; // [esp+4h] [ebp-8h]
  const char *v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( a2 )
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(a1, a2);
  SetLastError(0);
  if ( SetWindowLongW(a1, -8, (LONG)a2) || !GetLastError() )
  {
    if ( a2 )
      SetWindowPos(a1, a2, 0, 0, 0, 0, 0x13u);
    return 0;
  }
  else if ( GetLastError() == 1400 )
  {
    return wil::details::GetLastErrorFailHr();
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"Shell\\twinui\\ExperienceManagers\\inc\\OwnedWindowHelpers.h",
             v5,
             v6,
             v7);
  }
}
