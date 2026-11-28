/*
 * XREFs of ?GetCurrentIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4C9E0
 * Callers:
 *     ?_CheckSingletonCondition@XmlToPropsEngine@@IAEJAAPBUXMLPROP_ITEM@@@Z @ 0x69C4F035 (-_CheckSingletonCondition@XmlToPropsEngine@@IAEJAAPBUXMLPROP_ITEM@@@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4 (-_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?GetCurrentIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CA05 (-GetCurrentIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 */

int __thiscall CXPContext::GetCurrentIndex(CXPContext *this, const struct XMLPROP_ITEM *a2, unsigned __int8 *a3)
{
  int result; // eax
  CXmlIndexMap *v4; // ecx

  result = 0;
  v4 = (CXmlIndexMap *)*((_DWORD *)this + 8);
  *(_DWORD *)a3 = 0;
  if ( v4 )
    return CXmlIndexMap::GetCurrentIndex(v4, a2, a3);
  *(_DWORD *)a3 = -1;
  return result;
}
