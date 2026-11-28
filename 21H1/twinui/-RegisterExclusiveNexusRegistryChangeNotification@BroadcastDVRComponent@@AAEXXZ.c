/*
 * XREFs of ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AAEXXZ @ 0x100F4B09
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QAEXXZ @ 0x100F4754 (-RegisterNotifications@BroadcastDVRComponent@@QAEXXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void __thiscall BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(PVOID Context)
{
  HANDLE EventW; // eax
  void *v3; // [esp+0h] [ebp-8h]
  unsigned int v4; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]

  if ( !*((_DWORD *)Context + 65)
    && !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          0,
          0,
          0,
          0x20019u,
          0,
          (PHKEY)Context + 63,
          0) )
  {
    EventW = CreateEventW(0, 0, 1, 0);
    *((_DWORD *)Context + 65) = EventW;
    if ( EventW )
    {
      if ( !RegisterWaitForSingleObject(
              (PHANDLE)Context + 64,
              EventW,
              BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback,
              Context,
              0xFFFFFFFF,
              0) )
        wil::details::in1diag3::_Log_GetLastError(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v3,
          v4,
          savedregs);
    }
  }
}
