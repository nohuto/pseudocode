/*
 * XREFs of _CChooseColumnsCommand_CreateInstance@12 @ 0x69B19D50
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CChooseColumnsCommand_ @ 0x69B17A35 (CreateInstance_CChooseColumnsCommand_.c)
 */

int __stdcall CChooseColumnsCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CChooseColumnsCommand_(a2, a3);
}
