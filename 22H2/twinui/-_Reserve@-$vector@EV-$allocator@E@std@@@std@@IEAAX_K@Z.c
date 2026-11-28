/*
 * XREFs of ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1802836F8
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1802842C4 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B93E8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180283580 (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Reserve(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // r10
  __int64 v4; // rcx
  char *result; // rax
  size_t v6; // r8
  unsigned __int64 v7; // r10
  size_t v8; // rdx

  v2 = a1[2];
  v4 = a1[1];
  result = (char *)(v2 - v4);
  if ( v2 - v4 < a2 )
  {
    if ( *a1 - v4 - 1 < a2 )
      std::_Xlength_error("vector<T> too long");
    v6 = 0LL;
    v7 = v2 - *a1;
    v8 = v4 - *a1 + a2;
    if ( ~(v7 >> 1) >= v7 )
      v6 = v7 + (v7 >> 1);
    if ( v6 >= v8 )
      v8 = v6;
    return std::vector<unsigned char>::_Reallocate((__int64)a1, v8);
  }
  return result;
}
