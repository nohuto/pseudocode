/*
 * XREFs of DerefDriverExt @ 0x1C00338CC
 * Callers:
 *     HidpCreateClientPDOs @ 0x1C0033410 (HidpCreateClientPDOs.c)
 *     HidpAddDevice @ 0x1C00339F0 (HidpAddDevice.c)
 *     HidpQueryWmiRegInfo @ 0x1C0037620 (HidpQueryWmiRegInfo.c)
 *     HidpDriverUnload @ 0x1C0039380 (HidpDriverUnload.c)
 *     HidpRemoveDevice @ 0x1C00395E8 (HidpRemoveDevice.c)
 * Callees:
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0016820 (TraceLoggingDerefDriverExtFailed.c)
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
