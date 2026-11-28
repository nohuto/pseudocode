/*
 * XREFs of wil::details::lambda_call__lambda_5612189a024b6c599e683a9cf27d2a17___::_lambda_call__lambda_5612189a024b6c599e683a9cf27d2a17___ @ 0x1800EFBA8
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800EF85C (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory_::_1_::dtor$1 @ 0x1802BD96E (_Microsoft--Diagnostics--EscalationWorkItem--ZipOutputDirectory_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_5612189a024b6c599e683a9cf27d2a17_::operator() @ 0x1801F9560 (_lambda_5612189a024b6c599e683a9cf27d2a17_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_5612189a024b6c599e683a9cf27d2a17___::_lambda_call__lambda_5612189a024b6c599e683a9cf27d2a17___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_5612189a024b6c599e683a9cf27d2a17_::operator()();
  }
  return result;
}
