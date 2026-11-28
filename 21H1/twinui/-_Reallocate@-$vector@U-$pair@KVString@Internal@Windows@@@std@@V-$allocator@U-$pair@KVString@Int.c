/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXI@Z @ 0x101DDE22
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXI@Z @ 0x101DDFA7 (-_Reserve@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Intern.c)
 *     ?reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QAEXI@Z @ 0x101DE625 (-reserve@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Interna.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAU?$pair@KVString@Internal@Windows@@@std@@PAU12@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@U12@@std@@YGPAU?$pair@KVString@Internal@Windows@@@0@PAU10@00AAU?$_Wrap_alloc@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101D818E (--$_Uninit_move@PAU-$pair@KVString@Internal@Windows@@@std@@PAU12@V-$allocator@U-$pair@KVString@I.c)
 */

HSTRING *__thiscall std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reallocate(
        HSTRING **this,
        unsigned int a2)
{
  HSTRING **v2; // ebx
  HSTRING *v3; // esi
  HSTRING *v4; // eax
  HSTRING *v5; // ecx
  HSTRING *v6; // edi
  HSTRING *result; // eax
  HSTRING **v8; // [esp-4h] [ebp-2Ch]
  int v9; // [esp+10h] [ebp-18h]
  int v10; // [esp+10h] [ebp-18h]
  HSTRING *v11; // [esp+14h] [ebp-14h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFF || (v4 = (HSTRING *)operator new(8 * a2), this = v8, (v3 = v4) == 0) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<std::pair<unsigned long,Windows::Internal::String> *,std::pair<unsigned long,Windows::Internal::String> *,std::allocator<std::pair<unsigned long,Windows::Internal::String>>,std::pair<unsigned long,Windows::Internal::String>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v9);
  v5 = v2[1];
  v11 = v5;
  v6 = *v2;
  v10 = ((char *)v5 - (char *)*v2) >> 3;
  if ( *v2 )
  {
    if ( v6 != v5 )
    {
      do
      {
        if ( v6[1] )
        {
          WindowsDeleteString(v6[1]);
          v5 = v11;
        }
        v6 += 2;
      }
      while ( v6 != v5 );
      v6 = *v2;
    }
    operator delete(v6);
  }
  v2[2] = &v3[2 * a2];
  result = &v3[2 * v10];
  v2[1] = result;
  *v2 = v3;
  return result;
}
