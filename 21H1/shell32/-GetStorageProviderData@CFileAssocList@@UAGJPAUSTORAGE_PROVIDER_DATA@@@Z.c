/*
 * XREFs of ?GetStorageProviderData@CFileAssocList@@UAGJPAUSTORAGE_PROVIDER_DATA@@@Z @ 0x69970EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileAssocList::GetStorageProviderData(CFileAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 7);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 8);
  return 0;
}
