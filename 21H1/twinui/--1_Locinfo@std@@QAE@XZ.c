/*
 * XREFs of ??1_Locinfo@std@@QAE@XZ @ 0x1024F9F0
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SAIPAPBVfacet@locale@2@PBV42@@Z @ 0x1025543C (-_Getcat@-$ctype@G@std@@SAIPAPBVfacet@locale@2@PBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SAIPAPBVfacet@locale@2@PBV42@@Z @ 0x102554C0 (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SAIPAPBVfacet@loca.c)
 *     ?_Getcat@?$numpunct@G@std@@SGIPAPBVfacet@locale@2@PBV42@@Z @ 0x1025553C (-_Getcat@-$numpunct@G@std@@SGIPAPBVfacet@locale@2@PBV42@@Z.c)
 * Callees:
 *     ?_Locinfo_dtor@_Locinfo@std@@SAXPAV12@@Z @ 0x101272AC (-_Locinfo_dtor@_Locinfo@std@@SAXPAV12@@Z.c)
 */

void __thiscall std::_Locinfo::~_Locinfo(std::_Locinfo *this)
{
  std::_Locinfo::_Locinfo_dtor((const char **)this);
  if ( *((_DWORD *)this + 11) )
    _free(*((void **)this + 11));
  *((_DWORD *)this + 11) = 0;
  if ( *((_DWORD *)this + 9) )
    _free(*((void **)this + 9));
  *((_DWORD *)this + 9) = 0;
  if ( *((_DWORD *)this + 7) )
    _free(*((void **)this + 7));
  *((_DWORD *)this + 7) = 0;
  if ( *((_DWORD *)this + 5) )
    _free(*((void **)this + 5));
  *((_DWORD *)this + 5) = 0;
  if ( *((_DWORD *)this + 3) )
    _free(*((void **)this + 3));
  *((_DWORD *)this + 3) = 0;
  if ( *((_DWORD *)this + 1) )
    _free(*((void **)this + 1));
  *((_DWORD *)this + 1) = 0;
  std::_Lockit::~_Lockit(this);
}
