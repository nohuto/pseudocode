/*
 * XREFs of IppSetNdisChecksumForLoopbackPacket @ 0x1C00A5950
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C00411CC (IppCreateLoopbackSplitList.c)
 *     IppDispatchSendPacketHelper @ 0x1C0049C7C (IppDispatchSendPacketHelper.c)
 * Callees:
 *     <none>
 */

void __fastcall IppSetNdisChecksumForLoopbackPacket(__int64 a1, char a2, char a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp+20h]

  HIDWORD(v5) = HIDWORD(a4);
  if ( a2 )
  {
    v4 = a4 & 0xFFFFFEF0 | 0x108;
  }
  else
  {
    if ( !a3 )
      return;
    v4 = a4 & 0xFFFFFEE4 | 0x110;
  }
  LODWORD(v5) = v4;
  *(_QWORD *)(a1 + 144) = v5;
}
