/*
 * XREFs of DerefDriverExt @ 0x1C003491C
 * Callers:
 *     HidpCreateClientPDOs @ 0x1C0034460 (HidpCreateClientPDOs.c)
 *     HidpAddDevice @ 0x1C0034A40 (HidpAddDevice.c)
 *     HidpQueryWmiRegInfo @ 0x1C0038670 (HidpQueryWmiRegInfo.c)
 *     HidpDriverUnload @ 0x1C003A3E0 (HidpDriverUnload.c)
 *     HidpRemoveDevice @ 0x1C003A648 (HidpRemoveDevice.c)
 * Callees:
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0016BC0 (TraceLoggingDerefDriverExtFailed.c)
 */

_LIST_ENTRY **__fastcall DerefDriverExt(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **v2; // rdi
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v9; // rcx

  v2 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = WPP_MAIN_CB.Queue.ListEntry.Flink; i != (_LIST_ENTRY *)&WPP_MAIN_CB.Queue; i = i->Flink )
  {
    p_Blink = &i[-18].Blink;
    if ( i[-18].Blink == a1 )
    {
      if ( --*((_DWORD *)p_Blink + 68) < 0 )
      {
        Flink = i->Flink;
        if ( i->Flink->Blink != i || (Blink = i->Blink, Blink->Flink != i) )
          __fastfail(3u);
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v9 = p_Blink[2];
        if ( v9 )
          ExFreePoolWithTag(v9, 0);
      }
      v2 = p_Blink;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !v2 )
    TraceLoggingDerefDriverExtFailed();
  return v2;
}
