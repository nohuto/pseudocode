/*
 * XREFs of TcpTcbTotalReassembly @ 0x1C00FA784
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0006030 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpGetTcbConnectionObject @ 0x1C0035CB8 (TcpGetTcbConnectionObject.c)
 *     TcpUpdateTcbEstats @ 0x1C0060008 (TcpUpdateTcbEstats.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbTotalReassembly(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 792) + 8LL);
    if ( v2 )
      return (unsigned int)(*(_DWORD *)(v2 + 20) + *(_DWORD *)(v2 + 24) - *(_DWORD *)(a1 + 408));
  }
  return v1;
}
