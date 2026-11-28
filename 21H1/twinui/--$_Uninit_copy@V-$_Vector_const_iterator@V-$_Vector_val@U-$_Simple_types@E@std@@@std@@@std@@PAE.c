/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@std@@PAEV?$allocator@E@2@@std@@YGPAEV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@0@0PAEAAU?$_Wrap_alloc@V?$allocator@E@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296CAA
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QAE@ABV01@@Z @ 0x10297B13 (--0-$vector@EV-$allocator@E@std@@@std@@QAE@ABV01@@Z.c)
 * Callees:
 *     <none>
 */

_BYTE *__thiscall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char>>>,unsigned char *,std::allocator<unsigned char>>(
        _BYTE *this,
        _BYTE *a2,
        _BYTE *a3,
        int a4)
{
  while ( a2 != a3 )
    *this++ = *a2++;
  return this;
}
