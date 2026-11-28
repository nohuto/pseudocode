/*
 * XREFs of ?VarTypeToString@@YGJGPAPBG@Z @ 0x69C4EE1D
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z @ 0x69C507D5 (-_WriteAttributes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall VarTypeToString(__int16 a1, LPCWSTR *a2)
{
  int v2; // esi
  int v3; // eax

  v2 = -2147467259;
  v3 = 0;
  while ( word_6982A24C[4 * v3] != a1 )
  {
    if ( (unsigned int)++v3 >= 0x13 )
      return v2;
  }
  v2 = 0;
  *a2 = (&lpString)[2 * v3];
  return v2;
}
