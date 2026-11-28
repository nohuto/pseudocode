/*
 * XREFs of wil::details::lambda_call__lambda_f7782d50d2df92a1ad45485e8c130265___::_lambda_call__lambda_f7782d50d2df92a1ad45485e8c130265___ @ 0x180230634
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::dtor$2 @ 0x1802D0FFC (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--dtor$2.c)
 * Callees:
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180186898 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

void __fastcall wil::details::lambda_call__lambda_f7782d50d2df92a1ad45485e8c130265___::_lambda_call__lambda_f7782d50d2df92a1ad45485e8c130265___(
        __int64 a1)
{
  __m128i v1; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0 + 1),
      &v1);
  }
}
