/*
 * XREFs of ?Release@?$CEnumAny@UIEnumAssocHandlers@@PAUIAssocHandler@@@@UAGKXZ @ 0x69AB9E60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CEnumAny<IEnumAssocHandlers,IAssocHandler *>::Release(_DWORD *a1)
{
  int result; // eax

  result = a1[1] - 1;
  a1[1] = result;
  if ( result <= 0 )
  {
    (*(void (__thiscall **)(_DWORD *, int))(*a1 + 16))(a1, 1);
    return 0;
  }
  return result;
}
