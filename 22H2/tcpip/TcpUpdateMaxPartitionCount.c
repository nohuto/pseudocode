/*
 * XREFs of TcpUpdateMaxPartitionCount @ 0x1C010DC18
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00F8730 (TcpReloadRegistryConfig.c)
 *     TcpStartPartitionModule @ 0x1C010D710 (TcpStartPartitionModule.c)
 * Callees:
 *     TcpRepartitionState @ 0x1C010C6F0 (TcpRepartitionState.c)
 */

__int64 __fastcall TcpUpdateMaxPartitionCount(char a1)
{
  int v2; // ebx
  int v3; // eax
  PVOID v4; // rcx
  int v5; // eax
  int v7[4]; // [rsp+40h] [rbp-10h] BYREF
  int v8; // [rsp+78h] [rbp+28h] BYREF
  PVOID P; // [rsp+80h] [rbp+30h] BYREF
  __int64 v10; // [rsp+88h] [rbp+38h] BYREF

  v10 = 0LL;
  P = 0LL;
  v8 = 0;
  v2 = MaxPartitionCount;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v10) < 0 )
    goto LABEL_8;
  v3 = NetioQueryValueKey(v10, L"TcpMaxPartitionCount", 4LL, 512LL, 1684171860, &P, &v8);
  v4 = P;
  if ( v3 < 0 || (v5 = *(_DWORD *)P) == 0 )
    v5 = -1;
  MaxPartitionCount = v5;
  if ( !a1 && v5 != v2 )
  {
    v7[0] = 0;
    v7[1] = v5;
    TcpRepartitionState(v7);
LABEL_8:
    v4 = P;
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return NetioCloseKey(&v10);
}
