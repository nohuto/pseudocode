/*
 * XREFs of TcpInitializeHashFunctionState @ 0x1C00FD7B4
 * Callers:
 *     TcpStartInetModule @ 0x1C00FD990 (TcpStartInetModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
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
    qword_1C02065A0 = 0LL;
    xmmword_1C0206590 = 0LL;
  }
  return (unsigned __int8)RtlInitializeToeplitzHash(&TcpToeplitzHashContext, &TcpToeplitzHashKey, 40LL) == 0
       ? 0xC0000001
       : 0;
}
