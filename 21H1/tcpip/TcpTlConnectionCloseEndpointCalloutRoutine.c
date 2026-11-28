/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C005EC90
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter);
  *((_DWORD *)Parameter + 4) = 259;
}
