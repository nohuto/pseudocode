/*
 * XREFs of ?OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A824B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PBG4PAPAUICategoryDescription@@@Z @ 0x69A80A2C (-CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGO.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PAGPAPAUICategoryDescription@@@Z @ 0x69A80AAE (-CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAU.c)
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82880 (-OnGetFilterCondition@CRatingsCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?_GetRatingBucketIndex@@YGHI@Z @ 0x69BBACCC (-_GetRatingBucketIndex@@YGHI@Z.c)
 */

HRESULT __thiscall CRatingsCategorizer::OnGetCategoryDescription(
        CRatingsCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  HRESULT FilterCondition; // edi
  unsigned int v5; // eax
  int v6; // ecx
  struct IFilterCondition *v7; // ecx
  unsigned __int64 v9; // [esp-14h] [ebp-3Ch]
  unsigned __int16 *v10; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-28h]
  struct ICategoryDescription **v12; // [esp+4h] [ebp-24h]
  uintptr_t StackCookie; // [esp+8h] [ebp-20h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-18h] BYREF

  FilterCondition = CRatingsCategorizer::OnGetFilterCondition(this, a2, (struct IFilterCondition **)&StackCookie + 1);
  if ( FilterCondition >= 0 )
  {
    if ( a2 == -10 )
    {
      if ( *((_DWORD *)this + 26) == 1 )
      {
        v5 = -1;
        v6 = -1;
      }
      else
      {
        v5 = 0;
        v6 = 0;
      }
      HIDWORD(v9) = v6;
      LODWORD(v9) = v6;
      FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(
                          (struct _tagpropertykey *)((char *)this + 12),
                          0xFFFFFFF6,
                          v5,
                          v9,
                          (struct _tagpropertykey *)HIDWORD(StackCookie),
                          0,
                          (void **)a3,
                          v10,
                          v12);
    }
    else
    {
      pvar.vt = 19;
      pvar.lVal = _GetRatingBucketIndex((unsigned int)v10);
      FilterCondition = CreateCategoryDescriptionWithLayoutPattern(
                          &pvar,
                          (unsigned int)v7,
                          (struct _tagpropertykey *)((char *)this + 12),
                          CATINFO_NORMAL,
                          (struct _tagpropertykey *)HIDWORD(StackCookie),
                          0,
                          v7,
                          (void **)a3,
                          v11,
                          v12);
      PropVariantClear(&pvar);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(StackCookie) + 8))(
      *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 8),
      HIDWORD(StackCookie));
  }
  return FilterCondition;
}
