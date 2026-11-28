/*
 * XREFs of FlpIsUnicastEthernetWakeEmulationEnabled @ 0x1C019EEB8
 * Callers:
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019D7C4 (FlpAddUnicastEthernetWakeEmulation.c)
 * Callees:
 *     <none>
 */

bool FlpIsUnicastEthernetWakeEmulationEnabled()
{
  int v0; // ebx
  int v2; // [rsp+50h] [rbp+8h] BYREF
  __int64 v3; // [rsp+58h] [rbp+10h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  v0 = 0;
  v3 = 0LL;
  if ( (int)NetioOpenKey(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters", 1LL, &v3) < 0 )
    return 0;
  P = 0LL;
  v2 = 0;
  if ( (int)NetioQueryValueKey(v3, L"UnicastEthernetWakeEnabled", 4LL, 512LL, 1735289926, &P, &v2) >= 0 )
  {
    v0 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x676E6C46u);
  }
  NetioCloseKey(&v3);
  return v0 != 0;
}
