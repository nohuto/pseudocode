/*
 * XREFs of ?Register@DeviceHierarchy@@SGJXZ @ 0x10379560
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x10378CFE (-Register@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@@Direc.c)
 */

int __stdcall DeviceHierarchy::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::Register(
           v1,
           v2,
           v3);
}
