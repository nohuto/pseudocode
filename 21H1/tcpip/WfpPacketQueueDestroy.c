/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C0129F18
 * Callers:
 *     IppStopInspectionModule @ 0x1C012CA54 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003BEC (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C012C808 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C0204210 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C0204220 )
    FwpsInjectionHandleDestroy0(qword_1C0204218);
  if ( dword_1C0204230 )
    FwpsInjectionHandleDestroy0(qword_1C0204228);
  if ( dword_1C0204240 )
    FwpsInjectionHandleDestroy0(qword_1C0204238);
  if ( qword_1C0204268 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C0204260; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C0204268;
      v2 = *(_QWORD *)(qword_1C0204268 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C0204268 + 8 * i) )
        {
          LwUninitializeQueue(v2 + 136LL * j);
          v1 = qword_1C0204268;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C0204268);
  }
}
