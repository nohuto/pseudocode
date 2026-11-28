/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C0116AA4
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00F9E50 (TcpReloadRegistryConfig.c)
 *     TcpStartCubicModule @ 0x1C0116B20 (TcpStartCubicModule.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C01168E8 (TcpCheckCubicHystartUshortParam.c)
 *     TcpCheckCubicLimitedSlowStartDivisor @ 0x1C01169CC (TcpCheckCubicLimitedSlowStartDivisor.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicLimitedSlowStartDivisor();
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMinEta", &CubicHystartMinEta, 4000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMaxEta", &CubicHystartMaxEta, 16000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartNSampling", &CubicHystartNSampling, 8);
  return TcpCheckCubicHystartUshortParam((__int64)L"HystartLowSsthresh", &CubicHystartLowSsthresh, 16);
}
