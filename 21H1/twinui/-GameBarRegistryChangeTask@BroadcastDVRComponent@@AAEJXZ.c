/*
 * XREFs of ?GameBarRegistryChangeTask@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A44
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_768baea0f475479c340681838060ba40___::Run @ 0x100F4A30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_768baea0f475479c340681838060ba40___--Run.c)
 * Callees:
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A9A (-NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z @ 0x100F4D5D (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z.c)
 */

LSTATUS __thiscall BroadcastDVRComponent::GameBarRegistryChangeTask(BroadcastDVRComponent *this)
{
  char v2; // bl
  char v3; // al
  bool v5; // [esp+Bh] [ebp-1h] BYREF

  v5 = 0;
  v2 = *((_BYTE *)this + 268);
  if ( BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, &v5) >= 0 )
  {
    v3 = v5;
    *((_BYTE *)this + 268) = v5;
    if ( v2 != v3 )
      BroadcastDVRComponent::NotifyNexusExclusivity(this);
  }
  return RegNotifyChangeKeyValue(*((HKEY *)this + 63), 1, (DWORD)&_ImageBase.e_cp, *((HANDLE *)this + 65), 1);
}
