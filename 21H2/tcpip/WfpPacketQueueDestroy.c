/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C0129C38
 * Callers:
 *     IppStopInspectionModule @ 0x1C012C7F4 (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C012C5A8 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C02053D0 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C02053E0 )
    FwpsInjectionHandleDestroy0(qword_1C02053D8);
  if ( dword_1C02053F0 )
    FwpsInjectionHandleDestroy0(qword_1C02053E8);
  if ( dword_1C0205400 )
    FwpsInjectionHandleDestroy0(qword_1C02053F8);
  if ( qword_1C0205428 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C0205420; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C0205428;
      v2 = *(_QWORD *)(qword_1C0205428 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C0205428 + 8 * i) )
        {
          LwUninitializeQueue(v2 + 136LL * j);
          v1 = qword_1C0205428;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C0205428);
  }
}
