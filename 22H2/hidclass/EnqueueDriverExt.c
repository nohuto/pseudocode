/*
 * XREFs of EnqueueDriverExt @ 0x1C00380A0
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0037C60 (HidRegisterMinidriver.c)
 * Callees:
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C0016C34 (TraceLoggingEnqueueDriverExtFailed.c)
 */

__int64 __fastcall EnqueueDriverExt(__int64 a1)
{
  unsigned int v2; // edi
  _DEVICE_OBJECT *i; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v5; // rax

  v2 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = (_DEVICE_OBJECT *)WPP_MAIN_CB.Queue.ListEntry.Flink;
        i != (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
        i = *(_DEVICE_OBJECT **)&i->Type )
  {
    if ( &i[-1].Vpb == (_VPB **)a1 )
    {
      v2 = -1073741438;
      TraceLoggingEnqueueDriverExtFailed();
      goto LABEL_5;
    }
  }
  Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
  v5 = (_LIST_ENTRY *)(a1 + 280);
  if ( (_DEVICE_OBJECT::$1E1C779D8310069EE2DDA30D7BD92BC9 *)WPP_MAIN_CB.Queue.ListEntry.Flink->Blink != &WPP_MAIN_CB.Queue )
    __fastfail(3u);
  v5->Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
  *(_QWORD *)(a1 + 288) = &WPP_MAIN_CB.Queue;
  Flink->Blink = v5;
  WPP_MAIN_CB.Queue.ListEntry.Flink = (_LIST_ENTRY *)(a1 + 280);
LABEL_5:
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  return v2;
}
