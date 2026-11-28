/*
 * XREFs of ?GetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJKPAUtagSIZE@@@Z @ 0x69C7FA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetExtent(int a1, int a2, _DWORD *a3)
{
  if ( a2 != 1 )
    return -2147467259;
  if ( !a3 )
    return -2147467261;
  *a3 = *(_DWORD *)(a1 != 0 ? a1 - 148 + 0x44 : 68);
  a3[1] = *(_DWORD *)(a1 != 0 ? a1 - 148 + 0x48 : 72);
  return 0;
}
