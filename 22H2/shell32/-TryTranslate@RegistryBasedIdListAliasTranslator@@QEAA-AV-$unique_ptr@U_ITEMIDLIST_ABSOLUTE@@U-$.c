/*
 * XREFs of ?TryTranslate@RegistryBasedIdListAliasTranslator@@QEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012A5AC
 * Callers:
 *     SHILAliasTranslate @ 0x180066570 (SHILAliasTranslate.c)
 * Callees:
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     ILCombine @ 0x18007C8E0 (ILCombine.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012A148 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 */

LPITEMIDLIST *__fastcall RegistryBasedIdListAliasTranslator::TryTranslate(
        __int64 ***a1,
        LPITEMIDLIST *a2,
        ITEMIDLIST *a3)
{
  __int64 **v3; // rbx
  __int64 *v6; // rax
  __int64 v7; // rdx
  ITEMIDLIST *v8; // rbp
  const ITEMIDLIST *v9; // rsi
  const ITEMIDLIST *v10; // rax
  LPITEMIDLIST v11; // rax
  __int64 *v13; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a1;
  v6 = **a1;
  v13 = v6;
  while ( v6 != (__int64 *)v3 )
  {
    v7 = v6[8];
    v8 = *(ITEMIDLIST **)v7;
    v9 = *(const ITEMIDLIST **)(v7 + 8);
    if ( ILIsEqual(a3, *(LPCITEMIDLIST *)v7) )
    {
      v11 = ILClone(v9);
      goto LABEL_7;
    }
    v10 = (const ITEMIDLIST *)ILIsParent(&v8->mkid.cb, &a3->mkid.cb, 0);
    if ( v10 )
    {
      v11 = ILCombine(v9, v10);
LABEL_7:
      *a2 = v11;
      return a2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>>>,std::_Iterator_base0>::operator++(&v13);
    v6 = v13;
  }
  *a2 = 0LL;
  return a2;
}
