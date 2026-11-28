/*
 * XREFs of TcpCheckCubicLimitedSlowStartDivisor @ 0x1C011577C
 * Callers:
 *     TcpConfigureCubicFromReg @ 0x1C0115854 (TcpConfigureCubicFromReg.c)
 * Callees:
 *     <none>
 */

__int64 TcpCheckCubicLimitedSlowStartDivisor()
{
  int v0; // eax
  PVOID v1; // rcx
  int v3; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  P = 0LL;
  v3 = 0;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v5) < 0 )
  {
    v1 = P;
  }
  else
  {
    v0 = NetioQueryValueKey(v5, L"LimitedSlowStartDivisor", 4LL, 512LL, 1684171860, &P, &v3);
    v1 = P;
    if ( v0 < 0 || (unsigned int)(*(_DWORD *)P - 1) > 0xFFFE )
      CubicLimitedSlowStartDivisor = 4;
    else
      CubicLimitedSlowStartDivisor = *(_WORD *)P;
  }
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  return NetioCloseKey(&v5);
}
