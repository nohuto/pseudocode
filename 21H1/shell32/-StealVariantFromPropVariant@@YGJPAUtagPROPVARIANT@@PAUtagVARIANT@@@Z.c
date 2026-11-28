/*
 * XREFs of ?StealVariantFromPropVariant@@YGJPAUtagPROPVARIANT@@PAUtagVARIANT@@@Z @ 0x69A7236D
 * Callers:
 *     _AssocGetDetailsOfPropKey@20 @ 0x69977050 (_AssocGetDetailsOfPropKey@20.c)
 * Callees:
 *     ?UI1VectorToVariant@@YGJPBUtagPROPVARIANT@@PAUtagVARIANT@@@Z @ 0x69A72444 (-UI1VectorToVariant@@YGJPBUtagPROPVARIANT@@PAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall StealVariantFromPropVariant(PROPVARIANT *a1, VARIANT *a2)
{
  HRESULT v3; // ecx
  unsigned int vt; // eax
  HRESULT v5; // eax
  const struct tagPROPVARIANT *v7; // [esp+0h] [ebp-10h]
  struct tagVARIANT *v8; // [esp+4h] [ebp-Ch]
  HRESULT v9; // [esp+Ch] [ebp-4h]

  v3 = 0;
  vt = a1->vt;
  if ( (unsigned __int16)vt > 0x2005u )
  {
    if ( (unsigned __int16)vt < 0x2007u
      || (unsigned __int16)vt > 0x2008u
      && (_WORD)vt != 8203
      && (_WORD)vt != 8205
      && ((unsigned __int16)vt <= 0x200Fu || a1->vt > 0x2015u) )
    {
      goto LABEL_9;
    }
    goto LABEL_23;
  }
  if ( (unsigned __int16)vt >= 0x2002u )
    goto LABEL_23;
  if ( (unsigned __int16)vt <= 0xDu )
  {
    if ( (_WORD)vt != 13 && (vt < 2 || vt > 8 && (vt <= 9 || vt > 0xB)) )
      goto LABEL_9;
LABEL_23:
    *(_DWORD *)&a2->vt = 0;
    a2->decVal.Hi32 = 0;
    a2->lVal = 0;
    a2->cyVal.Hi = 0;
    *(_DWORD *)&a2->vt = *(_DWORD *)&a1->vt;
    a2->decVal.Hi32 = a1->decVal.Hi32;
    a2->lVal = a1->lVal;
    a2->cyVal.Hi = a1->hVal.HighPart;
    *(_DWORD *)&a1->vt = 0;
    a1->decVal.Hi32 = 0;
    a1->lVal = 0;
    a1->hVal.HighPart = 0;
    return v3;
  }
  if ( vt < 0x10 )
    goto LABEL_9;
  if ( vt <= 0x15 )
    goto LABEL_23;
  if ( (_WORD)vt != 4113 )
  {
LABEL_9:
    v5 = PropVariantToVariant(a1, a2);
    goto LABEL_10;
  }
  v5 = UI1VectorToVariant(v7, v8);
LABEL_10:
  v3 = v5;
  v9 = v5;
  if ( v5 >= 0 )
  {
    PropVariantClear(a1);
    return v9;
  }
  return v3;
}
