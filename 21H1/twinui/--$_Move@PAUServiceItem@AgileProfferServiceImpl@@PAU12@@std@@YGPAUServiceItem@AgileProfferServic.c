/*
 * XREFs of ??$_Move@PAUServiceItem@AgileProfferServiceImpl@@PAU12@@std@@YGPAUServiceItem@AgileProfferServiceImpl@@PAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102D6C53
 * Callers:
 *     ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x102D8B41 (-erase@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferServ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__fastcall std::_Move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx
  int v6; // eax
  int v7; // esi
  _DWORD *v9; // [esp+4h] [ebp-8h]
  _DWORD *v10; // [esp+8h] [ebp-4h]

  v10 = a2;
  if ( a1 != a2 )
  {
    v5 = a1 + 5;
    v9 = v5;
    do
    {
      *a3 = *(v5 - 5);
      a3[1] = *(v5 - 4);
      a3[2] = *(v5 - 3);
      a3[3] = *(v5 - 2);
      a3[4] = *(v5 - 1);
      v6 = *v5;
      *v5 = 0;
      v7 = a3[5];
      a3[5] = v6;
      if ( v7 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        v5 = v9;
        a2 = v10;
      }
      v5 += 6;
      a3 += 6;
      v9 = v5;
    }
    while ( v5 - 5 != a2 );
  }
  return a3;
}
