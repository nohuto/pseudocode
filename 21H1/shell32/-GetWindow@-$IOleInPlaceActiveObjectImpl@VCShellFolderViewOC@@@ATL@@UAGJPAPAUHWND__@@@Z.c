/*
 * XREFs of ?GetWindow@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUHWND__@@@Z @ 0x69C800FA
 * Callers:
 *     ?GetWindow@CShellFolderViewOC@@UAGJPAPAUHWND__@@@Z @ 0x69C80140 (-GetWindow@CShellFolderViewOC@@UAGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::GetWindow(int a1, _DWORD *a2)
{
  int result; // eax
  int v3; // eax

  result = -2147467261;
  if ( (*(_DWORD *)(a1 != 0 ? a1 - 152 + 0x64 : 100) & 0x100) != 0 )
    return -2147467259;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 != 0 ? a1 - 152 + 0x6C : 108);
    *a2 = v3;
    return v3 != 0 ? 0 : -2147418113;
  }
  return result;
}
