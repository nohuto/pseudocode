/*
 * XREFs of ?SortByImmersivenessCompareFunc@CImmersiveShellNotifier@@CAHPEAXPEBX1@Z @ 0x1802651B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellNotifier::SortByImmersivenessCompareFunc(void *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = a3[2];
  result = 1LL;
  if ( a2[2] == v3 )
    return 0LL;
  if ( a2[2] )
  {
    if ( !v3 )
      return 0xFFFFFFFFLL;
  }
  else if ( v3 )
  {
    return 1LL;
  }
  return result;
}
