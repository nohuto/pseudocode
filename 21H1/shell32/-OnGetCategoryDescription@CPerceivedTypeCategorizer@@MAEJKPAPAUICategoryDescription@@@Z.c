/*
 * XREFs of ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A82410
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PAGPAPAUICategoryDescription@@@Z @ 0x69A80AAE (-CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAU.c)
 *     ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82650 (-OnGetFilterCondition@CPerceivedTypeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?ULongLongAdd@@YGJ_K0PA_K@Z @ 0x69A83D38 (-ULongLongAdd@@YGJ_K0PA_K@Z.c)
 */

HRESULT __thiscall CPerceivedTypeCategorizer::OnGetCategoryDescription(
        CPerceivedTypeCategorizer *this,
        struct ICategoryDescription **a2,
        struct ICategoryDescription **a3)
{
  HRESULT FilterCondition; // edi
  unsigned int v5; // eax
  unsigned __int64 *v7; // [esp+0h] [ebp-20h]
  struct ICategoryDescription **v8; // [esp+4h] [ebp-1Ch]
  struct _tagpropertykey *v9; // [esp+18h] [ebp-8h] BYREF

  FilterCondition = CPerceivedTypeCategorizer::OnGetFilterCondition(
                      this,
                      (unsigned int)a2,
                      (struct IFilterCondition **)&v9);
  if ( FilterCondition >= 0 )
  {
    v5 = (unsigned int)a2;
    if ( (unsigned int)a2 < 0xB )
    {
      FilterCondition = ULongLongAdd((unsigned int)a2, 0xFFFFFFFFFFFFFFF5uLL, v7);
      v5 = (unsigned int)a2;
    }
    if ( FilterCondition >= 0 )
      FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(
                          (struct _tagpropertykey *)((char *)this + 12),
                          (unsigned int)a2,
                          v5,
                          0LL,
                          v9,
                          0,
                          (void **)a3,
                          (unsigned __int16 *)v7,
                          v8);
    (*(void (__thiscall **)(_DWORD, struct _tagpropertykey *))(v9->fmtid.Data1 + 8))(
      *(_DWORD *)(v9->fmtid.Data1 + 8),
      v9);
  }
  return FilterCondition;
}
