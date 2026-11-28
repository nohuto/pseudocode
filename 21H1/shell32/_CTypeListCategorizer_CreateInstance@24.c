/*
 * XREFs of _CTypeListCategorizer_CreateInstance@24 @ 0x69A8532F
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _CTimeCategorizer_CreateInstance@12 @ 0x69A85310 (_CTimeCategorizer_CreateInstance@12.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTypeListCategorizer@@QAE@ABU_tagpropertykey@@HPAUIUnknown@@@Z @ 0x69A80020 (--0CTypeListCategorizer@@QAE@ABU_tagpropertykey@@HPAUIUnknown@@@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ @ 0x69A82150 (-OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ.c)
 *     ?Release@CBaseCategorizer@@UAGKXZ @ 0x69A83700 (-Release@CBaseCategorizer@@UAGKXZ.c)
 */

HRESULT __fastcall CTypeListCategorizer_CreateInstance(
        const struct _tagpropertykey *a1,
        int a2,
        int a3,
        struct IUnknown *a4,
        IID *riid,
        void **ppv)
{
  HRESULT StaticCategories; // edi
  CTypeListCategorizer *v8; // eax
  CTypeListCategorizer *v9; // esi

  *ppv = 0;
  StaticCategories = -2147024882;
  v8 = (CTypeListCategorizer *)operator new(0x7Cu);
  if ( v8 )
    v9 = CTypeListCategorizer::CTypeListCategorizer(v8, a1, a2, a4);
  else
    v9 = 0;
  if ( v9 )
  {
    if ( a3 )
      StaticCategories = CTypeListCategorizer::OnCreateStaticCategories(v9, (int)v9);
    else
      StaticCategories = 0;
    if ( StaticCategories >= 0 )
      StaticCategories = QISearch(v9, &`CBaseCategorizer::QueryInterface'::`2'::qit, riid, ppv);
    CBaseCategorizer::Release(v9);
  }
  return StaticCategories;
}
