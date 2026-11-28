/*
 * XREFs of _CRemoveMediaServerCommand_CreateInstance@12 @ 0x69AA0410
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CRemoveMediaServerCommand_ @ 0x69A96859 (CreateInstance_CRemoveMediaServerCommand_.c)
 */

int __stdcall CRemoveMediaServerCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CRemoveMediaServerCommand_(a2, a3);
}
