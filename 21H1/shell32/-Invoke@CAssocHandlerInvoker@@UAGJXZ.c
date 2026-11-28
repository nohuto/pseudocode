/*
 * XREFs of ?Invoke@CAssocHandlerInvoker@@UAGJXZ @ 0x69AB87D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AAEJXZ @ 0x69ABAC68 (-_CheckSelectionSupport@CAssocHandlerInvoker@@AAEJXZ.c)
 */

int __userpurge CAssocHandlerInvoker::Invoke@<eax>(int a1@<edi>, CAssocHandlerInvoker *this)
{
  int result; // eax
  int v3; // edi
  size_t v4; // [esp-8h] [ebp-50h]
  unsigned int v5; // [esp+4h] [ebp-44h] BYREF
  _DWORD v6[15]; // [esp+8h] [ebp-40h] BYREF

  result = CAssocHandlerInvoker::_CheckSelectionSupport((CAssocHandlerInvoker *)((char *)this - 8));
  if ( result >= 0 )
  {
    HIDWORD(v4) = a1;
    v3 = *((_DWORD *)this + 2);
    if ( v3 )
    {
      LODWORD(v4) = 60;
      v5 = 64;
      memset(v6, 0, v4);
      v6[2] = *((_DWORD *)this + 5);
      v6[0] = 0x4000000;
      v6[5] = 1;
      return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 16))(
               *(_DWORD *)(*(_DWORD *)v3 + 16),
               v3,
               &v5);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
