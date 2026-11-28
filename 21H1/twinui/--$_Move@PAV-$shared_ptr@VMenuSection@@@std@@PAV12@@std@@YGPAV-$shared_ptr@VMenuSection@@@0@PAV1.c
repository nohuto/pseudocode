/*
 * XREFs of ??$_Move@PAV?$shared_ptr@VMenuSection@@@std@@PAV12@@std@@YGPAV?$shared_ptr@VMenuSection@@@0@PAV10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296948
 * Callers:
 *     ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x102A04A8 (-erase@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__fastcall std::_Move<std::shared_ptr<MenuSection> *,std::shared_ptr<MenuSection> *>(
        int *a1,
        int *a2,
        _DWORD *a3,
        int a4)
{
  int v7; // eax
  int v8; // edx
  std::_Ref_count_base *v9; // ecx
  char v11; // [esp+Ch] [ebp-8h] BYREF

  while ( a1 != a2 )
  {
    v7 = 0;
    v8 = 0;
    if ( &v11 != (char *)a1 )
    {
      v7 = a1[1];
      a1[1] = 0;
      v8 = *a1;
      *a1 = 0;
    }
    v9 = (std::_Ref_count_base *)a3[1];
    a3[1] = v7;
    *a3 = v8;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    a3 += 2;
    a1 += 2;
  }
  return a3;
}
