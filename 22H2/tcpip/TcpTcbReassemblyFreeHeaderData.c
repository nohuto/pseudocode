/*
 * XREFs of TcpTcbReassemblyFreeHeaderData @ 0x1C00A3908
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0066C80 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0067220 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00A4498 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C01159EC (TcpTcbReassemblyAdvanceHeader.c)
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
