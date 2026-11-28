/*
 * XREFs of ?RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x1033E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OnRegistryChange@CRegistryChangeHandler@CPlayToReceiverManager@@AAEXPA_N@Z @ 0x1033E30C (-OnRegistryChange@CRegistryChangeHandler@CPlayToReceiverManager@@AAEXPA_N@Z.c)
 */

void __stdcall CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback(
        PTP_CALLBACK_INSTANCE a1,
        CPlayToReceiverManager::CRegistryChangeHandler *a2,
        PTP_WAIT pwa,
        TP_WAIT_RESULT a4)
{
  bool v4; // [esp+7h] [ebp-1h] BYREF

  v4 = 0;
  CPlayToReceiverManager::CRegistryChangeHandler::OnRegistryChange(a2, &v4);
  if ( v4 )
  {
    CloseThreadpoolWait(pwa);
    (*(void (__thiscall **)(_DWORD, CPlayToReceiverManager::CRegistryChangeHandler *))(*(_DWORD *)a2 + 8))(
      *(_DWORD *)(*(_DWORD *)a2 + 8),
      a2);
  }
}
