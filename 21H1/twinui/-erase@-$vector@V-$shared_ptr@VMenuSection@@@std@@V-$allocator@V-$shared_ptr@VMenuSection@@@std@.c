/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x102A04A8
 * Callers:
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1029B76F (-RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     wil::ResultFromException__lambda_6d6a2cbd75d310230c027da083b978d2___ @ 0x102DA75C (wil--ResultFromException__lambda_6d6a2cbd75d310230c027da083b978d2___.c)
 *     _lambda_432dd31b41a8d3b31f7b7dc9afe2d734_::operator() @ 0x102E0499 (_lambda_432dd31b41a8d3b31f7b7dc9afe2d734_--operator().c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F08F2 (-_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ??$_Move@PAV?$shared_ptr@VMenuSection@@@std@@PAV12@@std@@YGPAV?$shared_ptr@VMenuSection@@@0@PAV10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296948 (--$_Move@PAV-$shared_ptr@VMenuSection@@@std@@PAV12@@std@@YGPAV-$shared_ptr@VMenuSection@@@0@PAV1.c)
 */

_DWORD *__thiscall std::vector<std::shared_ptr<MenuSection>>::erase(int **this, _DWORD *a2, _DWORD *a3)
{
  int *v4; // edi
  int *v5; // esi
  std::_Ref_count_base *v6; // ecx
  _DWORD *result; // eax
  int v8; // [esp+Ch] [ebp-4h]

  std::_Move<std::shared_ptr<MenuSection> *,std::shared_ptr<MenuSection> *>(a3 + 2, this[1], a3, v8);
  v4 = this[1];
  v5 = v4 - 2;
  do
  {
    v6 = (std::_Ref_count_base *)v5[1];
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    v5 += 2;
  }
  while ( v5 != v4 );
  this[1] -= 2;
  result = a2;
  *a2 = a3;
  return result;
}
