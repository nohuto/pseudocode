/*
 * XREFs of InitExeName @ 0x18004A8B8
 * Callers:
 *     ConsoleInitialize @ 0x18004A6EC (ConsoleInitialize.c)
 * Callees:
 *     __report_rangecheckfailure @ 0x18008EEF0 (__report_rangecheckfailure.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

void InitExeName()
{
  _LIST_ENTRY *Flink; // rdx
  unsigned __int16 v1; // bx
  size_t Blink_low; // r8
  _LIST_ENTRY *v3; // rdx
  unsigned __int64 v4; // rax

  if ( !ExeNameInitialized )
  {
    Flink = NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink;
    if ( LOWORD(Flink[5].Blink) >= 0x200u )
      v1 = 255;
    else
      v1 = LOWORD(Flink[5].Blink) >> 1;
    Blink_low = LOWORD(Flink[5].Blink);
    v3 = Flink[6].Flink;
    ExeNameLength = v1;
    memcpy_0(&ExeNameBuffer, v3, Blink_low);
    v4 = 2LL * v1;
    if ( v4 >= 0x200 )
      _report_rangecheckfailure();
    *(_WORD *)((char *)&ExeNameBuffer + v4) = 0;
    ExeNameInitialized = 1;
  }
}
