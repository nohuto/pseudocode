/*
 * XREFs of _CRatingsCategorizer_CreateInstance@12 @ 0x69A851A0
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CRatingsCategorizer@@QAE@XZ @ 0x69A7FF88 (--0CRatingsCategorizer@@QAE@XZ.c)
 *     ?Release@CBaseCategorizer@@UAGKXZ @ 0x69A83700 (-Release@CBaseCategorizer@@UAGKXZ.c)
 */

HRESULT __stdcall CRatingsCategorizer_CreateInstance(int a1, IID *riid, void **ppv)
{
  CRatingsCategorizer *v3; // esi
  HRESULT v4; // edi
  CRatingsCategorizer *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CRatingsCategorizer *)operator new(0x70u);
  if ( v5 )
    v3 = CRatingsCategorizer::CRatingsCategorizer(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &`CBaseCategorizer::QueryInterface'::`2'::qit, riid, ppv);
    CBaseCategorizer::Release(v3);
  }
  return v4;
}
