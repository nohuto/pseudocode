/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QAEXXZ @ 0x101DDA11
 * Callers:
 *     ??1BroadcastDVRComponent@@UAE@XZ @ 0x101D8535 (--1BroadcastDVRComponent@@UAE@XZ.c)
 * Callees:
 *     ?UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AAEXXZ @ 0x101DD9BA (-UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AAEXXZ.c)
 */

void __thiscall BroadcastDVRComponent::UnregisterNotifications(BroadcastDVRComponent *this)
{
  void *v2; // eax
  void *v3; // ecx
  void *v4; // eax
  void *v5; // ecx

  v2 = (void *)*((_DWORD *)this + 58);
  if ( v2 )
  {
    v3 = (void *)*((_DWORD *)this + 57);
    if ( v3 )
    {
      UnregisterWaitEx(v3, (HANDLE)0xFFFFFFFF);
      v2 = (void *)*((_DWORD *)this + 58);
      *((_DWORD *)this + 57) = 0;
    }
    CloseHandle(v2);
    *((_DWORD *)this + 58) = 0;
  }
  if ( *((_DWORD *)this + 56) )
  {
    RegCloseKey(*((HKEY *)this + 56));
    *((_DWORD *)this + 56) = 0;
  }
  v4 = (void *)*((_DWORD *)this + 62);
  if ( v4 )
  {
    v5 = (void *)*((_DWORD *)this + 61);
    if ( v5 )
    {
      UnregisterWaitEx(v5, (HANDLE)0xFFFFFFFF);
      v4 = (void *)*((_DWORD *)this + 62);
      *((_DWORD *)this + 61) = 0;
    }
    CloseHandle(v4);
    *((_DWORD *)this + 62) = 0;
  }
  if ( *((_DWORD *)this + 60) )
  {
    RegCloseKey(*((HKEY *)this + 60));
    *((_DWORD *)this + 60) = 0;
  }
  BroadcastDVRComponent::UnregisterExclusiveNexusRegistryChangeNotification(this);
  if ( *((_DWORD *)this + 78) )
  {
    PowerSettingUnregisterNotification(*((HPOWERNOTIFY *)this + 78));
    *((_DWORD *)this + 78) = 0;
  }
  if ( *((_DWORD *)this + 80) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*((_DWORD *)this + 80));
    *((_DWORD *)this + 80) = 0;
  }
  if ( *((_DWORD *)this + 79) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*((_DWORD *)this + 79));
    *((_DWORD *)this + 79) = 0;
  }
}
