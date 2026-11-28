/*
 * XREFs of ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003ABA0
 * Callers:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18003AAAC (-_Reallocate@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProff.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 3;
    do
    {
      *(_OWORD *)a3 = *(_OWORD *)(v3 - 3);
      *(_DWORD *)(a3 + 16) = *((_DWORD *)v3 - 2);
      v4 = *v3;
      *v3 = 0LL;
      *(_QWORD *)(a3 + 24) = v4;
      a3 += 32LL;
      v3 += 4;
    }
    while ( v3 - 3 != a2 );
  }
  return a3;
}
