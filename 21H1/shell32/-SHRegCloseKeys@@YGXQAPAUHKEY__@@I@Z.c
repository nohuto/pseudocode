/*
 * XREFs of ?SHRegCloseKeys@@YGXQAPAUHKEY__@@I@Z @ 0x69ADF200
 * Callers:
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0 (-_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SHRegCloseKeys(int a1, unsigned int a2)
{
  unsigned int i; // esi

  for ( i = 0; i < a2; ++i )
  {
    if ( *(_DWORD *)(a1 + 4 * i) )
    {
      RegCloseKey(*(HKEY *)(a1 + 4 * i));
      *(_DWORD *)(a1 + 4 * i) = 0;
    }
  }
}
