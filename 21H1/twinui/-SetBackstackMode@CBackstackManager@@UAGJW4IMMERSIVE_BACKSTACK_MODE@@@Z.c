/*
 * XREFs of ?SetBackstackMode@CBackstackManager@@UAGJW4IMMERSIVE_BACKSTACK_MODE@@@Z @ 0x101D5710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __thiscall CBackstackManager::SetBackstackMode(void *this, int a2, void *a3)
{
  LSTATUS result; // eax
  void *pvData; // [esp+0h] [ebp-4h] BYREF

  pvData = this;
  if ( a3 == *(void **)(a2 + 36) )
    return 0;
  *(_DWORD *)(a2 + 36) = a3;
  pvData = a3;
  result = SHRegSetValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
             L"BackstackMode",
             16,
             4u,
             &pvData,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
