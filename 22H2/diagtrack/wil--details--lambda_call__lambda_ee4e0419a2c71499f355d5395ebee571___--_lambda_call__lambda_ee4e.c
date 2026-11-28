/*
 * XREFs of wil::details::lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___::_lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x18023077C
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$3 @ 0x1802CF438 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$3.c)
 * Callees:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023BC7C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

bool __fastcall wil::details::lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___::_lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___(
        _BYTE *a1)
{
  bool result; // al

  if ( a1[8] )
  {
    a1[8] = 0;
    return Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)a1 + 296LL));
  }
  return result;
}
