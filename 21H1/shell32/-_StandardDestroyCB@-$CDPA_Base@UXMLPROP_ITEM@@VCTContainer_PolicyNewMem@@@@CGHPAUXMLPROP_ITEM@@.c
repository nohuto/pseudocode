/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CGHPAUXMLPROP_ITEM@@PAX@Z @ 0x69C506F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GXMLPROP_ITEM@@QAEPAXI@Z @ 0x69C4C339 (--_GXMLPROP_ITEM@@QAEPAXI@Z.c)
 */

int __stdcall CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::_StandardDestroyCB(XMLPROP_ITEM *p, void *pData)
{
  if ( p )
    XMLPROP_ITEM::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
