/*
 * XREFs of ?_DestroyParsers@@YGHPAUParserForResID@@PAX@Z @ 0x698F81A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall _DestroyParsers(DirectUI::DUIXmlParser **p, void *pData)
{
  DirectUI::DUIXmlParser::Destroy(p[1]);
  operator delete(p, (const struct std::nothrow_t *)0xC);
  return 1;
}
