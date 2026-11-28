/*
 * XREFs of sub_18024DBD4 @ 0x18024DBD4
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x18024E540 (AssocGetDetailsOfPropKey.c)
 * Callees:
 *     sub_18024DCD4 @ 0x18024DCD4 (sub_18024DCD4.c)
 */

__int64 __fastcall sub_18024DBD4(VARIANT *pvar, VARIANT *a2)
{
  unsigned int v2; // edi
  HRESULT v4; // eax

  v2 = 0;
  if ( pvar->vt > 0x2005u )
  {
    if ( pvar->vt < 0x2007u
      || pvar->vt > 0x2008u && pvar->vt != 8203 && pvar->vt != 8205 && (pvar->vt <= 0x200Fu || pvar->vt > 0x2015u) )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( pvar->vt >= 0x2002u )
    goto LABEL_18;
  if ( pvar->vt < 2u )
    goto LABEL_19;
  if ( pvar->vt <= 8u )
    goto LABEL_18;
  if ( pvar->vt <= 9u )
    goto LABEL_19;
  if ( pvar->vt <= 0xBu || pvar->vt == 13 )
    goto LABEL_18;
  if ( pvar->vt <= 0xFu )
    goto LABEL_19;
  if ( pvar->vt <= 0x15u )
  {
LABEL_18:
    *(_OWORD *)&a2->vt = 0LL;
    a2->pRecInfo = 0LL;
    *(PROPVARIANT *)a2 = (PROPVARIANT)*pvar;
    *(_OWORD *)&pvar->vt = 0LL;
    pvar->pRecInfo = 0LL;
    return v2;
  }
  if ( pvar->vt == 4113 )
  {
    v4 = sub_18024DCD4();
    goto LABEL_20;
  }
LABEL_19:
  v4 = PropVariantToVariant((const PROPVARIANT *)pvar, a2);
LABEL_20:
  v2 = v4;
  if ( v4 >= 0 )
    PropVariantClear((PROPVARIANT *)pvar);
  return v2;
}
