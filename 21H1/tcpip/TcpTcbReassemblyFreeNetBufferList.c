/*
 * XREFs of TcpTcbReassemblyFreeNetBufferList @ 0x1C001FB00
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C001FDF0 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeNetBufferList(_QWORD *a1, __int64 a2, char a3)
{
  struct _NET_BUFFER *Alignment; // rbx
  _QWORD *v6; // rbp
  struct _MDL *MdlChain; // rsi
  struct _MDL *Next; // rbx
  __int64 result; // rax

  do
  {
    Alignment = (struct _NET_BUFFER *)a1[1];
    v6 = (_QWORD *)*a1;
    if ( Alignment )
    {
      do
      {
        NetioRestoreNetBuffer(Alignment);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      Alignment = (struct _NET_BUFFER *)a1[1];
    }
    MdlChain = Alignment->MdlChain;
    if ( MdlChain )
    {
      do
      {
        Next = MdlChain->Next;
        ExFreePoolWithTag((char *)MdlChain->StartVa + MdlChain->ByteOffset, 0x42526354u);
        IoFreeMdl(MdlChain);
        MdlChain = Next;
      }
      while ( Next );
    }
    LOBYTE(a2) = a3;
    result = NetioFreeNetBufferAndNetBufferList(a1, a2);
    a1 = v6;
  }
  while ( v6 );
  return result;
}
