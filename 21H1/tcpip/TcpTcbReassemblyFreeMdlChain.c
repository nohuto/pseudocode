/*
 * XREFs of TcpTcbReassemblyFreeMdlChain @ 0x1C01161F4
 * Callers:
 *     TcpTcbReassemblyAllocateMdlChain @ 0x1C000CB78 (TcpTcbReassemblyAllocateMdlChain.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C000D3A8 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpTcbReassemblyFreeMdlChain(PMDL Mdl, char a2)
{
  PMDL v3; // rbx
  PMDL v4; // rdi

  if ( Mdl )
  {
    v3 = Mdl;
    v4 = Mdl;
    do
    {
      v3 = v3->Next;
      if ( a2 )
        ExFreePoolWithTag((char *)v4->StartVa + v4->ByteOffset, 0x42526354u);
      IoFreeMdl(v4);
      v4 = v3;
    }
    while ( v3 );
  }
}
