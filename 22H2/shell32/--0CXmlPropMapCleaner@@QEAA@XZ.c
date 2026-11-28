/*
 * XREFs of ??0CXmlPropMapCleaner@@QEAA@XZ @ 0x1800B7DDC
 * Callers:
 *     _dynamic_initializer_for__g_xpmcCleaner__ @ 0x180002910 (_dynamic_initializer_for__g_xpmcCleaner__.c)
 * Callees:
 *     <none>
 */

CXmlPropMapCleaner *__fastcall CXmlPropMapCleaner::CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  InitializeCriticalSection(&g_xpmcCleaner);
  hdpa = 0LL;
  return (CXmlPropMapCleaner *)&g_xpmcCleaner;
}
