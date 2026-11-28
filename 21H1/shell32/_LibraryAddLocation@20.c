/*
 * XREFs of _LibraryAddLocation@20 @ 0x69CA56D6
 * Callers:
 *     _CommitLibraryChanges@12 @ 0x69CA4969 (_CommitLibraryChanges@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetLocationCollectionFromItem@12 @ 0x69CA4C77 (_GetLocationCollectionFromItem@12.c)
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 */

HRESULT __fastcall LibraryAddLocation(int a1, int a2, int *a3, int a4, int a5)
{
  int v7; // ecx
  HRESULT LocationCollectionFromItem; // edi
  void *v10; // [esp+10h] [ebp-8h] BYREF

  LocationCollectionFromItem = GetLocationCollectionFromItem(a3, &v10);
  if ( LocationCollectionFromItem >= 0 )
  {
    LocationCollectionFromItem = LibraryAddLocations(a1, a2, v10, a4, v7);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return LocationCollectionFromItem;
}
