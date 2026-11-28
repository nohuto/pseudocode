/*
 * XREFs of ??$_Uninit_move@PAUServiceItem@AgileProfferServiceImpl@@PAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YGPAUServiceItem@AgileProfferServiceImpl@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10100CFB
 * Callers:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXI@Z @ 0x10100B9A (-_Reallocate@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProff.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
        int *a1,
        int *a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6)
{
  int *v7; // edx
  _DWORD *v8; // ecx
  int v9; // eax

  if ( a1 == a2 )
    return a3;
  v7 = a1 + 5;
  v8 = a3;
  do
  {
    *v8 = *(v7 - 5);
    v8[1] = *(v7 - 4);
    v8[2] = *(v7 - 3);
    v8[3] = *(v7 - 2);
    v8[4] = *(v7 - 1);
    v9 = *v7;
    *v7 = 0;
    v7 += 6;
    v8[5] = v9;
    v8 += 6;
  }
  while ( v7 - 5 != a2 );
  return v8;
}
