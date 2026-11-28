/*
 * XREFs of IppSendBatchReturnRequest @ 0x1C016BF50
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

void __fastcall IppSendBatchReturnRequest(char *a1, unsigned int a2)
{
  __int64 v2; // rax
  _DWORD *v3; // rax

  if ( IppBatchPerProcState )
  {
    v2 = *((_QWORD *)IppBatchPerProcState + a2);
    if ( a1 == Ipv4Global )
      v3 = *(_DWORD **)(v2 + 80);
    else
      v3 = *(_DWORD **)(v2 + 88);
    --*v3;
  }
}
