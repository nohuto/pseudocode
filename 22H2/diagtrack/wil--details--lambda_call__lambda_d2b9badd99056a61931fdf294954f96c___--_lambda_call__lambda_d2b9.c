/*
 * XREFs of wil::details::lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___::_lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x18022A49C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::dtor$0 @ 0x1802CEDAE (_Microsoft--Diagnostics--ETWConsumer--SwitchSessionToLogFile_--_1_--dtor$0.c)
 * Callees:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023BC7C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

bool __fastcall wil::details::lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___::_lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___(
        _BYTE *a1)
{
  bool result; // al

  if ( a1[8] )
  {
    a1[8] = 0;
    return Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)a1 + 408LL));
  }
  return result;
}
