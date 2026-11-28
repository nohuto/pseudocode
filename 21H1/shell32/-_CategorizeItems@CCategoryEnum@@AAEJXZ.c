/*
 * XREFs of ?_CategorizeItems@CCategoryEnum@@AAEJXZ @ 0x69AC3C96
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PAUIViewStateInfo@@@Z @ 0x69AC3500 (-InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@W4SETCAT_FLAGS@@PAUIViewStateInfo@@PAUIUnknown@@3@Z @ 0x69A81C48 (-IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_ta.c)
 *     ?SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A838F5 (-SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z @ 0x69AC3A5B (-_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z.c)
 */

int __thiscall CCategoryEnum::_CategorizeItems(CCategoryEnum *this)
{
  int *v2; // esi
  int v3; // edi
  HDPA v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  const struct _GUID *v8; // [esp+18h] [ebp-20h]
  void **v9; // [esp+1Ch] [ebp-1Ch]
  int StackCookie; // [esp+24h] [ebp-14h]
  int StackCookie_4; // [esp+28h] [ebp-10h] BYREF
  struct ICategoryDescription *v12; // [esp+2Ch] [ebp-Ch] BYREF
  int cItemGrow; // [esp+30h] [ebp-8h] BYREF

  StackCookie = 0;
  v2 = (int *)((char *)this + 104);
  v3 = SHGetCategorizer(
         (struct _tagpropertykey *)((char *)this + 32),
         *((_DWORD *)this + 25),
         (struct IShellFolder *)1,
         (const struct _tagpropertykey *)1,
         0,
         &_GUID_b669937f_94c3_45d8_a950_38c43c9be7a8,
         (struct IUnknown *)this + 26,
         v8,
         v9);
  if ( v3 >= 0 )
  {
    v3 = IItemCategorizer_SetCategories(
           *v2,
           *((IUnknown **)this + 6),
           *((void **)this + 7),
           (int)this + 76,
           *((_DWORD *)this + 14) == 1,
           *((const struct tagITEMKEY **)this + 27),
           *((_DWORD *)this + 5),
           (struct IShellFolder2 *)this + 8);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)*v2 + 16))(
             *(_DWORD *)(*(_DWORD *)*v2 + 16),
             *v2,
             1,
             &StackCookie_4);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)StackCookie_4 + 12))(
               *(_DWORD *)(*(_DWORD *)StackCookie_4 + 12),
               StackCookie_4,
               &cItemGrow);
        if ( v3 >= 0 )
        {
          if ( cItemGrow )
          {
            v4 = DPA_Create(cItemGrow);
            *((_DWORD *)this + 28) = v4;
            if ( v4 )
            {
              v3 = CByteHashTable::Create((CCategoryEnum *)((char *)this + 120), cItemGrow, 4u, 4u, v5, 0);
              if ( v3 >= 0 )
              {
                v6 = 0;
                do
                {
                  if ( v6 >= cItemGrow )
                    break;
                  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int, struct ICategoryDescription **))(*(_DWORD *)StackCookie_4 + 16))(
                         *(_DWORD *)(*(_DWORD *)StackCookie_4 + 16),
                         StackCookie_4,
                         v6,
                         &v12);
                  if ( v3 >= 0 )
                  {
                    v3 = CCategoryEnum::_AddCategoryEntry((HDPA *)this, v12);
                    (*(void (__thiscall **)(_DWORD, struct ICategoryDescription *))(*(_DWORD *)v12 + 8))(
                      *(_DWORD *)(*(_DWORD *)v12 + 8),
                      v12);
                  }
                  v6 = ++StackCookie;
                }
                while ( v3 >= 0 );
              }
            }
            else
            {
              v3 = -2147024882;
            }
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)StackCookie_4 + 8))(
              *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
              StackCookie_4);
          }
        }
      }
    }
  }
  return v3;
}
