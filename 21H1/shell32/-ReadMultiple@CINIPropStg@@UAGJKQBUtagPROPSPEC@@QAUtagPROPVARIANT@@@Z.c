/*
 * XREFs of ?ReadMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@QAUtagPROPVARIANT@@@Z @ 0x69BAB6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z @ 0x69BABF42 (-_ReadProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z.c)
 */

int __stdcall CINIPropStg::ReadMultiple(
        CINIPropStg *this,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        PROPVARIANT *pvarDest)
{
  const struct tagPROPSPEC *v4; // esi
  PROPVARIANT *v5; // edi
  int i; // ebx

  v4 = a3;
  if ( !a3 )
    return -2147287031;
  v5 = pvarDest;
  if ( !pvarDest )
    return -2147287031;
  for ( i = 0; a2; --a2 )
  {
    if ( CINIPropStg::_ReadProp(this, v4, v5) >= 0 )
      ++i;
    ++v5;
    ++v4;
  }
  return i == 0;
}
