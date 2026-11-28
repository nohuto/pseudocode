/*
 * XREFs of ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180261FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x18025FD94 (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z @ 0x18025FEA8 (-CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PE.c)
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802624B0 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x1803EEA68 (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall CRatingsCategorizer::OnGetCategoryDescription(
        CRatingsCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  int FilterCondition; // ebx
  enum CATEGORYINFO_FLAGS v7; // r9d
  struct ICategoryDescription **v9; // [rsp+30h] [rbp-58h]
  struct IFilterCondition *v10; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  FilterCondition = CRatingsCategorizer::OnGetFilterCondition(this, a2, &v10);
  if ( FilterCondition >= 0 )
  {
    if ( a2 == -10 )
    {
      FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(
                          -10,
                          (LARGE_INTEGER)((*((_DWORD *)this + 36) != 1) - 1LL),
                          (const struct _tagpropertykey *)((char *)this + 24),
                          v7,
                          v10,
                          0LL,
                          a3);
    }
    else
    {
      pvar.vt = 19;
      pvar.lVal = _GetRatingBucketIndex(a2);
      FilterCondition = CreateCategoryDescriptionWithLayoutPattern(
                          a2,
                          &pvar,
                          (const struct _tagpropertykey *)((char *)this + 24),
                          CATINFO_NORMAL,
                          v10,
                          0LL,
                          (const unsigned __int16 *)v9,
                          a3);
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)FilterCondition;
}
