/*
 * XREFs of ?SetBackstackMode@CBackstackManager@@UEAAJW4IMMERSIVE_BACKSTACK_MODE@@@Z @ 0x1801762F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CBackstackManager::SetBackstackMode(__int64 a1, int a2)
{
  LSTATUS result; // eax
  int pvData; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 56) )
    return 0;
  *(_DWORD *)(a1 + 56) = a2;
  pvData = a2;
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
