/*
 * XREFs of TcpInitializeDefaultTemplate @ 0x1C00F7B48
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00F7BC8 (TcpInitializeNsiObject.c)
 * Callees:
 *     <none>
 */

__int64 TcpInitializeDefaultTemplate()
{
  __int64 result; // rax

  result = NsiGetAllParameters(0LL, qword_1C0206728);
  if ( (int)result >= 0 )
  {
    result = 0LL;
    TcpGlobalDefaultTemplate = 0;
    TcpSupplementalRos = 1;
  }
  return result;
}
