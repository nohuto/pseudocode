/*
 * XREFs of _CClassFactory_LockServer@8 @ 0x69A0FEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CClassFactory_LockServer(int a1, int a2)
{
  int *v2; // ecx
  int v3; // eax
  int v4; // eax

  v2 = *(int **)(a1 + 12);
  if ( v2 )
  {
    v3 = *v2;
    if ( a2 )
      v4 = v3 + 1;
    else
      v4 = v3 - 1;
    *v2 = v4;
  }
  return 0;
}
