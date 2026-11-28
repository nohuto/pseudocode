/*
 * XREFs of _CViewRemotePrintersCommand_CreateInstance@12 @ 0x69AA0600
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CViewRemotePrintersCommand_ @ 0x69A96981 (CreateInstance_CViewRemotePrintersCommand_.c)
 */

int __stdcall CViewRemotePrintersCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CViewRemotePrintersCommand_(a2, a3);
}
