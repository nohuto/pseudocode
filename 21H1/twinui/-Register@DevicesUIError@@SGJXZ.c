/*
 * XREFs of ?Register@DevicesUIError@@SGJXZ @ 0x10379580
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDevicesUIError@@VFlowUIBase@@V?$StandardCreator@VDevicesUIError@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x10378EAC (-Register@-$ClassInfo@VDevicesUIError@@VFlowUIBase@@V-$StandardCreator@VDevicesUIError@@@DirectU.c)
 */

int __stdcall DevicesUIError::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<DevicesUIError,FlowUIBase,DirectUI::StandardCreator<DevicesUIError>>::Register(v1, v2, v3);
}
