/*
 * XREFs of ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXI@Z @ 0x100F0058
 * Callers:
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXI@Z @ 0x100F0010 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV-$vector@U-$pair@KV-$basic_st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??$_Uninit_move@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YGPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PAV10@00AAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100F0104 (--$_Uninit_move@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PAV12@V-$allocat.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

char *__thiscall std::vector<std::wstring>::_Reallocate(void *this, unsigned int a2)
{
  void *v2; // edi
  char *v3; // esi
  void **v4; // ebx
  char *result; // eax
  void *v6; // [esp-4h] [ebp-30h]
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-1Ch]
  void **v9; // [esp+14h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAA || (v3 = (char *)operator new(24 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(
    *(void **)v2,
    v3,
    (int)this,
    (int)this,
    v7);
  v4 = *(void ***)v2;
  v9 = (void **)*((_DWORD *)v2 + 1);
  v8 = ((int)v9 - *(_DWORD *)v2) / 24;
  if ( *(_DWORD *)v2 )
  {
    if ( v4 != *((void ***)v2 + 1) )
    {
      do
      {
        std::wstring::_Tidy(v4, (int)v4, 1, 0);
        v4 += 6;
      }
      while ( v4 != v9 );
      v4 = *(void ***)v2;
    }
    operator delete(v4);
  }
  *(_DWORD *)v2 = v3;
  *((_DWORD *)v2 + 2) = &v3[24 * a2];
  result = &v3[24 * v8];
  *((_DWORD *)v2 + 1) = result;
  return result;
}
