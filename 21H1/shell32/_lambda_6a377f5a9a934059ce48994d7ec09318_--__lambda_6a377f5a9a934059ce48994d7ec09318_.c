/*
 * XREFs of _lambda_6a377f5a9a934059ce48994d7ec09318_::__lambda_6a377f5a9a934059ce48994d7ec09318_ @ 0x6999CA3C
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall lambda_6a377f5a9a934059ce48994d7ec09318_::__lambda_6a377f5a9a934059ce48994d7ec09318_(_DWORD *this)
{
  int v1; // edx
  int result; // eax

  v1 = this[1];
  if ( v1 )
  {
    this[1] = 0;
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
