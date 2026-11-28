/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@CGHPAGPAX@Z @ 0x103285B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::_StandardDestroyCB(void *p, void *pData)
{
  CoTaskMemFree(p);
  return 1;
}
