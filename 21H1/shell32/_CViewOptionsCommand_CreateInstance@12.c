/*
 * XREFs of _CViewOptionsCommand_CreateInstance@12 @ 0x69AA05D0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CViewOptionsCommand_ @ 0x69A968ED (CreateInstance_CViewOptionsCommand_.c)
 */

int __stdcall CViewOptionsCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CViewOptionsCommand_(a2, a3);
}
