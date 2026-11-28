/*
 * XREFs of ?IsCompatibleVarType@@YGHGG@Z @ 0x1030D488
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YGJPAV?$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z @ 0x1030CC0C (-InitPropVariantFromPropVariantDSA@@YGJPAV-$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall IsCompatibleVarType(__int16 a1, __int16 a2)
{
  int result; // eax

  result = 1;
  if ( a1 != a2 && (a1 != 8 || a2 != 31) && (a1 != 31 || a2 != 8) && (a1 || a2 != 1) && (a1 != 1 || a2) )
    return 0;
  return result;
}
