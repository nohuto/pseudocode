/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QAE@ABV01@@Z @ 0x10297B13
 * Callers:
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@std@@PAEV?$allocator@E@2@@std@@YGPAEV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@0@0PAEAAU?$_Wrap_alloc@V?$allocator@E@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296CAA (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@E@std@@@std@@@std@@PAE.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IAE_NI@Z @ 0x1029CB16 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IAE_NI@Z.c)
 */

_BYTE **__thiscall std::vector<unsigned char>::vector<unsigned char>(_BYTE **this, _BYTE **a2)
{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a2[1] - *a2) )
    this[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char>>>,unsigned char *,std::allocator<unsigned char>>(
                *this,
                *a2,
                a2[1],
                (int)this);
  return this;
}
