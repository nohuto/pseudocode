/*
 * XREFs of ?GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD11
 * Callers:
 *     ?InitForReading@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@PAUIXmlReader@@H@Z @ 0x69C4D92A (-InitForReading@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@PAUIXmlReader@@H@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4 (-_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?GetNextIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD3B (-GetNextIndex@CXmlIndexMap@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 *     ?_EnsureIndex@CXPContext@@IAEJXZ @ 0x69C4F35B (-_EnsureIndex@CXPContext@@IAEJXZ.c)
 */

int __thiscall CXPContext::GetNextIndex(CXmlIndexMap **this, const struct XMLPROP_ITEM *a2, unsigned int *a3)
{
  int result; // eax

  *a3 = 0;
  result = CXPContext::_EnsureIndex((CXPContext *)this);
  if ( result >= 0 )
    return CXmlIndexMap::GetNextIndex(this[8], a2, a3);
  return result;
}
