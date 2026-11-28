/*
 * XREFs of ?_Reallocate@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAEXI@Z @ 0x10119445
 * Callers:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAEXI@Z @ 0x10119406 (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ??$_Uninit_move@PAUtagRECT@@PAU1@V?$allocator@UtagRECT@@@std@@U1@@std@@YGPAUtagRECT@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101194C4 (--$_Uninit_move@PAUtagRECT@@PAU1@V-$allocator@UtagRECT@@@std@@U1@@std@@YGPAUtagRECT@@PAU1@00AAU-.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

void **__thiscall std::vector<tagRECT>::_Reallocate(void **this, unsigned int a2)
{
  void **v2; // edi
  char *v3; // ebx
  void *v4; // eax
  int v5; // edi
  void **result; // eax
  void **v7; // [esp-4h] [ebp-2Ch]
  void **v8; // [esp+10h] [ebp-18h]

  v2 = this;
  v8 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFF || (v3 = (char *)operator new(16 * a2), this = v7, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<tagRECT *,tagRECT *,std::allocator<tagRECT>,tagRECT>(v3, this, this, v8);
  v4 = *v2;
  v5 = (_BYTE *)v2[1] - (_BYTE *)*v2;
  if ( v4 )
    operator delete(v4);
  result = v8;
  v8[2] = &v3[16 * a2];
  v8[1] = &v3[v5 & 0xFFFFFFF0];
  *v8 = v3;
  return result;
}
