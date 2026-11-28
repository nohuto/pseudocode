/*
 * XREFs of RssDereferenceAdapter @ 0x1C0090D98
 * Callers:
 *     RssRefreshLinkState @ 0x1C0229894 (RssRefreshLinkState.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0235438 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssWorkQueueRoutine @ 0x1C0256970 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssTraceAdapterActivityStop @ 0x1C01B016C (RssTraceAdapterActivityStop.c)
 */

__int64 __fastcall RssDereferenceAdapter(volatile signed __int32 *P)
{
  unsigned __int32 v2; // edi

  if ( !*((_DWORD *)P + 34) )
    KeBugCheck(0x1Cu);
  v2 = _InterlockedDecrement(P + 34);
  if ( !v2 )
  {
    RssTraceAdapterActivityStop(*((unsigned int *)P + 31));
    ExFreePoolWithTag((PVOID)P, 0x41737352u);
  }
  return v2;
}
