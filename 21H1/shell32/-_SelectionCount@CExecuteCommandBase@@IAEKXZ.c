/*
 * XREFs of ?_SelectionCount@CExecuteCommandBase@@IAEKXZ @ 0x69B609AC
 * Callers:
 *     ?Execute@CScfFileExecute@@UAGJXZ @ 0x69B604A0 (-Execute@CScfFileExecute@@UAGJXZ.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CExecuteCommandBase::_SelectionCount(CExecuteCommandBase *this)
{
  int v1; // ecx
  unsigned int v3; // [esp+0h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 17);
  if ( v1
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v1 + 28))(
         *(_DWORD *)(*(_DWORD *)v1 + 28),
         v1,
         &v3) >= 0 )
  {
    return v3;
  }
  else
  {
    return 0;
  }
}
