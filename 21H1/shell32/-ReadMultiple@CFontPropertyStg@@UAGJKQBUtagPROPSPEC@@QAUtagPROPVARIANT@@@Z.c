/*
 * XREFs of ?ReadMultiple@CFontPropertyStg@@UAGJKQBUtagPROPSPEC@@QAUtagPROPVARIANT@@@Z @ 0x69BBC300
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadProp@CFontPropertyStg@@AAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z @ 0x69A0CDD0 (-_ReadProp@CFontPropertyStg@@AAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z.c)
 */

BOOL __stdcall CFontPropertyStg::ReadMultiple(
        CFontPropertyStg *this,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        struct tagPROPVARIANT *const a4)
{
  unsigned int v4; // edi
  int v5; // esi
  int v6; // ebx
  struct tagPROPVARIANT *v8; // eax

  v4 = a2;
  v5 = -2147024809;
  if ( a2 )
  {
    v6 = 0;
    v8 = a4;
    do
    {
      if ( !CFontPropertyStg::_ReadProp(this, (int)a3, a3, v8) )
        ++v6;
      ++a3;
      v8 = ++a4;
      --v4;
    }
    while ( v4 );
    return v6 == 0;
  }
  return v5;
}
