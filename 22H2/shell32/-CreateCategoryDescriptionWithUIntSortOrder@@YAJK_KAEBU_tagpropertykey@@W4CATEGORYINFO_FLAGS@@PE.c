/*
 * XREFs of ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z @ 0x18025FEA8
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180261DE0 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180261F30 (-OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180261FF0 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802620F0 (-OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x18025FD94 (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 */

__int64 __fastcall CreateCategoryDescriptionWithUIntSortOrder(
        int a1,
        LARGE_INTEGER a2,
        const struct _tagpropertykey *a3,
        enum CATEGORYINFO_FLAGS a4,
        struct IFilterCondition *a5,
        unsigned __int16 *a6,
        struct ICategoryDescription **a7)
{
  unsigned int v7; // ebx
  const unsigned __int16 *v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  *a7 = 0LL;
  pvar.hVal = a2;
  pvar.vt = 21;
  v7 = CreateCategoryDescriptionWithLayoutPattern(a1, &pvar, a3, CATINFO_NORMAL, a5, a6, v9, a7);
  PropVariantClear(&pvar);
  return v7;
}
