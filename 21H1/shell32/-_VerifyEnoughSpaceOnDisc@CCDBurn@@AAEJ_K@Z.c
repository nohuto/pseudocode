/*
 * XREFs of ?_VerifyEnoughSpaceOnDisc@CCDBurn@@AAEJ_K@Z @ 0x69A34930
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ?_SetDiscFullError@CCDBurn@@AAEJ_K0@Z @ 0x69A334B1 (-_SetDiscFullError@CCDBurn@@AAEJ_K0@Z.c)
 */

int __thiscall CCDBurn::_VerifyEnoughSpaceOnDisc(CCDBurn *this, unsigned __int64 a2)
{
  unsigned int v2; // edx
  int result; // eax
  unsigned int v4; // esi

  v2 = *((_DWORD *)this + 160);
  result = 0;
  v4 = *((_DWORD *)this + 161);
  if ( __PAIR64__(v4, v2) > a2 )
    return CCDBurn::_SetDiscFullError((IPropertyBag **)this, __PAIR64__(v4, v2), a2);
  return result;
}
