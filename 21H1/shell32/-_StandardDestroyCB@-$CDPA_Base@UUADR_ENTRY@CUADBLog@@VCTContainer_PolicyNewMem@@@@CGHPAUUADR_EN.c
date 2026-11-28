/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@CGHPAUUADR_ENTRY@CUADBLog@@PAX@Z @ 0x69C97E40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB(void *p, void *pData)
{
  operator delete(p);
  return 1;
}
