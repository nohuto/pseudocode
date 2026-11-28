/*
 * XREFs of ??$_Uninit_move@PAUCRect@Geometry@@PAU12@V?$allocator@UCRect@Geometry@@@std@@U12@@std@@YGPAUCRect@Geometry@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UCRect@Geometry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101EA1F6
 * Callers:
 *     ?_Reallocate@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z @ 0x101EE16A (-_Reallocate@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_move<Geometry::CRect *,Geometry::CRect *,std::allocator<Geometry::CRect>,Geometry::CRect>(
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
