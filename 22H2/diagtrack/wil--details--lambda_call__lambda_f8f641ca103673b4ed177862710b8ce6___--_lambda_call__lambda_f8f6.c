/*
 * XREFs of wil::details::lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___::_lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___ @ 0x180142368
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x1802C511A (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$1 @ 0x1802C52CD (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$1.c)
 * Callees:
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014239C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___::_lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DB0, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(xmmword_180392DB0);
  }
}
