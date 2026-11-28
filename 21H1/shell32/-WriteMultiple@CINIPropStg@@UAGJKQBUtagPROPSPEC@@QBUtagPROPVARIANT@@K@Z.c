/*
 * XREFs of ?WriteMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@QBUtagPROPVARIANT@@K@Z @ 0x69BAB9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@ABUtagPROPVARIANT@@@Z @ 0x69BAC0D8 (-_WriteProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@ABUtagPROPVARIANT@@@Z.c)
 */

int __stdcall CINIPropStg::WriteMultiple(
        CINIPropStg *this,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        const struct tagPROPVARIANT *const a4,
        unsigned int a5)
{
  const struct tagPROPSPEC *v5; // esi
  const struct tagPROPVARIANT *v6; // edi
  int v7; // ecx
  unsigned int v8; // eax
  int v10; // [esp+Ch] [ebp-4h]

  v5 = a3;
  if ( !a3 )
    return -2147287031;
  v6 = a4;
  if ( !a4 )
    return -2147287031;
  if ( (*((_BYTE *)this + 116) & 3) == 0 )
    return -2147287035;
  v7 = 0;
  v8 = 0;
  v10 = 0;
  do
  {
    if ( v8 >= a2 )
      break;
    v7 = CINIPropStg::_WriteProp(this, v5++, v6++);
    v8 = ++v10;
  }
  while ( v7 >= 0 );
  return v7 != 1 ? v7 : 0;
}
