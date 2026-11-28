/*
 * XREFs of ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QAE@ABV01@@Z @ 0x1026BA2C
 * Callers:
 *     ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x1026A50B (--$_Move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@.c)
 *     ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026A56C (--$_Move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@_ea_1026A56C.c)
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x1026A5E0 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std.c)
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026A641 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESEN_ea_1026A641.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QBE?AV01@H@Z @ 0x1026C572 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QB.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?erase@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QAE?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@0@Z @ 0x10277550 (-erase@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@QAE-AV-$_Deque_itera.c)
 * Callees:
 *     ?_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z @ 0x100A90A5 (-_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z.c)
 */

std::_Iterator_base12 *__thiscall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
        std::_Iterator_base12 *this,
        int a2)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  if ( *(_DWORD *)a2 )
    std::_Iterator_base12::_Adopt(this, **(const struct std::_Container_base12 ***)a2);
  *((_DWORD *)this + 2) = *(_DWORD *)(a2 + 8);
  return this;
}
