/*
 * XREFs of ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IAEXI@Z @ 0x10276403
 * Callers:
 *     ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IAEXI@Z @ 0x102766AE (-_Reserve@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YGPAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AB71 (--$_Uninit_move@PAU_PDH_RAW_COUNTER_ITEM_W@@PAU1@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1.c)
 */

char *__thiscall std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reallocate(int *this, unsigned int a2)
{
  int *v2; // edi
  char *v3; // esi
  int v4; // eax
  char *result; // eax
  int *v6; // [esp-4h] [ebp-28h]
  int v7; // [esp+10h] [ebp-14h]
  int v8; // [esp+10h] [ebp-14h]

  v2 = this;
  v3 = 0;
  v7 = 0;
  if ( a2 )
  {
    if ( a2 > 0x5555555 || (v3 = (char *)operator new(48 * a2), v7 = (int)v3, this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<_PDH_RAW_COUNTER_ITEM_W *,_PDH_RAW_COUNTER_ITEM_W *,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
    *v2,
    v2[1],
    (int)v3,
    (int)this,
    (int)this,
    v7);
  v4 = (v2[1] - *v2) / 48;
  v8 = v4;
  if ( *v2 )
  {
    operator delete((void *)*v2);
    v4 = v8;
  }
  *v2 = (int)v3;
  result = &v3[48 * v4];
  v2[2] = (int)&v3[48 * a2];
  v2[1] = (int)result;
  return result;
}
