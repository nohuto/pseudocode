/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::_scalar_deleting_destructor_ @ 0x69997290
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::_scalar_deleting_destructor_(
        _DWORD *lpMem,
        char a2)
{
  int v3; // ecx

  v3 = lpMem[3];
  if ( v3 )
  {
    lpMem[3] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
