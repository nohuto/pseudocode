/*
 * XREFs of ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AAEJXZ @ 0x100F49B3
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QAEXXZ @ 0x100F4754 (-RegisterNotifications@BroadcastDVRComponent@@QAEXXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

int __thiscall BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(PVOID Context)
{
  void *Key; // eax
  HANDLE EventW; // eax
  void *v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  Key = (void *)RegCreateKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\KGL\\OneSettings",
                  0,
                  0,
                  0,
                  0x20019u,
                  0,
                  (PHKEY)Context + 60,
                  0);
  if ( Key )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             Key,
             (unsigned int)v5,
             v6,
             (unsigned int)savedregs);
  EventW = CreateEventW(0, 0, 1, 0);
  *((_DWORD *)Context + 62) = EventW;
  if ( EventW
    && RegisterWaitForSingleObject(
         (PHANDLE)Context + 61,
         EventW,
         BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback,
         Context,
         0xFFFFFFFF,
         0) )
  {
    return 0;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             v5,
             (unsigned int)v6,
             savedregs);
  }
}
