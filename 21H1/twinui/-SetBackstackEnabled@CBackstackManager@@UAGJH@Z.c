/*
 * XREFs of ?SetBackstackEnabled@CBackstackManager@@UAGJH@Z @ 0x101D56B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __thiscall CBackstackManager::SetBackstackEnabled(void *ecx0, CBackstackManager *this, int a3)
{
  LSTATUS result; // eax
  int pvData; // [esp+0h] [ebp-4h] BYREF

  pvData = (int)ecx0;
  if ( SHWindowsPolicy(POLID_TurnOffBackstack) )
    return -2147024891;
  if ( a3 == *((_DWORD *)this + 10) )
    return 0;
  *((_DWORD *)this + 10) = a3;
  pvData = a3;
  result = SHRegSetValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
             L"BackstackEnabled",
             16,
             4u,
             &pvData,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
