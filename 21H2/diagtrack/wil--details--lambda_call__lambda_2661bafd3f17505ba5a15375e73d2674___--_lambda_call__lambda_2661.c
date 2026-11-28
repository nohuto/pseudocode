/*
 * XREFs of wil::details::lambda_call__lambda_2661bafd3f17505ba5a15375e73d2674___::_lambda_call__lambda_2661bafd3f17505ba5a15375e73d2674___ @ 0x1801A9220
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnConnectionEstablished_::_1_::dtor$0 @ 0x1802C8A1A (_Microsoft--Diagnostics--Agent--OnConnectionEstablished_--_1_--dtor$0.c)
 * Callees:
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801AB2E8 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_2661bafd3f17505ba5a15375e73d2674___::_lambda_call__lambda_2661bafd3f17505ba5a15375e73d2674___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::Agent::SignalReset(*(Microsoft::Diagnostics::Agent **)a1, 0);
  }
}
