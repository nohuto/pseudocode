/*
 * XREFs of _CItemSetOperations_CreateInstance@12 @ 0x69B0A280
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CItemSetOperations@@QAE@XZ @ 0x69B09CB8 (--0CItemSetOperations@@QAE@XZ.c)
 *     ?Release@CItemSetOperations@@UAGKXZ @ 0x69B09EE0 (-Release@CItemSetOperations@@UAGKXZ.c)
 */

HRESULT __stdcall CItemSetOperations_CreateInstance(int a1, IID *riid, void **ppv)
{
  CItemSetOperations *v3; // esi
  HRESULT v4; // edi
  CItemSetOperations *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CItemSetOperations *)operator new(0x50u);
  if ( v5 )
    v3 = CItemSetOperations::CItemSetOperations(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_6981D4E0, riid, ppv);
    CItemSetOperations::Release(v3);
  }
  return v4;
}
