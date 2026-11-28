/*
 * XREFs of ?GetCurrentIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CA05
 * Callers:
 *     ?GetCurrentIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4C9E0 (-GetCurrentIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CXmlIndexMap::GetCurrentIndex(CXmlIndexMap *this, const struct XMLPROP_ITEM *a2, unsigned __int8 *a3)
{
  int result; // eax
  unsigned __int8 v4[4]; // [esp+4h] [ebp-8h] BYREF

  *(_DWORD *)v4 = a2;
  result = CByteHashTable::_GetValue(this, v4, 4u, 0, (int *)this, a3, 4u);
  if ( result == -2147319765 )
  {
    *(_DWORD *)a3 = -1;
    return 0;
  }
  return result;
}
