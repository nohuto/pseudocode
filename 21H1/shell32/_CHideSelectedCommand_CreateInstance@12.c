/*
 * XREFs of _CHideSelectedCommand_CreateInstance@12 @ 0x69B19DB0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CHideSelectedCommand_ @ 0x69B17AC9 (CreateInstance_CHideSelectedCommand_.c)
 */

int __stdcall CHideSelectedCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CHideSelectedCommand_(a2, a3);
}
