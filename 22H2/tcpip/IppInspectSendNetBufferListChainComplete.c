/*
 * XREFs of IppInspectSendNetBufferListChainComplete @ 0x1C012A89C
 * Callers:
 *     FlFastSendPackets @ 0x1C007BFD0 (FlFastSendPackets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectSendNetBufferListChainComplete(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      result = WfpNblInfoSetFlags(v1, 1LL);
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
  return result;
}
