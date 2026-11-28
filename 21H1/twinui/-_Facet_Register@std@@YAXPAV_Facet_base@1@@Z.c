/*
 * XREFs of ?_Facet_Register@std@@YAXPAV_Facet_base@1@@Z @ 0x10127121
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAABV?$ctype@G@0@ABVlocale@0@@Z @ 0x1024F00C (--$use_facet@V-$ctype@G@std@@@std@@YAABV-$ctype@G@0@ABVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAABV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@ABVlocale@0@@Z @ 0x1024F0B0 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAABV-$.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAABV?$numpunct@G@0@ABVlocale@0@@Z @ 0x1024F154 (--$use_facet@V-$numpunct@G@std@@@std@@YAABV-$numpunct@G@0@ABVlocale@0@@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

void __cdecl std::_Facet_Register(struct std::_Facet_base *a1)
{
  std::_Fac_node *v1; // eax

  v1 = (std::_Fac_node *)operator new(8u);
  if ( v1 )
  {
    *(_DWORD *)v1 = dword_1043BD90;
    *((_DWORD *)v1 + 1) = a1;
  }
  else
  {
    v1 = 0;
  }
  dword_1043BD90 = v1;
}
