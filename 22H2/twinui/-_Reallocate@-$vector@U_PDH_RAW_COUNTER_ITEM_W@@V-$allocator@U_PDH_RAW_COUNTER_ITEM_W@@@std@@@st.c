/*
 * XREFs of ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x18024C2C4
 * Callers:
 *     ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x18024C7D0 (-_Reserve@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B9398 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAPEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18023F290 (--$_Uninit_move@PEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@.c)
 */

_QWORD *__fastcall std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // r14
  _QWORD *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x555555555555555LL || (v4 = operator new(48 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<_PDH_RAW_COUNTER_ITEM_W *,_PDH_RAW_COUNTER_ITEM_W *,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (a1[1] - *a1) / 48;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)&v4[6 * a2];
  result = &v4[6 * v5];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
