/*
 * XREFs of ?SortByImmersivenessCompareFunc@CImmersiveShellNotifier@@CAHPAXPBX1@Z @ 0x1028C510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl CImmersiveShellNotifier::SortByImmersivenessCompareFunc(void *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ecx
  int v4; // edx
  int v5; // eax

  v3 = 1;
  v4 = a2[2];
  v5 = a3[2];
  if ( v4 == v5 )
    return 0;
  if ( v4 && !v5 )
    return -1;
  return v3;
}
