/*
 * XREFs of ?_Getfacet@locale@std@@QBEPBVfacet@12@I@Z @ 0x10255619
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAABV?$ctype@G@0@ABVlocale@0@@Z @ 0x1024F00C (--$use_facet@V-$ctype@G@std@@@std@@YAABV-$ctype@G@0@ABVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAABV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@ABVlocale@0@@Z @ 0x1024F0B0 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAABV-$.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAABV?$numpunct@G@0@ABVlocale@0@@Z @ 0x1024F154 (--$use_facet@V-$numpunct@G@std@@@std@@YAABV-$numpunct@G@0@ABVlocale@0@@Z.c)
 * Callees:
 *     ?_Getgloballocale@locale@std@@CAPAV_Locimp@12@XZ @ 0x1012714F (-_Getgloballocale@locale@std@@CAPAV_Locimp@12@XZ.c)
 */

const struct std::locale::facet *__thiscall std::locale::_Getfacet(std::locale *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // edi
  const struct std::locale::facet *result; // eax
  struct std::locale::_Locimp *v5; // eax

  v2 = *(_DWORD *)this;
  v3 = 0;
  if ( a2 >= *(_DWORD *)(v2 + 12) )
    result = 0;
  else
    result = *(const struct std::locale::facet **)(*(_DWORD *)(v2 + 8) + 4 * a2);
  if ( !result && *(_BYTE *)(v2 + 20) )
  {
    v5 = std::locale::_Getgloballocale();
    if ( a2 < *((_DWORD *)v5 + 3) )
      return *(const struct std::locale::facet **)(*((_DWORD *)v5 + 2) + 4 * a2);
    return (const struct std::locale::facet *)v3;
  }
  return result;
}
