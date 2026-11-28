/*
 * XREFs of _LocalFree@4 @ 0x6997CF7B
 * Callers:
 *     ?GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF596F (-GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?SHFindConnectedUserBySid@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF5B35 (-SHFindConnectedUserBySid@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z @ 0x69CF661D (-FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  return __imp__LocalFree@4(hMem);
}
