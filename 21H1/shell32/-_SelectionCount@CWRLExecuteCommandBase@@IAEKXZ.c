/*
 * XREFs of ?_SelectionCount@CWRLExecuteCommandBase@@IAEKXZ @ 0x69BDAC4F
 * Callers:
 *     ?Execute@CExecuteTypeDelegator@@UAGJXZ @ 0x69BDA900 (-Execute@CExecuteTypeDelegator@@UAGJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CWRLExecuteCommandBase::_SelectionCount(CWRLExecuteCommandBase *this)
{
  int v1; // ecx
  unsigned int result; // eax
  unsigned int v3; // [esp+0h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 18);
  result = 0;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v1 + 28))(*(_DWORD *)(*(_DWORD *)v1 + 28), v1, &v3);
    return v3;
  }
  return result;
}
