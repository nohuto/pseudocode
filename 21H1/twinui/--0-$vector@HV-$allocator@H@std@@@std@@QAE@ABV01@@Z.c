/*
 * XREFs of ??0?$vector@HV?$allocator@H@std@@@std@@QAE@ABV01@@Z @ 0x10297B71
 * Callers:
 *     ??0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z @ 0x10298094 (--0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@PAHV?$allocator@H@2@@std@@YGPAHV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0PAHAAU?$_Wrap_alloc@V?$allocator@H@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296CCA (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@PAH.c)
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IAE_NI@Z @ 0x1029CB56 (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IAE_NI@Z.c)
 */

_DWORD **__thiscall std::vector<int>::vector<int>(_DWORD **this, _DWORD **a2)
{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  if ( (unsigned __int8)std::vector<int>::_Buy(a2[1] - *a2) )
    this[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,int *,std::allocator<int>>(
                *this,
                *a2,
                a2[1],
                (int)this);
  return this;
}
