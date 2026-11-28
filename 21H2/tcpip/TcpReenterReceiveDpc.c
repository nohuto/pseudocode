/*
 * XREFs of TcpReenterReceiveDpc @ 0x1C000B310
 * Callers:
 *     TcpEnterReceiveDpc @ 0x1C000B200 (TcpEnterReceiveDpc.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpReenterReceiveDpc(unsigned int *a1, __int64 a2)
{
  __int64 v2; // r8
  _DWORD *v4; // rax
  unsigned __int64 MicrosecondCount; // r8
  __int64 result; // rax

  v2 = *a1;
  v4 = qword_1C020AEC0;
  a1[5] = 1;
  ++v4[16 * v2];
  MicrosecondCount = TcpQueryMicrosecondCount(*a1, a2);
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  a1[1] = MicrosecondCount / 0x3E8;
  return result;
}
