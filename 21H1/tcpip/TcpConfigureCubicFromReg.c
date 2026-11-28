/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C0115854
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00F9E90 (TcpReloadRegistryConfig.c)
 *     TcpStartCubicModule @ 0x1C01158D0 (TcpStartCubicModule.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C0115698 (TcpCheckCubicHystartUshortParam.c)
 *     TcpCheckCubicLimitedSlowStartDivisor @ 0x1C011577C (TcpCheckCubicLimitedSlowStartDivisor.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicLimitedSlowStartDivisor();
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMinEta", &CubicHystartMinEta, 4000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMaxEta", &CubicHystartMaxEta, 16000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartNSampling", &CubicHystartNSampling, 8);
  return TcpCheckCubicHystartUshortParam((__int64)L"HystartLowSsthresh", &CubicHystartLowSsthresh, 16);
}
