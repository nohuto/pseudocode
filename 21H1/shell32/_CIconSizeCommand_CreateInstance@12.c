/*
 * XREFs of _CIconSizeCommand_CreateInstance@12 @ 0x69B19DE0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CIconSizeCommand_ @ 0x69B17B5D (CreateInstance_CIconSizeCommand_.c)
 */

int __stdcall CIconSizeCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CIconSizeCommand_(a2, a3);
}
