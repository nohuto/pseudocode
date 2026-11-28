/*
 * XREFs of RefDriverExt @ 0x1C0033960
 * Callers:
 *     HidpCreateClientPDOs @ 0x1C0033410 (HidpCreateClientPDOs.c)
 *     HidpAddDevice @ 0x1C00339F0 (HidpAddDevice.c)
 *     HidpQueryWmiRegInfo @ 0x1C0037620 (HidpQueryWmiRegInfo.c)
 * Callees:
 *     TraceLoggingRefDriverExtFailed @ 0x1C00169E8 (TraceLoggingRefDriverExtFailed.c)
 */

_VPB **__fastcall RefDriverExt(_VPB *a1)
{
  _VPB **p_Vpb; // rbx
  _DEVICE_OBJECT *i; // rdx

  p_Vpb = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = (_DEVICE_OBJECT *)WPP_MAIN_CB.Queue.ListEntry.Flink;
        i != (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
        i = *(_DEVICE_OBJECT **)&i->Type )
  {
    if ( i[-1].Vpb == a1 )
    {
      ++*((_DWORD *)&i[-1].Reserved + 2);
      p_Vpb = &i[-1].Vpb;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !p_Vpb )
    TraceLoggingRefDriverExtFailed();
  return p_Vpb;
}
