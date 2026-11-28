/*
 * XREFs of _CDrivesDefragmentCommand_CreateInstance@12 @ 0x69ADD0A0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CDrivesDefragmentCommand_ @ 0x69AD99F6 (CreateInstance_CDrivesDefragmentCommand_.c)
 */

int __stdcall CDrivesDefragmentCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CDrivesDefragmentCommand_(a2, a3);
}
