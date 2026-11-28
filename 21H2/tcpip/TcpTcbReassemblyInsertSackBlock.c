/*
 * XREFs of TcpTcbReassemblyInsertSackBlock @ 0x1C00A7020
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0005E80 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0006030 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyInsertSackBlock(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 792) + 16LL);
    result = *(_QWORD *)(a1 + 792);
    *(_QWORD *)(result + 16) = a2;
  }
  return result;
}
