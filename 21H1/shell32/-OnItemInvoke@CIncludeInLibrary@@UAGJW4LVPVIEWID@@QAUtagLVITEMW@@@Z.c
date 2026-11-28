/*
 * XREFs of ?OnItemInvoke@CIncludeInLibrary@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z @ 0x69C9A170
 * Callers:
 *     <none>
 * Callees:
 *     _CreateLibraryFromLocationAsync@16 @ 0x69CA6E02 (_CreateLibraryFromLocationAsync@16.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 */

int __stdcall CIncludeInLibrary::OnItemInvoke(_DWORD *a1, int a2, int a3)
{
  if ( a2 == 1 )
  {
    WinSqmSetDWORD(0, 6578, 2);
    LibraryAddLocationWithUI(a1[4], a1[12], *(_DWORD *)(a1[14] + 4 * *(_DWORD *)(a3 + 4)), a1[9], 0);
  }
  else if ( a2 == 2 )
  {
    WinSqmSetDWORD(0, 6578, 2);
    CreateLibraryFromLocationAsync(a1[9], 0);
  }
  return 0;
}
