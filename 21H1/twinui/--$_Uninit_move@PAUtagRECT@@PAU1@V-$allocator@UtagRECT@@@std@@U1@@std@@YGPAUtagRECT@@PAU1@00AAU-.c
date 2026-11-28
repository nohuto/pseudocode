/*
 * XREFs of ??$_Uninit_move@PAUtagRECT@@PAU1@V?$allocator@UtagRECT@@@std@@U1@@std@@YGPAUtagRECT@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101194C4
 * Callers:
 *     ?_Reallocate@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAEXI@Z @ 0x10119445 (-_Reallocate@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_move<tagRECT *,tagRECT *,std::allocator<tagRECT>,tagRECT>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6)
{
  _DWORD *result; // eax
  _DWORD *v7; // esi
  _DWORD *v8; // edi

  for ( result = a3; a1 != a2; v8[1] = v7[1] )
  {
    v7 = a1;
    v8 = result;
    a1 += 4;
    result += 4;
    *v8 = *v7++;
    *++v8 = *v7++;
    *++v8 = *v7;
  }
  return result;
}
