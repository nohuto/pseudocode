/*
 * XREFs of ??0_PDH_RAW_COUNTER_ITEM_W@@QAE@$$QAU0@@Z @ 0x1026BB2E
 * Callers:
 *     ??$_Uninit_move@PAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YGPAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AB71 (--$_Uninit_move@PAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall _PDH_RAW_COUNTER_ITEM_W::_PDH_RAW_COUNTER_ITEM_W(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  this[2] = a2[2];
  this[3] = a2[3];
  this[4] = a2[4];
  this[6] = a2[6];
  this[7] = a2[7];
  this[8] = a2[8];
  this[9] = a2[9];
  this[10] = a2[10];
  return this;
}
