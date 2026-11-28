/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@PAV?$shared_ptr@VMenuSection@@@2@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YGPAV?$shared_ptr@VMenuSection@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@0@0PAV10@AAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296D81
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__thiscall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection>>>>,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *i; // eax
  int v6; // edi
  int v7; // ebx
  std::_Ref_count_base *v8; // ecx

  for ( i = a2; i != a3; a2 = i )
  {
    *this = 0;
    this[1] = 0;
    v6 = i[1];
    v7 = *i;
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
      v8 = (std::_Ref_count_base *)this[1];
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      i = a2;
    }
    this[1] = v6;
    *this = v7;
    this += 2;
    i += 2;
  }
  return this;
}
