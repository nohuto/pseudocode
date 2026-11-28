/*
 * XREFs of ?IsEnterpriseIdAllowed@EdpHelpers@@YG_NPBGABVPropVariant@wil@@@Z @ 0x69C20098
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YG_NPAUIShellItem2@@@Z @ 0x69C1FFE6 (-IsEdpProtected@EdpHelpers@@YG_NPAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall EdpHelpers::IsEnterpriseIdAllowed(const WCHAR *a1, int a2)
{
  int v4; // esi

  if ( *(_WORD *)a2 != 4127 && *(_WORD *)a2 != 4104 )
    return 0;
  v4 = 0;
  if ( !*(_DWORD *)(a2 + 8) )
    return 0;
  while ( CompareStringOrdinal(a1, -1, *(LPCWCH *)(*(_DWORD *)(a2 + 12) + 4 * v4), -1, 0) != 2 )
  {
    if ( (unsigned int)++v4 >= *(_DWORD *)(a2 + 8) )
      return 0;
  }
  return 1;
}
