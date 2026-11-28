/*
 * XREFs of _DestroyTaskXmlFilesCB @ 0x1800EF9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800EF9C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall DestroyTaskXmlFilesCB(char *p, void *pData)
{
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(p + 544);
  return 1LL;
}
