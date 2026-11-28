/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@PAUHWND__@@PAU1@@std@@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@@std@@IAEXI@Z @ 0x102F7121
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@PAUHWND__@@PAU1@@std@@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@@std@@IAEXI@Z @ 0x102F74D2 (-_Reserve@-$vector@U-$pair@PAUHWND__@@PAU1@@std@@V-$allocator@U-$pair@PAUHWND__@@PAU1@@std@@@2@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAU?$pair@PAUHWND__@@PAU1@@std@@PAU12@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@U12@@std@@YGPAU?$pair@PAUHWND__@@PAU1@@0@PAU10@00AAU?$_Wrap_alloc@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD3FD (--$_Uninit_move@PAU-$pair@PAUHWND__@@PAU1@@std@@PAU12@V-$allocator@U-$pair@PAUHWND__@@PAU1@@std@.c)
 */

_DWORD *__thiscall std::vector<std::pair<HWND__ *,HWND__ *>>::_Reallocate(unsigned int *this, unsigned int a2)
{
  unsigned int *v2; // edi
  _DWORD *v3; // esi
  _DWORD *result; // eax
  unsigned int *v5; // [esp-4h] [ebp-28h]
  int v6; // [esp+10h] [ebp-14h]
  int v7; // [esp+10h] [ebp-14h]

  v2 = this;
  v3 = 0;
  v6 = 0;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFF || (v3 = operator new(8 * a2), v6 = (int)v3, this = v5, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<std::pair<HWND__ *,HWND__ *> *,std::pair<HWND__ *,HWND__ *> *,std::allocator<std::pair<HWND__ *,HWND__ *>>,std::pair<HWND__ *,HWND__ *>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v6);
  v7 = (int)(v2[1] - *v2) >> 3;
  if ( *v2 )
    operator delete((void *)*v2);
  *v2 = (unsigned int)v3;
  v2[2] = (unsigned int)&v3[2 * a2];
  result = &v3[2 * v7];
  v2[1] = (unsigned int)result;
  return result;
}
