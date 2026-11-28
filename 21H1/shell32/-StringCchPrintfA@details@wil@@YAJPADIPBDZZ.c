/*
 * XREFs of ?StringCchPrintfA@details@wil@@YAJPADIPBDZZ @ 0x69A1E587
 * Callers:
 *     ?what@ResultException@wil@@UBEPBDXZ @ 0x69982640 (-what@ResultException@wil@@UBEPBDXZ.c)
 *     ??0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z @ 0x69A37201 (--0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z.c)
 * Callees:
 *     wil::details::WilStringVPrintfWorkerA @ 0x699821C2 (wil--details--WilStringVPrintfWorkerA.c)
 */

int wil::details::StringCchPrintfA(
        wil::details *this,
        char *BufferCount,
        unsigned int MaxCount,
        const char *MaxCount_4,
        ...)
{
  int result; // eax

  result = 0;
  if ( (int)BufferCount <= 0 )
    result = -2147024809;
  if ( result >= 0 )
    return wil::details::WilStringVPrintfWorkerA(
             (char *)this,
             (int)BufferCount,
             (int)this,
             __PAIR64__(&MaxCount_4, MaxCount));
  if ( BufferCount )
    *(_BYTE *)this = 0;
  return result;
}
