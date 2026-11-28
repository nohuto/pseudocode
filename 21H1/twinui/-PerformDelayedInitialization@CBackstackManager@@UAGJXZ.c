/*
 * XREFs of ?PerformDelayedInitialization@CBackstackManager@@UAGJXZ @ 0x10102B00
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ @ 0x10102680 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CBackstackManager::PerformDelayedInitialization(CBackstackManager *this)
{
  DWORD pcbData; // [esp+Ch] [ebp-8h] BYREF
  int pvData; // [esp+10h] [ebp-4h] BYREF

  pcbData = 4;
  pvData = *((_DWORD *)this + 19);
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackEnabled",
    0x10u,
    0,
    &pvData,
    &pcbData);
  pcbData = 4;
  *((_DWORD *)this + 19) = pvData != 0;
  pvData = *((_DWORD *)this + 18);
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackMode",
    0x10u,
    0,
    &pvData,
    &pcbData);
  if ( !pvData || pvData == 1 )
    *((_DWORD *)this + 18) = pvData;
  return 0;
}
