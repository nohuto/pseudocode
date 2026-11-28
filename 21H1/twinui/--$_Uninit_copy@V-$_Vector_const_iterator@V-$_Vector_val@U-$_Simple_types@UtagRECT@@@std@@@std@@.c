/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@std@@PAUtagRECT@@V?$allocator@UtagRECT@@@2@@std@@YGPAUtagRECT@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@0@0PAU1@AAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD394
 * Callers:
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QAE@ABV01@@Z @ 0x102DD60F (--0-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QAE@ABV01@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT>>>,tagRECT *,std::allocator<tagRECT>>(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // esi
  _DWORD *v6; // edi

  while ( a2 != a3 )
  {
    v5 = a2;
    v6 = this;
    this += 4;
    a2 += 4;
    *v6 = *v5++;
    *++v6 = *v5++;
    *++v6 = *v5;
    v6[1] = v5[1];
  }
  return this;
}
