/*
 * XREFs of ??Bid@locale@std@@QAEIXZ @ 0x1024FC4F
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAABV?$ctype@G@0@ABVlocale@0@@Z @ 0x1024F00C (--$use_facet@V-$ctype@G@std@@@std@@YAABV-$ctype@G@0@ABVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAABV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@ABVlocale@0@@Z @ 0x1024F0B0 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAABV-$.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAABV?$numpunct@G@0@ABVlocale@0@@Z @ 0x1024F154 (--$use_facet@V-$numpunct@G@std@@@std@@YAABV-$numpunct@G@0@ABVlocale@0@@Z.c)
 * Callees:
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 */

int __thiscall std::locale::id::operator unsigned int(void *this)
{
  _BYTE v3[4]; // [esp+4h] [ebp-4h] BYREF

  if ( !*(_DWORD *)this )
  {
    std::_Lockit::_Lockit((std::_Lockit *)v3, 0);
    if ( !*(_DWORD *)this )
      *(_DWORD *)this = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit((std::_Lockit *)v3);
  }
  return *(_DWORD *)this;
}
