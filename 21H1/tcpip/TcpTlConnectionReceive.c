/*
 * XREFs of TcpTlConnectionReceive @ 0x1C0052CE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive @ 0x1C0052D20 (TcpRequestReceive.c)
 *     TcpLoopbackRequestReceive @ 0x1C010A430 (TcpLoopbackRequestReceive.c)
 */

__int64 __fastcall TcpTlConnectionReceive(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax

  v2 = *(_DWORD **)(a2 + 72);
  if ( v2 )
    *v2 = 0;
  if ( (*(_BYTE *)(a1 + 690) & 2) != 0 )
    return TcpLoopbackRequestReceive((PKSPIN_LOCK)a1);
  else
    return TcpRequestReceive((PKSPIN_LOCK)a1);
}
