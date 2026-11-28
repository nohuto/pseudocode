/*
 * XREFs of ?CanDownloadItem@@YGHPAUIShellItem@@@Z @ 0x69A5CA5E
 * Callers:
 *     ?_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69905D2C (-_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CanDownloadItem(int *this)
{
  int v1; // eax
  int v3; // [esp+4h] [ebp-8h] BYREF

  v1 = *this;
  v3 = 1077936129;
  return (*(int (__thiscall **)(_DWORD, int *, int, int *))(v1 + 24))(*(_DWORD *)(v1 + 24), this, 1077936129, &v3) >= 0
      && v3 == 4194305;
}
