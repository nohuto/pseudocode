/*
 * XREFs of TcpTcbEarlyReceive @ 0x1C01157E0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpInspectReceive @ 0x1C0002FC4 (TcpInspectReceive.c)
 *     TcpDeliverReceive @ 0x1C000B370 (TcpDeliverReceive.c)
 *     TcpTcbExtractDatagram @ 0x1C0010D00 (TcpTcbExtractDatagram.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int16 __fastcall TcpTcbEarlyReceive(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int16 result; // ax
  __int64 v7; // rcx
  KSPIN_LOCK *v8; // rdx
  _QWORD *v9; // r8
  unsigned int v10; // [rsp+28h] [rbp-60h]
  unsigned int v11; // [rsp+30h] [rbp-58h]
  _QWORD v12[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v12, 0, sizeof(v12));
  result = TcpTcbExtractDatagram(a1, a2, (__int64)v12, a3);
  v7 = (unsigned int)(HIDWORD(v12[5]) - 1);
  if ( HIDWORD(v12[5]) != 1 && (v12[6] & 0x20) == 0 )
  {
    v8 = (KSPIN_LOCK *)(a1 + 440);
    v9 = *(_QWORD **)(v12[0] + 8LL);
    *(_QWORD *)(v12[0] + 8LL) = 0LL;
    *(_QWORD *)(a1 + 392) += v7;
    v11 = a3[1];
    v10 = *a3;
    if ( (*(_DWORD *)(a1 + 692) & 0x800) != 0 )
      return TcpInspectReceive((volatile signed __int32 *)a1, v8, v9, v9, v7, v10, v11);
    else
      return TcpDeliverReceive((KSPIN_LOCK *)a1, v8, v9, v9, v7, v10, v11);
  }
  return result;
}
