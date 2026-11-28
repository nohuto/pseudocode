/*
 * XREFs of __report_rangecheckfailure @ 0x1C0033CE0
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049B50 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsCreateIndex @ 0x1C015AA20 (NtfsCreateIndex.c)
 *     NtfsPutBlackboxRecord @ 0x1C0235414 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
