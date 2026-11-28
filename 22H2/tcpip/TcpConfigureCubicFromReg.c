/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C0115384
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00F8730 (TcpReloadRegistryConfig.c)
 *     TcpStartCubicModule @ 0x1C0115400 (TcpStartCubicModule.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C01151C8 (TcpCheckCubicHystartUshortParam.c)
 *     TcpCheckCubicLimitedSlowStartDivisor @ 0x1C01152AC (TcpCheckCubicLimitedSlowStartDivisor.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicLimitedSlowStartDivisor();
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMinEta", &CubicHystartMinEta, 4000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMaxEta", &CubicHystartMaxEta, 16000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartNSampling", &CubicHystartNSampling, 8);
  return TcpCheckCubicHystartUshortParam((__int64)L"HystartLowSsthresh", &CubicHystartLowSsthresh, 16);
}
