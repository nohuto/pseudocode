/*
 * XREFs of ?Resume@CreateObjectTaskDelegate@@UAGJXZ @ 0x69BE33E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CreateObjectTaskDelegate::Resume(CreateObjectTaskDelegate *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 24),
           *((_DWORD *)this + 3));
}
