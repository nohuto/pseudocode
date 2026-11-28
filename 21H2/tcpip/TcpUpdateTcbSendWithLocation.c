/*
 * XREFs of TcpUpdateTcbSendWithLocation @ 0x1C0100898
 * Callers:
 *     TcpUpdateTcbSend @ 0x1C0100850 (TcpUpdateTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTcbSendWithLocation(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 128) = *(_DWORD *)a2;
  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 360) = result;
  if ( *(_QWORD *)(a2 + 8) )
  {
    *(_QWORD *)(a1 + 368) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 376) = *(_QWORD *)(a2 + 24);
    result = *(unsigned int *)(a2 + 32);
    *(_DWORD *)(a1 + 384) = result;
  }
  return result;
}
