/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@PAHV?$allocator@H@2@@std@@YGPAHV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0PAHAAU?$_Wrap_alloc@V?$allocator@H@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296CCA
 * Callers:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QAE@ABV01@@Z @ 0x10297B71 (--0-$vector@HV-$allocator@H@std@@@std@@QAE@ABV01@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,int *,std::allocator<int>>(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  while ( a2 != a3 )
    *this++ = *a2++;
  return this;
}
