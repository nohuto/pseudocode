/*
 * XREFs of _CFolderItemsMultiLevel_CreateInstance@12 @ 0x69CC9810
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFolderItemsMultiLevel@@QAE@PAVCFolder@@@Z @ 0x69CC8C7E (--0CFolderItemsMultiLevel@@QAE@PAVCFolder@@@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UAGKXZ @ 0x69CC9430 (-Release@CFolderItemsMultiLevel@@UAGKXZ.c)
 */

HRESULT __stdcall CFolderItemsMultiLevel_CreateInstance(int a1, IID *riid, void **ppv)
{
  CFolderItemsMultiLevel *v3; // esi
  HRESULT v4; // edi
  CFolderItemsMultiLevel *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CFolderItemsMultiLevel *)operator new(0x40u);
  if ( v5 )
    v3 = CFolderItemsMultiLevel::CFolderItemsMultiLevel(v5, (struct CFolder *)std::nothrow);
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_6981E890, riid, ppv);
    CFolderItemsMultiLevel::Release(v3);
  }
  return v4;
}
