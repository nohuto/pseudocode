/*
 * XREFs of ??_E?$numpunct@G@std@@MAEPAXI@Z @ 0x1024FEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$numpunct@G@std@@AAEXXZ @ 0x10255C56 (-_Tidy@-$numpunct@G@std@@AAEXXZ.c)
 */

_DWORD *__thiscall std::numpunct<unsigned short>::`vector deleting destructor'(_DWORD *this, char a2)
{
  *this = &std::numpunct<unsigned short>::`vftable';
  std::numpunct<unsigned short>::_Tidy();
  *this = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
