/*
 * XREFs of ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QAE@ABV01@@Z @ 0x102DD60F
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z @ 0x102F3F0A (-_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@std@@PAUtagRECT@@V?$allocator@UtagRECT@@@2@@std@@YGPAUtagRECT@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@0@0PAU1@AAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD394 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UtagRECT@@@std@@@std@@.c)
 *     ?_Buy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAE_NI@Z @ 0x102F089D (-_Buy@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IAE_NI@Z.c)
 */

_DWORD **__thiscall std::vector<tagRECT>::vector<tagRECT>(_DWORD **this, _DWORD **a2)
{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  if ( (unsigned __int8)std::vector<tagRECT>::_Buy(((char *)a2[1] - (char *)*a2) >> 4) )
    this[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT>>>,tagRECT *,std::allocator<tagRECT>>(
                *this,
                *a2,
                a2[1],
                (int)this);
  return this;
}
