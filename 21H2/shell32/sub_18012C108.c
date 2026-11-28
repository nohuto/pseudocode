/*
 * XREFs of sub_18012C108 @ 0x18012C108
 * Callers:
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012BCA4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXU_Mutex_count.c)
 */

_QWORD *__fastcall sub_18012C108(__int64 ***a1, _QWORD *a2, ITEMIDLIST *a3)
{
  __int64 **v3; // rbx
  __int64 *v6; // rax
  ITEMIDLIST **v7; // rdx
  ITEMIDLIST *v8; // rbp
  ITEMIDLIST *v9; // rsi
  const ITEMIDLIST *v10; // rax
  void *v11; // rax
  __int64 *v13; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a1;
  v6 = **a1;
  v13 = v6;
  while ( v6 != (__int64 *)v3 )
  {
    v7 = (ITEMIDLIST **)v6[8];
    v8 = *v7;
    v9 = v7[1];
    if ( ILIsEqual(a3, *v7) )
    {
      v11 = SHELL32_20(&v9->mkid.cb);
      goto LABEL_7;
    }
    v10 = (const ITEMIDLIST *)sub_180092F10(&v8->mkid.cb, &a3->mkid.cb, 0);
    if ( v10 )
    {
      v11 = ILCombine(v9, v10);
LABEL_7:
      *a2 = v11;
      return a2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>,std::_Iterator_base0>::operator++(&v13);
    v6 = v13;
  }
  *a2 = 0LL;
  return a2;
}
