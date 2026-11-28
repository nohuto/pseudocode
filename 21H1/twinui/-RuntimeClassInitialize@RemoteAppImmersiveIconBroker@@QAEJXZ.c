/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QAEJXZ @ 0x10349344
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVRemoteAppImmersiveIconBroker@@@Z @ 0x10348D71 (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVRemote.c)
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x100B6CD7 (_SHRegGetUSDWORDW@12.c)
 */

int __thiscall RemoteAppImmersiveIconBroker::RuntimeClassInitialize(RemoteAppImmersiveIconBroker *this)
{
  *((_DWORD *)this + 3) = SHRegGetUSDWORDW(
                            (int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            (HKEY)L"ImmersiveIconBackgroundSize",
                            24);
  *((_DWORD *)this + 4) = SHRegGetUSDWORDW(
                            (int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            (HKEY)L"ImmersiveIconSize",
                            16);
  return 0;
}
