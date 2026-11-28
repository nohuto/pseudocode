/*
 * XREFs of ?CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PAGPAPAUICategoryDescription@@@Z @ 0x69A80AAE
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A822E0 (-OnGetCategoryDescription@CBaseCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A82410 (-OnGetCategoryDescription@CPerceivedTypeCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A824B0 (-OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CWrappedICategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A82580 (-OnGetCategoryDescription@CWrappedICategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PBG4PAPAUICategoryDescription@@@Z @ 0x69A80A2C (-CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGO.c)
 */

HRESULT __userpurge CreateCategoryDescriptionWithUIntSortOrder@<eax>(
        struct _tagpropertykey *a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        unsigned __int64 a4,
        struct _tagpropertykey *a5,
        const unsigned __int16 *a6,
        void **ppv,
        unsigned __int16 *a8,
        struct ICategoryDescription **a9)
{
  HRESULT v9; // esi
  const unsigned __int16 *v11; // [esp+0h] [ebp-28h]
  struct ICategoryDescription **v12; // [esp+4h] [ebp-24h]
  PROPVARIANT pvar; // [esp+10h] [ebp-18h] BYREF

  *ppv = 0;
  pvar.vt = 21;
  pvar.hVal.QuadPart = __PAIR64__(a4, a3);
  v9 = CreateCategoryDescriptionWithLayoutPattern(
         &pvar,
         a2,
         a1,
         CATINFO_NORMAL,
         a5,
         a6,
         (struct IFilterCondition *)a5,
         ppv,
         v11,
         v12);
  PropVariantClear(&pvar);
  return v9;
}
