/*
 * XREFs of ?Release@CStorageLibraryUI@@UAGKXZ @ 0x103B2670
 * Callers:
 *     ?Release@CStorageLibraryUI@@W3AGKXZ @ 0x101625C0 (-Release@CStorageLibraryUI@@W3AGKXZ.c)
 *     ?Release@CStorageLibraryUI@@W7AGKXZ @ 0x101625D0 (-Release@CStorageLibraryUI@@W7AGKXZ.c)
 *     ?Release@CStorageLibraryUI@@WM@AGKXZ @ 0x101625E0 (-Release@CStorageLibraryUI@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CStorageLibraryUI::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Release(this);
}
