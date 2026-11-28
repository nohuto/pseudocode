/*
 * XREFs of _DestroyTaskXmlFilesCB @ 0x698AB410
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 */

int __stdcall DestroyTaskXmlFilesCB(char *p, void *pData)
{
  CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(p + 540);
  return 1;
}
