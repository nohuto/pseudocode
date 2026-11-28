/*
 * XREFs of ??$_Uninit_move@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YGPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PAV10@00AAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100F0104
 * Callers:
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXI@Z @ 0x100F0058 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 */

char *__fastcall std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(
        char *Src,
        char *a2,
        char *a3,
        int a4,
        int a5,
        int a6)
{
  while ( Src != a2 )
  {
    std::wstring::wstring(a3, Src);
    a3 += 24;
    Src += 24;
  }
  return a3;
}
