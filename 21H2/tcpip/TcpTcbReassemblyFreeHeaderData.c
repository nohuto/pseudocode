/*
 * XREFs of TcpTcbReassemblyFreeHeaderData @ 0x1C00A5988
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0005A90 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0006030 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00A655C (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C011710C (TcpTcbReassemblyAdvanceHeader.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpTcbReassemblyFreeHeaderData(_QWORD *P, char a2)
{
  void *v3; // rcx

  if ( a2 )
  {
    v3 = (void *)P[2];
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42526354u);
  }
  ExFreePoolWithTag(P, 0x48526354u);
}
