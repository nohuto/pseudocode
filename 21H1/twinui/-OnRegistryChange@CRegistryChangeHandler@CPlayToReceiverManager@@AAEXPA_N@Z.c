/*
 * XREFs of ?OnRegistryChange@CRegistryChangeHandler@CPlayToReceiverManager@@AAEXPA_N@Z @ 0x1033E30C
 * Callers:
 *     ?RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x1033E3A0 (-RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SGXPAU_TP_CALLBACK_INSTAN.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CPlayToReceiverManager::CRegistryChangeHandler::OnRegistryChange(
        CPlayToReceiverManager::CRegistryChangeHandler *this,
        bool *a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // ecx
  bool v5; // dl
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 3);
  v6 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v2 + 12))(
         *(_DWORD *)(*(_DWORD *)v2 + 12),
         v2,
         &_GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v6);
  v4 = v6;
  if ( v3 >= 0 && v6 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 24))(*(_DWORD *)(*(_DWORD *)v6 + 24), v6);
    v4 = v6;
    v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  *a2 = v5;
  if ( v4 )
  {
    v6 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
}
