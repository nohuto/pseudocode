/*
 * XREFs of _Xtime_get_ticks @ 0x1800B3380
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800ABE6C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __cdecl Xtime_get_ticks()
{
  return MEMORY[0x7FFE0014] + (MEMORY[0x7FFE0014] & 0xFFFFFFFF00000000uLL) - 116444736000000000LL;
}
