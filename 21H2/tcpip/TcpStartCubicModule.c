/*
 * XREFs of TcpStartCubicModule @ 0x1C0116B20
 * Callers:
 *     <none>
 * Callees:
 *     TcpConfigureCubicFromReg @ 0x1C0116AA4 (TcpConfigureCubicFromReg.c)
 */

__int64 TcpStartCubicModule()
{
  TcpStartedModules |= 0x100000000uLL;
  TcpConfigureCubicFromReg();
  return 0LL;
}
