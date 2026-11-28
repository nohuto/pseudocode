/*
 * XREFs of ?OnGetCategoryDescription@CWrappedICategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A82580
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PAGPAPAUICategoryDescription@@@Z @ 0x69A80AAE (-CreateCategoryDescriptionWithUIntSortOrder@@YGJK_KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAU.c)
 */

HRESULT __thiscall CWrappedICategorizer::OnGetCategoryDescription(
        CWrappedICategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, _BYTE *); // ecx
  HRESULT result; // eax
  int v6; // ecx
  unsigned __int64 v7; // [esp-14h] [ebp-230h]
  size_t v8; // [esp-4h] [ebp-220h]
  unsigned __int16 *v9; // [esp+0h] [ebp-21Ch]
  struct ICategoryDescription **v10; // [esp+4h] [ebp-218h]
  _BYTE v11[4]; // [esp+Ch] [ebp-210h] BYREF
  enum CATEGORYINFO_FLAGS v12[130]; // [esp+10h] [ebp-20Ch] BYREF

  LODWORD(v8) = 524;
  memset(v11, 0, v8);
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _BYTE *))(**((_DWORD **)this + 28) + 20);
  result = v4(v4, *((_DWORD *)this + 28), a2, v11);
  if ( result >= 0 )
  {
    HIDWORD(v7) = v6;
    LODWORD(v7) = 0;
    return CreateCategoryDescriptionWithUIntSortOrder(
             (struct _tagpropertykey *)((char *)this + 12),
             a2,
             a2,
             v7,
             0,
             (const unsigned __int16 *)v12,
             (void **)a3,
             v9,
             v10);
  }
  return result;
}
