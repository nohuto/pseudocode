/*
 * XREFs of ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z @ 0x100F4D5D
 * Callers:
 *     ?GameBarRegistryChangeTask@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A44 (-GameBarRegistryChangeTask@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A9A (-NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F4B94 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050 (-SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(BroadcastDVRComponent *this, bool *a2)
{
  const unsigned __int16 *v3; // [esp+0h] [ebp-8h]
  const char *pvData; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a2 )
  {
    SHRegGetDWORD(
      L"Software\\Microsoft\\GameBar",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_10035554,
      &pvData,
      v3,
      (unsigned int *)1);
    *a2 = pvData != 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      4613,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (void *)0x80070057,
      (unsigned int)v3,
      pvData,
      savedregs);
    return -2147024809;
  }
}
