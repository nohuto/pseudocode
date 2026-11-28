/*
 * XREFs of IppFreePacketList @ 0x1C0166254
 * Callers:
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 */

__int64 __fastcall IppFreePacketList(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = (_QWORD *)a1;
    do
    {
      v1 = (_QWORD *)*v1;
      result = IppFreePacket(a1);
      a1 = (__int64)v1;
    }
    while ( v1 );
  }
  return result;
}
