/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x180273C14
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180274048 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@std@@PEAEV?$allocator@E@2@@std@@YAPEAEV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@0@0PEAEAEAU?$_Wrap_alloc@V?$allocator@E@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180272504 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@E@std@@@std@@@std@@PEA.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x18027B280 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::vector<unsigned char>(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = std::vector<unsigned char>::_Buy(a1, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2);
  try
  {
    if ( v4 )
      *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char>>>,unsigned char *,std::allocator<unsigned char>>(
                              *(_BYTE **)a2,
                              *(_BYTE **)(a2 + 8),
                              *(_BYTE **)a1);
    result = a1;
  }
  catch ( ... )
  {
    std::vector<HWND__ *>::_Tidy(a1);
    throw;
  }
  return result;
}
