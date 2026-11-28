/*
 * XREFs of TcpFlushNetBufferLists @ 0x1C01177D8
 * Callers:
 *     TcpInjectFin @ 0x1C0109A04 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0109CE8 (TcpInjectReceive.c)
 *     TcpFlushDelay @ 0x1C0117624 (TcpFlushDelay.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpFlushNetBufferLists(unsigned int a1)
{
  char *v1; // rdx
  unsigned __int64 result; // rax
  __int64 v3; // rcx

  v1 = (char *)qword_1C020AEC0;
  result = (unsigned __int64)a1 << 6;
  v3 = *(_QWORD *)((char *)qword_1C020AEC0 + result + 40);
  if ( v3 )
  {
    *(_QWORD *)((char *)qword_1C020AEC0 + result + 40) = 0LL;
    *(_QWORD *)&v1[result + 48] = 0LL;
    LOBYTE(v1) = 1;
    return NetioDereferenceNetBufferListChain(v3, v1);
  }
  return result;
}
