/*
 * XREFs of IppSendErrorList @ 0x1C0166C2C
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0080CA0 (Ipv6pValidateNetBuffer.c)
 *     Ipv4pProcessOptions @ 0x1C01888C0 (Ipv4pProcessOptions.c)
 *     Ipv4pSendRedirect @ 0x1C018AD10 (Ipv4pSendRedirect.c)
 * Callees:
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorList(char a1, __int64 a2, _QWORD *a3, unsigned __int8 a4, unsigned __int8 a5, int a6)
{
  _QWORD *v7; // rbx
  __int64 result; // rax

  if ( a3 )
  {
    v7 = a3;
    do
    {
      result = IppSendError(a1, a2, (__int64)v7, a4, a5, a6, 0);
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
  return result;
}
