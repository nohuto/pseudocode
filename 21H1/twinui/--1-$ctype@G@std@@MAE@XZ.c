/*
 * XREFs of ??1?$ctype@G@std@@MAE@XZ @ 0x1024F7C5
 * Callers:
 *     ??_E?$ctype@G@std@@MAEPAXI@Z @ 0x1024FE80 (--_E-$ctype@G@std@@MAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall std::ctype<unsigned short>::~ctype<unsigned short>(void *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 5) == 0;
  *(_DWORD *)this = &std::ctype<unsigned short>::`vftable';
  if ( !v2 )
    _free(*((void **)this + 4));
  _free(*((void **)this + 6));
  *(_DWORD *)this = &std::_Facet_base::`vftable';
}
