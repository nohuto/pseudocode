/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IAEXI@Z @ 0x10276346
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IAEXI@Z @ 0x10276667 (-_Reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 *     ?reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QAEXI@Z @ 0x10277EA5 (-reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PAU12@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@U12@@std@@YGPAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PAU10@00AAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1026AB3D (--$_Uninit_move@PAU-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@P.c)
 */

void **__thiscall std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate(void ***this, unsigned int a2)
{
  void ***v2; // edi
  void **v3; // esi
  void **v4; // ebx
  void **result; // eax
  void ***v6; // [esp-4h] [ebp-30h]
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-1Ch]
  void **v9; // [esp+14h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x9249249 || (v3 = (void **)operator new(28 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<std::pair<unsigned long,std::wstring> *,std::pair<unsigned long,std::wstring> *,std::allocator<std::pair<unsigned long,std::wstring>>,std::pair<unsigned long,std::wstring>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v7);
  v4 = *v2;
  v9 = v2[1];
  v8 = ((char *)v9 - (char *)*v2) / 28;
  if ( *v2 )
  {
    if ( v4 != v2[1] )
    {
      do
      {
        std::wstring::_Tidy(v4 + 1, (int)v4, 1, 0);
        v4 += 7;
      }
      while ( v4 != v9 );
      v4 = *v2;
    }
    operator delete(v4);
  }
  *v2 = v3;
  v2[2] = &v3[7 * a2];
  result = &v3[7 * v8];
  v2[1] = result;
  return result;
}
