/*
 * XREFs of ?_Reallocate@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z @ 0x101EE16A
 * Callers:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z @ 0x101EE2C8 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAUCRect@Geometry@@PAU12@V?$allocator@UCRect@Geometry@@@std@@U12@@std@@YGPAUCRect@Geometry@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UCRect@Geometry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101EA1F6 (--$_Uninit_move@PAUCRect@Geometry@@PAU12@V-$allocator@UCRect@Geometry@@@std@@U12@@std@@YGPAUCRec.c)
 */

_DWORD *__thiscall std::vector<Geometry::CRect>::_Reallocate(_DWORD **this, unsigned int a2)
{
  _DWORD **v2; // edi
  _DWORD *v3; // ebx
  void *v4; // eax
  int v5; // edi
  _DWORD *result; // eax
  _DWORD **v7; // [esp-4h] [ebp-2Ch]
  _DWORD *v8; // [esp+10h] [ebp-18h]

  v2 = this;
  v8 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFF || (v3 = operator new(16 * a2), this = v7, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<Geometry::CRect *,Geometry::CRect *,std::allocator<Geometry::CRect>,Geometry::CRect>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    (int)v8);
  v4 = *v2;
  v5 = (char *)v2[1] - (char *)*v2;
  if ( v4 )
    operator delete(v4);
  result = v8;
  v8[2] = &v3[4 * a2];
  v8[1] = (char *)v3 + (v5 & 0xFFFFFFF0);
  *v8 = v3;
  return result;
}
