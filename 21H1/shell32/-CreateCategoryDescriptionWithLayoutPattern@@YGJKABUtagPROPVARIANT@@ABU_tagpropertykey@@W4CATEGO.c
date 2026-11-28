/*
 * XREFs of ?CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PBG4PAPAUICategoryDescription@@@Z @ 0x69A80A2C
 * Callers:
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PAGPAPAUICategoryDescription@@@Z @ 0x69A80AAE (-CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAU.c)
 *     ?ICategoryDescription_SetFilterCondition@@YGJPAUICategoryDescription@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A81AB2 (-ICategoryDescription_SetFilterCondition@@YGJPAUICategoryDescription@@ABU_tagpropertykey@@PAUIFi.c)
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A824B0 (-OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z @ 0x69A83EAC (-_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCategoryDescription@@QAE@KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@@Z @ 0x69A7FE20 (--0CCategoryDescription@@QAE@KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@@Z.c)
 *     ?Initialize@CCategoryDescription@@QAEJABUtagPROPVARIANT@@PAUIFilterCondition@@PBG2@Z @ 0x69A81E16 (-Initialize@CCategoryDescription@@QAEJABUtagPROPVARIANT@@PAUIFilterCondition@@PBG2@Z.c)
 *     ?Release@CCategoryDescription@@UAGKXZ @ 0x69A837E0 (-Release@CCategoryDescription@@UAGKXZ.c)
 */

HRESULT __userpurge CreateCategoryDescriptionWithLayoutPattern@<eax>(
        const struct tagPROPVARIANT *a1@<edx>,
        unsigned int a2@<ecx>,
        struct _tagpropertykey *a3,
        enum CATEGORYINFO_FLAGS a4,
        struct _tagpropertykey *a5,
        const unsigned __int16 *a6,
        struct IFilterCondition *a7,
        void **ppv,
        const unsigned __int16 *a9,
        struct ICategoryDescription **a10)
{
  CCategoryDescription *v10; // esi
  HRESULT v11; // edi
  CCategoryDescription *v12; // eax
  const unsigned __int16 *v13; // ecx

  v10 = 0;
  v11 = -2147024882;
  *ppv = 0;
  v12 = (CCategoryDescription *)operator new(0x40u);
  v13 = (const unsigned __int16 *)&std::nothrow;
  if ( v12 )
    v10 = CCategoryDescription::CCategoryDescription(v12, a2, a3, a4);
  if ( v10 )
  {
    v11 = CCategoryDescription::Initialize(v10, a1, (struct IFilterCondition *)a5, a6, v13);
    if ( v11 >= 0 )
      v11 = QISearch(
              v10,
              &`CCategoryDescription::QueryInterface'::`2'::qit,
              &_GUID_d8074769_99fe_4b5e_8ca1_afc6bcd17d44,
              ppv);
    CCategoryDescription::Release(v10);
  }
  return v11;
}
