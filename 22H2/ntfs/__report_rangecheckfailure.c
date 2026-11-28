/*
 * XREFs of __report_rangecheckfailure @ 0x1C0032E60
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00484A0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsCreateIndex @ 0x1C0153ED0 (NtfsCreateIndex.c)
 *     NtfsPutBlackboxRecord @ 0x1C02315C4 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
