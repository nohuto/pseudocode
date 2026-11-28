/*
 * XREFs of ??$_Uninit_move@PAU?$pair@KVString@Internal@Windows@@@std@@PAU12@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@U12@@std@@YGPAU?$pair@KVString@Internal@Windows@@@0@PAU10@00AAU?$_Wrap_alloc@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101D818E
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXI@Z @ 0x101DDE22 (-_Reallocate@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Int.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_move<std::pair<unsigned long,Windows::Internal::String> *,std::pair<unsigned long,Windows::Internal::String> *,std::allocator<std::pair<unsigned long,Windows::Internal::String>>,std::pair<unsigned long,Windows::Internal::String>>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6)
{
  while ( a1 != a2 )
  {
    *a3 = *a1;
    a3[1] = a1[1];
    a3 += 2;
    a1[1] = 0;
    a1 += 2;
  }
  return a3;
}
