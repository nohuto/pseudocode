/*
 * XREFs of ?NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ @ 0x1033E280
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x101165F5 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AAEXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AAEKXZ @ 0x1011663D (-_GetDefaultAutoValue@CPlayToReceiverManager@@AAEKXZ.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AAEXXZ @ 0x1033E8FE (-_StartLauncher@CPlayToReceiverManager@@AAEXXZ.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AAEXXZ @ 0x1033E97D (-_StopLauncher@CPlayToReceiverManager@@AAEXXZ.c)
 */

int __stdcall CPlayToReceiverManager::NotifyRegKeyChange(CPlayToReceiverManager *this)
{
  char v1; // bl
  CPlayToReceiverManager *v2; // ecx
  CPlayToReceiverManager *v3; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-10h]
  unsigned int *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h] BYREF
  unsigned int pvData; // [esp+Ch] [ebp-4h] BYREF

  v1 = 0;
  pvData = 0;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\PlayToReceiver",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_10038CE4,
         &pvData,
         v5,
         v6) < 0 )
    pvData = CPlayToReceiverManager::_GetDefaultAutoValue(v2);
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &v7) >= 0 && !v7 )
    v1 = 1;
  if ( !pvData || v1 || IsOS(0x1Du) )
  {
    v3 = this;
    CPlayToReceiverManager::_StopLauncher(this);
  }
  else
  {
    v3 = this;
    CPlayToReceiverManager::_StartLauncher(this);
  }
  CPlayToReceiverManager::_RestartRegistryMonitor(v3);
  return 0;
}
