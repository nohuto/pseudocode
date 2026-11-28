/*
 * XREFs of ?OnGetCategoryDescription@CBaseCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A822E0
 * Callers:
 *     ?OnGetCategoryDescription@CDetailCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A82390 (-OnGetCategoryDescription@CDetailCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PAGPAPAUICategoryDescription@@@Z @ 0x69A80AAE (-CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAU.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z @ 0x69A80C7C (-CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z.c)
 */

HRESULT __thiscall CBaseCategorizer::OnGetCategoryDescription(
        CBaseCategorizer *this,
        void *a2,
        struct ICategoryDescription **a3)
{
  void **v3; // esi
  HRESULT UnspecifiedFilter; // ebx
  unsigned int v6; // eax
  int v7; // ecx
  unsigned __int64 v9; // [esp-14h] [ebp-2Ch]
  unsigned __int16 *v10; // [esp+0h] [ebp-18h]
  struct ICategoryDescription **v11; // [esp+4h] [ebp-14h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-Ch] BYREF

  v3 = (void **)a3;
  if ( a2 == (void *)-10 )
  {
    UnspecifiedFilter = CBaseCategorizer::CreateUnspecifiedFilter(this, 0, (struct IFilterCondition **)&StackCookie + 1);
    if ( *((_DWORD *)this + 26) == 1 )
    {
      v6 = -1;
      v7 = -1;
      goto LABEL_7;
    }
    v6 = 0;
  }
  else
  {
    v3 = (void **)a3;
    UnspecifiedFilter = (*(int (__thiscall **)(CBaseCategorizer *, void *, char *))(*(_DWORD *)this + 28))(
                          this,
                          a2,
                          (char *)&StackCookie + 4);
    v6 = (unsigned int)a2;
  }
  v7 = 0;
LABEL_7:
  if ( UnspecifiedFilter >= 0 )
  {
    HIDWORD(v9) = v7;
    LODWORD(v9) = v7;
    UnspecifiedFilter = CreateCategoryDescriptionWithUIntSortOrder(
                          (struct _tagpropertykey *)((char *)this + 12),
                          (unsigned int)a2,
                          v6,
                          v9,
                          (struct _tagpropertykey *)HIDWORD(StackCookie),
                          0,
                          v3,
                          v10,
                          v11);
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(StackCookie) + 8))(
      *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 8),
      HIDWORD(StackCookie));
  }
  return UnspecifiedFilter;
}
