/*
 * XREFs of ?KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ @ 0x100F4E8E
 * Callers:
 *     ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CGXPAXE@Z @ 0x100F4E10 (-StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CGXPAXE@Z.c)
 * Callees:
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SGXJJKK@Z @ 0x100F4EEB (-BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SGXJJKK@Z.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 */

LSTATUS __thiscall BroadcastDVRComponent::KGLSettingsRegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  LSTATUS v2; // esi
  unsigned int v4; // [esp+0h] [ebp-10h]
  unsigned int v5; // [esp+4h] [ebp-Ch]
  unsigned int v6; // [esp+8h] [ebp-8h] BYREF
  unsigned int v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  v6 = 0;
  BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary(this, &v7, &v6);
  v2 = RegNotifyChangeKeyValue(*((HKEY *)this + 60), 1, (DWORD)&_ImageBase.e_cp, *((HANDLE *)this + 62), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit(v7, v6, v4, v5);
  return v2;
}
