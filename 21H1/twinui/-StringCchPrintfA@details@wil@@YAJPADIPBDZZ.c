/*
 * XREFs of ?StringCchPrintfA@details@wil@@YAJPADIPBDZZ @ 0x1019C3E7
 * Callers:
 *     ?what@ResultException@wil@@UBEPBDXZ @ 0x1019C710 (-what@ResultException@wil@@UBEPBDXZ.c)
 *     ??0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z @ 0x101B08D5 (--0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z.c)
 * Callees:
 *     wil::details::WilStringVPrintfWorkerA @ 0x1019C565 (wil--details--WilStringVPrintfWorkerA.c)
 */

int wil::details::StringCchPrintfA(
        wil::details *this,
        char *BufferCount,
        unsigned int MaxCount,
        const char *MaxCount_4,
        ...)
{
  int v4; // ecx

  v4 = 0;
  if ( (int)BufferCount <= 0 )
    v4 = -2147024809;
  if ( v4 >= 0 )
    return wil::details::WilStringVPrintfWorkerA(
             (char *)this,
             (int)BufferCount,
             (int)&MaxCount_4,
             __PAIR64__(&MaxCount_4, MaxCount));
  if ( BufferCount )
    *(_BYTE *)this = 0;
  return v4;
}
