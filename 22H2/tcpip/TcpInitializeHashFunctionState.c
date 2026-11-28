/*
 * XREFs of TcpInitializeHashFunctionState @ 0x1C00FC054
 * Callers:
 *     TcpStartInetModule @ 0x1C00FC230 (TcpStartInetModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 */

__int64 TcpInitializeHashFunctionState()
{
  if ( (int)NsiGetAllParameters(0LL, &NPI_MS_TCP_MODULEID) < 0 )
  {
    SystemPrng(&TcpToeplitzHashKey, 40LL);
  }
  else
  {
    TcpToeplitzHashKey = 0LL;
    qword_1C0206700 = 0LL;
    xmmword_1C02066F0 = 0LL;
  }
  return (unsigned __int8)RtlInitializeToeplitzHash(&TcpToeplitzHashContext, &TcpToeplitzHashKey, 40LL) == 0
       ? 0xC0000001
       : 0;
}
