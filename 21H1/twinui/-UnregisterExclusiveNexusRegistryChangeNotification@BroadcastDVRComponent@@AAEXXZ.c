/*
 * XREFs of ?UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AAEXXZ @ 0x101DD9BA
 * Callers:
 *     ?UnregisterNotifications@BroadcastDVRComponent@@QAEXXZ @ 0x101DDA11 (-UnregisterNotifications@BroadcastDVRComponent@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall BroadcastDVRComponent::UnregisterExclusiveNexusRegistryChangeNotification(BroadcastDVRComponent *this)
{
  void *v2; // eax
  void *v3; // ecx

  v2 = (void *)*((_DWORD *)this + 65);
  if ( v2 )
  {
    v3 = (void *)*((_DWORD *)this + 64);
    if ( v3 )
    {
      UnregisterWaitEx(v3, (HANDLE)0xFFFFFFFF);
      *((_DWORD *)this + 64) = 0;
      v2 = (void *)*((_DWORD *)this + 65);
    }
    CloseHandle(v2);
    *((_DWORD *)this + 65) = 0;
  }
  if ( *((_DWORD *)this + 63) )
  {
    RegCloseKey(*((HKEY *)this + 63));
    *((_DWORD *)this + 63) = 0;
  }
}
