/*
 * XREFs of _CPerceivedTypeCategorizer_CreateInstance@12 @ 0x69A8508C
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CPerceivedTypeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FEFD (--0CPerceivedTypeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 *     ?Release@CBaseCategorizer@@UAGKXZ @ 0x69A83700 (-Release@CBaseCategorizer@@UAGKXZ.c)
 */

HRESULT __fastcall CPerceivedTypeCategorizer_CreateInstance(
        const struct _tagpropertykey *a1,
        const IID *a2,
        void **ppv)
{
  CPerceivedTypeCategorizer *v3; // esi
  HRESULT v4; // edi
  CPerceivedTypeCategorizer *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CPerceivedTypeCategorizer *)operator new(0x70u);
  if ( v5 )
    v3 = CPerceivedTypeCategorizer::CPerceivedTypeCategorizer(v5, (const struct _GUID *)&std::nothrow, a1);
  if ( v3 )
  {
    v4 = QISearch(v3, &`CBaseCategorizer::QueryInterface'::`2'::qit, a2, ppv);
    CBaseCategorizer::Release(v3);
  }
  return v4;
}
