/*
 * XREFs of ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXI@Z @ 0x10100A60
 * Callers:
 *     ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QAEX$$QAUServiceItem@AgileProfferServiceImpl@@@Z @ 0x10100C4A (-push_back@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProffer.c)
 * Callees:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXI@Z @ 0x10100B9A (-_Reallocate@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProff.c)
 *     ?_Grow_to@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IBEII@Z @ 0x10100D41 (-_Grow_to@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(_DWORD *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int result; // eax
  int v6; // eax
  int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 24;
  if ( !result )
  {
    v6 = (v4 - *this) / 24;
    if ( v6 == 178956970 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<AgileProfferServiceImpl::ServiceItem>::_Grow_to(v6 + 1);
    return std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate(v7);
  }
  return result;
}
