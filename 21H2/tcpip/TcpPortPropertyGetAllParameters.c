/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1C001B788
 * Callers:
 *     TcpMppIsCandidate @ 0x1C001B730 (TcpMppIsCandidate.c)
 *     TcpGetAllPortPropertyParameters @ 0x1C00F88C0 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C001B80C (TcpPortPropertyLocateEntry.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(__int64 a1, _DWORD *a2, char a3)
{
  unsigned int v5; // esi
  __int64 v7; // rdx
  __int64 Entry; // rax

  v5 = 0;
  RtlAcquireReadLock(&qword_1C0207F50);
  LOBYTE(v7) = a3;
  Entry = TcpPortPropertyLocateEntry(a1, v7);
  if ( Entry )
  {
    if ( a2 )
      *a2 = *(_DWORD *)(Entry + 20);
  }
  else
  {
    v5 = -1073741275;
  }
  _InterlockedDecrement(&dword_1C0207F58);
  KeLowerIrql(0);
  return v5;
}
